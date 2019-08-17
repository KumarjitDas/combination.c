#include <stdio.h>

unsigned long long
GetCombination(int n, int r)
{
    if (r > (n - r)) { r = n - r; }
    unsigned long long res = 1;
    for (int i = 1; i <= r; ++i) { res = (res * (n - r + i)) / i; }
    return res;
}

int
main()
{
    int n, r;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    printf("Combination (^nC_r): %llu\n", GetCombination(n, r));

    return 0;
}
