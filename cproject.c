
#include <stdio.h>
struct MixRatio 
{
    float cement;
    float sand;
    float aggregate;
};

struct MixRatio getMixRatio(int grade) 
{
    struct MixRatio ratio;

    switch (grade)
     {
        case 1: ratio.cement = 1; ratio.sand = 3; ratio.aggregate = 6; break;  // M10
        case 2: ratio.cement = 1; ratio.sand = 2; ratio.aggregate = 4; break;  // M15
        case 3: ratio.cement = 1; ratio.sand = 1.5; ratio.aggregate = 3; break; // M20
        case 4: ratio.cement = 1; ratio.sand = 1; ratio.aggregate = 2; break; // M25
        default: ratio.cement = ratio.sand = ratio.aggregate = 0;
    }

    return ratio;
}

int main()
 {
    int choice;
    float wetVolume, dryVolume;
    struct MixRatio ratio;

    printf("Concrete Mix Calculator in C\n");
    printf("----------------------------------\n");
    printf("Select Concrete Grade:\n");
    printf("1. M10 (1:3:6)\n");
    printf("2. M15 (1:2:4)\n");
    printf("3. M20 (1:1.5:3)\n");
    printf("4. M25 (1:1:2)\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    ratio = getMixRatio(choice);

    if (ratio.cement == 0)
     {
        printf("Invalid grade selection.\n");
        return 0;
    }

    printf("Enter required wet concrete volume (m^3): ");
    scanf("%f", &wetVolume);

    dryVolume = wetVolume * 1.54;

    float totalParts = ratio.cement + ratio.sand + ratio.aggregate;

    float cementVolume = (ratio.cement / totalParts) * dryVolume;
    float sandVolume = (ratio.sand / totalParts) * dryVolume;
    float aggregateVolume = (ratio.aggregate / totalParts) * dryVolume;

    float cementWeightKg = cementVolume * 1440;
    float cementBags = cementWeightKg / 50;

    printf("\n----- RESULTS -----\n");

    switch(choice) {
        case 1: printf("Grade: M10 (1:3:6)\n"); break;
        case 2: printf("Grade: M15 (1:2:4)\n"); break;
        case 3: printf("Grade: M20 (1:1.5:3)\n"); break;
        case 4: printf("Grade: M25 (1:1:2)\n"); break;
    }

    printf("Dry Volume Required: %.3f m^3\n\n", dryVolume);
    printf("Cement: %.3f m^3 (%.2f kg, %.2f bags)\n",cementVolume, cementWeightKg, cementBags);
    printf("Sand: %.3f m^3\n", sandVolume);
    printf("Aggregate: %.3f m^3\n", aggregateVolume);

    return 0;
}