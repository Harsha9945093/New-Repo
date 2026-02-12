#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct grocery {
    float price;
    char name[50];
};

int main() {
    int n, i, highestIndex = 0;
    struct grocery g[100];
    float sum = 0.0, highest;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of items must be greater than 0.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter the name of item: ");
        getchar(); // consume newline
        fgets(g[i].name, sizeof(g[i].name), stdin);
        g[i].name[strcspn(g[i].name, "\n")] = '\0'; // remove newline

        printf("Enter the price of item: ");
        scanf("%f", &g[i].price);
    }

    printf("\n%-20s | %-10s\n", "Item", "Price");
    printf("---------------------+-----------\n");
    for (i = 0; i < n; i++) {
        printf("%-20s | %.2f\n", g[i].name, g[i].price);
        sum += g[i].price;
    }

    printf("\nTotal bill = %.2f\n", sum);

    highest = g[0].price;
    for (i = 1; i < n; i++) {
        if (g[i].price > highest) {
            highest = g[i].price;
            highestIndex = i;
        }
    }
    printf("Highest price = %.2f (Item: %s)\n", highest, g[highestIndex].name);

    return 0;
}
