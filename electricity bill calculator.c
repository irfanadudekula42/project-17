#include <stdio.h>

float calculateBill(int units) {
    float bill = 0;

    if (units <= 100) {
        bill = units * 1.50;
    }
    else if (units <= 200) {
        bill = (100 * 1.50) + ((units - 100) * 2.50);
    }
    else if (units <= 500) {
        bill = (100 * 1.50) + (100 * 2.50) + ((units - 200) * 4.00);
    }
    else {
        bill = (100 * 1.50) + (100 * 2.50) +
               (300 * 4.00) + ((units - 500) * 6.00);
    }

    return bill;
}

int main() {
    int units;
    float bill;

    printf("====================================\n");
    printf("       ELECTRICITY BILL CALCULATOR\n");
    printf("====================================\n");

    printf("Enter electricity units consumed: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Invalid input! Units cannot be negative.\n");
        return 1;
    }

    bill = calculateBill(units);

    printf("\nElectricity Units : %d\n", units);
    printf("Total Bill        : Rs. %.2f\n", bill);
    printf("====================================\n");

    return 0;
}