#include <stdio.h>

/* Space-focused version (same one-pass idea): remember the lowest price seen so far, and at each day
   check the profit of selling today. Time O(n), extra space O(1). */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int minPrice = prices[0];
    int best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];          /* cheaper day to buy */
        } else if (prices[i] - minPrice > best) {
            best = prices[i] - minPrice;   /* better sell today */
        }
    }
    return best;
}

int main(void) {
    int a[] = {7, 1, 5, 3, 6, 4};
    int b[] = {7, 6, 4, 3, 1};
    int c[] = {5};
    int d[] = {2, 4, 1};
    int e[] = {1, 2};
    int f[] = {3, 3, 3};
    printf("Test 1: %d (expected 5)\n", maxProfit(a, 6));
    printf("Test 2: %d (expected 0)\n", maxProfit(b, 5));
    printf("Test 3: %d (expected 0)\n", maxProfit(c, 1));
    printf("Test 4: %d (expected 2)\n", maxProfit(d, 3));
    printf("Test 5: %d (expected 1)\n", maxProfit(e, 2));
    printf("Test 6: %d (expected 0)\n", maxProfit(f, 3));
    return 0;
}
