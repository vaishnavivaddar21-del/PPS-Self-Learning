#include <stdio.h>

int main()
{
    int rollNo;
    char name[50];

    // Open file in write mode
    FILE *file = fopen("student.txt", "w");

    if (file == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    fprintf(file, "Roll Number: %d\nName: %s\n",
            rollNo, name);

    fclose(file);

    // Open file in read mode
    file = fopen("student.txt", "r");

    if (file == NULL)
    {
        printf("Error reading file!");
        return 1;
    }

    char buffer[100];

    printf("\nReading from student.txt:\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
