#include <stdio.h>

#define MAX 100

struct Car {
    char make[50];
    char model[50];
    int year;
    int mileage;
    int doors;
    float price;
};

void readCars(struct Car cars[], int *n);
void printCars(struct Car cars[], int n);
void searchCars(struct Car cars[], int n);

int main() {
    struct Car cars[MAX];
    int n;

    readCars(cars, &n);
    printCars(cars, n);
    searchCars(cars, n);

    return 0;
}

void readCars(struct Car cars[], int *n) {
    printf("Enter number of cars: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("\nCar %d:\n", i + 1);
        printf("Make: ");
        scanf("%s", cars[i].make);
        printf("Model: ");
        scanf("%s", cars[i].model);
        printf("Year: ");
        scanf("%d", &cars[i].year);
        printf("Mileage: ");
        scanf("%d", &cars[i].mileage);
        printf("Doors: ");
        scanf("%d", &cars[i].doors);
        printf("Price: ");
        scanf("%f", &cars[i].price);
    }
}

void printCars(struct Car cars[], int n) {
    printf("\n--- Car List ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nCar %d:\n", i + 1);
        printf("Make: %s\n", cars[i].make);
        printf("Model: %s\n", cars[i].model);
        printf("Year: %d\n", cars[i].year);
        printf("Mileage: %d\n", cars[i].mileage);
        printf("Doors: %d\n", cars[i].doors);
        printf("Price: %.2f\n", cars[i].price);
    }
}

void searchCars(struct Car cars[], int n) {
    int choice;
    float limit;

    do {
        printf("\n--- Search Menu ---\n");
        printf("1. Mileage < 25000\n");
        printf("2. Cars with 4 doors\n");
        printf("3. Cars cheaper than price\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nCars with mileage < 25000:\n");
            for (int i = 0; i < n; i++)
                if (cars[i].mileage < 25000)
                    printCars(&cars[i], 1);
        }
        else if (choice == 2) {
            printf("\nCars with 4 doors:\n");
            for (int i = 0; i < n; i++)
                if (cars[i].doors == 4)
                    printCars(&cars[i], 1);
        }
        else if (choice == 3) {
            printf("Enter max price: ");
            scanf("%f", &limit);

            printf("\nCars cheaper than %.2f:\n", limit);
            for (int i = 0; i < n; i++)
                if (cars[i].price <= limit)
                    printCars(&cars[i], 1);
        }

    } while (choice != 0);
}
