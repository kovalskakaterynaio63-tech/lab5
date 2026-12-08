
#include <stdio.h>

#define N 7

int main() {
    int a[N][N];
    int comparisons = 0, swaps = 0;

    printf("Enter matrix 7x7:\n");

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nBefore sorting:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < N; i += 2) {
        int max = i;

        for (int j = i + 2; j < N; j += 2) {
            comparisons++;

            if (a[j][0] > a[max][0]) {
                max = j;
            }
        }

        if (max != i) {
            int temp = a[i][0];
            a[i][0] = a[max][0];
            a[max][0] = temp;
            swaps++;
        }
    }

    printf("\nAfter sorting:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    printf("\nComparisons: %d\n", comparisons);
    printf("Swaps: %d\n", swaps);

    return 0;
}
