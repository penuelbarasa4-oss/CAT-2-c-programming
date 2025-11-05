/*Penuel Barasa
CT100/G/26204/25
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
FILE *inputFile, *outputFile;
int numbers[10];
int sum = 0;
float average;

    
inputFile = fopen("input.txt", "w");
if (inputFile == NULL) {
printf("Error opening input.txt for writing!\n");
return 1;
}

printf("Enter 10 integers:\n");
for (int i = 0; i < 10; i++) {
printf("Number %d: ", i + 1);
scanf("%d", &numbers[i]);
fprintf(inputFile, "%d\n", numbers[i]);  
}

fclose(inputFile);
printf(" Numbers saved to input.txt successfully.\n");

    
inputFile = fopen("input.txt", "r");
if (inputFile == NULL) {
printf("Error opening input.txt for reading!\n");
return 1;
}

for (int i = 0; i < 10; i++) {
fscanf(inputFile, "%d", &numbers[i]);
sum += numbers[i];
}
fclose(inputFile);

average = (float)sum / 10;

    
outputFile = fopen("output.txt", "w");
if (outputFile == NULL) {
printf("Error opening output.txt for writing!\n");
return 1;
}

fprintf(outputFile, "Sum = %d\n", sum);
fprintf(outputFile, "Average = %.2f\n", average);
fclose(outputFile);

    
printf("Results \n");
printf("Sum = %d\n", sum);
printf("Average = %.2f\n", average);

printf("Results also saved in output.txt\n");
return 0;
}
