C
#include <stdio.h>

int main()
{
    // Number of students
        int n = 3;

            int rollNo;
                char name[50];
                    float marks;

                        // Create and open file in write mode
                            FILE *file = fopen("class_records.txt", "w");

                                // Check whether file opened successfully
                                    if (file == NULL)
                                        {
                                                printf("Error opening file!");
                                                        return 1;
                                                            }

                                                                // Repeat the process for three students
                                                                    for (int i = 0; i < n; i++)
                                                                        {
                                                                                printf("Enter Roll Number: ");
                                                                                        scanf("%d", &rollNo);

                                                                                                printf("Enter Name: ");
                                                                                                        scanf("%49s", name);

                                                                                                                printf("Enter Marks: ");
                                                                                                                        scanf("%f", &marks);

                                                                                                                                // Write student information into file
                                                                                                                                        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                                                                                                                                                        rollNo, name, marks);
                                                                                                                                                            }

                                                                                                                                                                // Close the file after writing
                                                                                                                                                                    fclose(file);

                                                                                                                                                                        // Reopen the file in read mode
                                                                                                                                                                            file = fopen("class_records.txt", "r");

                                                                                                                                                                                if (file == NULL)
                                                                                                                                                                                    {
                                                                                                                                                                                            printf("Error reading file!");
                                                                                                                                                                                                    return 1;
                                                                                                                                                                                                        }

                                                                                                                                                                                                            char buffer[150];

                                                                                                                                                                                                                // Read and display each line
                                                                                                                                                                                                                    while (fgets(buffer, sizeof(buffer), file) != NULL)
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                printf("%s", buffer);
                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                        // Close the file
                                                                                                                                                                                                                                            fclose(file);

                                                                                                                                                                                                                                                return 0;
                                                                                                                                                                                                                                                }