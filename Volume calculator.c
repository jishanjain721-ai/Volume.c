#include <stdio.h>
#define PI 3.14159265

int main() {
    int choice;
    double side, radius, height, result;

    printf("=== VOLUME CALCULATOR ===\n");
    printf("1. Cube\n");
    printf("2. Cylinder\n");
    printf("3. Sphere\n");
    printf("4. Cone\n");
    printf("5. Exit\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter side length: ");
        scanf("%lf", &side);
        result = side*side*side;
        printf("Volume of Cube = %.2lf cubic units\n", result);
    } 
    else if (choice == 2) {
        printf("Enter radius: ");
        scanf("%lf", &radius);
        printf("Enter height: ");
        scanf("%lf", &height);
        result = PI*radius*radius*height;
        printf("Volume of Cylinder = %.2lf cubic units\n", result);
    } 
    else if (choice == 3) {
        printf("Enter radius: ");
        scanf("%lf", &radius);
        result = (4.0 / 3.0)*PI*radius*radius*radius;
        printf("Volume of Sphere = %.2lf cubic units\n", result);
    } 
    else if (choice == 4) {
        printf("Enter radius: ");
        scanf("%lf", &radius);
        printf("Enter height: ");
        scanf("%lf", &height);
        result = (1.0/3.0)*PI*radius*radius*height;
        printf("Volume of Cone = %.2lf cubic units\n",result);
    }
    else if (choice == 5) {
        printf("Exiting program\n");
    }
    else {
        printf("Invalid choice! Please select between 1 and 5 only.\n");
    }

    return 0;
}
