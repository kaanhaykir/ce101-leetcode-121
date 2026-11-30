#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize];

    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }

    return maxProfitFound;
}

int main(void) {
    int prices3[] = {10};
    int prices4[] = {3, 8};

    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Extra Test 1: %d\n", maxProfit(prices3, n3));
    printf("Extra Test 2: %d\n", maxProfit(prices4, n4));

    return 0;
}
