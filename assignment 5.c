#include <stdio.h>

int main()
{
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Step 1: Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Step 2: Accept and write student records
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    fclose(file);

    printf("\nAll 3 records successfully written!\n");

    // Step 3: Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Reading Records ---\n");

    // Step 4: Read and display records
    char buffer[150];

    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    // Step 5: Close file
    fclose(file);

    return 0;
}