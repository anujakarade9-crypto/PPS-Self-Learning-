C
#include <stdio.h>

int main()
{
    int n = 3;
        int rollNo;
            char name[50];
                float marks;

                    // Open file in write mode
                        FILE *file = fopen("class_records.txt", "w");

                            if (file == NULL)
                                {
                                        printf("Error opening file!");
                                                return 1;
                                                    }

                                                        printf("--- Enter Details for 3 Students ---\n");

                                                            // Accept details of three students
                                                                for (int i = 0; i < n; i++)
                                                                    {
                                                                            printf("\nStudent %d:\n", i + 1);

                                                                                    printf("Enter Roll Number: ");
                                                                                            scanf("%d", &rollNo);

                                                                                                    printf("Enter Name: ");
                                                                                                            scanf("%49s", name);

                                                                                                                    printf("Enter Marks: ");
                                                                                                                            scanf("%f", &marks);

                                                                                                                                    // Store records in file
                                                                                                                                            fprintf(file,
                                                                                                                                                    "Roll: %d | Name: %s | Marks: %.2f\n",
                                                                                                                                                            rollNo, name, marks);
                                                                                                                                                                }

                                                                                                                                                                    fclose(file);

                                                                                                                                                                        printf("\nAll records saved successfully!\n\n");

                                                                                                                                                                            // Reopen file in read mode
                                                                                                                                                                                file = fopen("class_records.txt", "r");

                                                                                                                                                                                    if (file == NULL)
                                                                                                                                                                                        {
                                                                                                                                                                                                printf("Error reading file!");
                                                                                                                                                                                                        return 1;
                                                                                                                                                                                                            }

                                                                                                                                                                                                                char buffer[150];

                                                                                                                                                                                                                    printf("--- Student Records ---\n");

                                                                                                                                                                                                                        while (fgets(buffer, sizeof(buffer), file) != NULL)
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                    printf("%s", buffer);
                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                            fclose(file);

                                                                                                                                                                                                                                                return 0;
                                                                                                                                                                                                                                                }