#include <stdio.h>

//Age Calculator - made by Akash

int main() {
    int years, months, days, currentDays, currentMonths, currentYears;
    printf("Enter birth date: ");
    scanf("%d", &days);

    printf("Enter birth month: ");
    scanf("%d", &months);

    printf("Enter birth year: ");
    scanf("%d", &years);

    printf("\nEnter current date: ");
    scanf("%d", &currentDays);

    printf("Enter current month: ");
    scanf("%d", &currentMonths);

    printf("Enter current year: ");
    scanf("%d", &currentYears);

    printf("\nYour age is: %dyears", (currentYears - 1) - years );

    if (currentMonths < months) {
        printf(" %dmonths", (currentMonths + 11) - months);
    } else {
        printf(" %dmonths", currentMonths - months);
    }

    if (currentDays < days) {
        printf(" %ddays", (currentDays - days) + 30);
    } else {
        printf(" %ddays\n", currentDays - days);
        
        return 0;
    }

}