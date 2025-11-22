#include <stdio.h>

int main() {
    int age, slot, seat;
    float basePrice, seatCharge, finalPrice, discount = 0;

    printf("===== CINEMA TICKET PRICING SYSTEM =====\n");

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("\nSelect Time Slot:\n");
    printf("1. Morning (₹120)\n");
    printf("2. Afternoon (₹150)\n");
    printf("3. Night (₹200)\n");
    printf("Enter choice: ");
    scanf("%d", &slot);

    if (slot == 1) basePrice = 120;
    else if (slot == 2) basePrice = 150;
    else if (slot == 3) basePrice = 200;
    else {
        printf("Invalid time slot!\n");
        while(1);
    }

    printf("\nSelect Seat Type:\n");
    printf("1. Regular (+₹0)\n");
    printf("2. Premium (+₹50)\n");
    printf("3. VIP (+₹100)\n");
    printf("Enter choice: ");
    scanf("%d", &seat);

    if (seat == 1) seatCharge = 0;
    else if (seat == 2) seatCharge = 50;
    else if (seat == 3) seatCharge = 100;
    else {
        printf("Invalid seat type!\n");
        while(1);
    }

    finalPrice = basePrice + seatCharge;

    if (age < 12) {
        discount = finalPrice * 0.20;
    } else if (age >= 60) {
        discount = finalPrice * 0.30;
    }

    finalPrice -= discount;

    printf("\n--------- BILL TOTAL---------\n");
    printf("Base Price          : ₹%.2f\n", basePrice);
    printf("Seat Type Charge    : ₹%.2f\n", seatCharge);
    printf("Age Discount        : ₹%.2f\n", discount);
    printf("--------------------------------\n");
    printf("FINAL TICKET PRICE  : ₹%.2f\n", finalPrice);
    printf("--------------------------------\n");

    while(1);   
}
