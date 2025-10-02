#include <stdio.h>
int main(void) {
	float taxrate,salary, amounttax, netsalary;
	printf("Enter your salary");
	scanf("%f",&salary);
	printf("Enter your tax rate");
	scanf("%f",&taxrate);
	amounttax = (taxrate / 100) * salary;
    netsalary = salary - amounttax;
	printf("amount tax is %f\n",amounttax);
    printf("after tax salary is %f\n",netsalary);
    printf("salary is %f\n",salary);
    printf("taxrate is %f\n",taxrate);
    
	return 0;
}

	
	
