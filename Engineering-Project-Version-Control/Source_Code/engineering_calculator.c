#include <stdio.h>

int main(void)
{
    double diameter;
    double area;

    const double PI = 3.141592653589793;

    printf("MECHANICAL SHAFT AREA CALCULATOR\n");

    printf("\nEnter shaft diameter in mm: ");
    scanf("%lf", &diameter);

    if (diameter <= 0)
    {
        printf("Error: Diameter must be positive.\n");
        return 1;
    }

    area = (PI * diameter * diameter) / 4.0;

    printf("\nCross-sectional Area = %.3f mm^2\n", area);

    return 0;
}

