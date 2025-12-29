#include <stdio.h>

// Function to calculate total bill
int calculateBill(int prices[], int qty[], int n) {
    int total = 0;
    for(int i = 0; i < n; i++) {
        total = total + (prices[i] * qty[i]);
    }
    return total;
}

int main() {
    int prices[4] = {100, 200, 80, 50};   // food prices
    int qty[4];                           // quantity ordered
    int n = 4;

    printf("------ Online Food Menu ------\n");
    printf("1. Burger   - Rs.100\n");
    printf("2. Pizza    - Rs.200\n");
    printf("3. Sandwich - Rs.80\n");
    printf("4. Coffee   - Rs.50\n");

    // Take order quantity
    for(int i = 0; i < n; i++) {
        printf("Enter quantity for item %d: ", i + 1);
        scanf("%d", &qty[i]);
    }

    // Call function
    int totalAmount = calculateBill(prices, qty, n);

    printf("\n-----------------------------\n");
    printf("Total Bill Amount = Rs.%d\n", totalAmount);
    printf("Thank you for your order!\n");

    return 0;
}
