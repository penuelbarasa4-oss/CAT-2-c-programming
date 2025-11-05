/*Penuel Barasa
CT100/G/26204/25
*/

#include <stdio.h>

int main() {
float hoursWorked, hourlyWage;
float grossPay, tax, netPay;
float overtimeHours = 0.0;

printf("Enter hours worked in a week: ");
scanf("%f", &hoursWorked);

printf("Enter your hourly wage: ");
scanf("%f", &hourlyWage);

if (hoursWorked > 40) {
overtimeHours = hoursWorked - 40;
grossPay = (40 * hourlyWage) + (overtimeHours * hourlyWage * 1.5);
} else {
grossPay = hoursWorked * hourlyWage;
}
    
if (grossPay <= 600) {
tax = grossPay * 0.15;
} else {
tax = (600 * 0.15) + ((grossPay - 600) * 0.20);
}

netPay = grossPay - tax;

printf("Weekly Pay Summary\n");
printf("Hours Worked: %.2f\n", hoursWorked);
printf("Hourly Wage: $%.2f\n", hourlyWage);
printf("Gross Pay: $%.2f\n", grossPay);
printf("Tax: $%.2f\n", tax);
printf("Net Pay: $%.2f\n", netPay);

return 0;
}
