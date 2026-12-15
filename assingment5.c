#include <stdio.h>

int main() {

    // Number of students
    int n = 3;

    // Variables to store student information
    int rollNo;
    char name[50];
    float marks;

    // Buffer to read data from the file
    char buffer[150];

    // Open the file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Ask the user to enter details of three students
    printf("--- Enter Details for 3 Students ---\n");

    // Repeat the process for three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept student marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully written!\n");

    // Reopen the same file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether file opened successfully
    if (file == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    // Display the saved student records
    printf("\n--- Student Records ---\n");

    // Read the file line by line
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(file);

    return 0;
}