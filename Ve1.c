#include <stdio.h>
#include <string.h>

struct Car {
	char model[50];
	int year;
	float price[20];
};

int main() {
	struct Car myCar;
	
	strcpy(myCar.model,"Teana");
	myCar.year = 2025;
	myCar.price = 900500000000;
	
	printf("Mode %s\n", myCar.model);
	printf("Year %d\n", myCar.year);
	printf("Price %.2f\n", myCar.price);
	
	return 0;
}