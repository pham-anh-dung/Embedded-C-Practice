/*
 Bai 1: Dem cac so khac nhau trong mang
- Input: N (1 <= N <= 2*10^5) va mang N so nguyen (1 <= ai <= 10^9)
- Output: So luong phan tu rieng biet trong mang
*/
#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    qsort(a, n, sizeof(int), cmp);
    int count = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            count++;
        }
    }
    printf("%d\n", count);
    free(a);
    a = NULL;
    return 0;
}