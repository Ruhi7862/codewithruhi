#include <stdio.h>

int main() {
    int i, j, n = 6; // n controls size of the heart

    // Upper part
    for (i = n/2; i <= n; i += 2) {
        // Left spaces
        for (j = 1; j < n - i; j += 2)
            printf(" ");

        // Left side
        for (j = 1; j <= i; j++)
            printf("*");

        // Middle spaces
        for (j = 1; j <= n - i; j++)
            printf(" ");

        // Right side
        for (j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }

    // Lower part
    for (i = n; i >= 1; i--) {
        for (j = i; j < n; j++)
            printf(" ");

        for (j = 1; j <= (i * 2) - 1; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}
