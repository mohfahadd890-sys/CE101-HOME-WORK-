#include <stdio.h>

int maxProfit(int *prices, int n) {
    if (n < 2) return 0;
    int minPrice = prices[0], best = 0;
    for (int i = 1; i < n; i++) {
        if (prices[i] < minPrice) minPrice = prices[i];
        else if (prices[i] - minPrice > best) best = prices[i] - minPrice;
    }
    return best;
}

int main(void) {
    int a[] = {7,1,5,3,6,4}, b[] = {7,6,4,3,1}, c[] = {10}, d[] = {2,4,1,9};
    printf("Test 1: %d\n", maxProfit(a, 6));
    printf("Test 2: %d\n", maxProfit(b, 5));
    printf("Test 3: %d\n", maxProfit(c, 1));
    printf("Test 4: %d\n", maxProfit(d, 4));
    return 0;
}
