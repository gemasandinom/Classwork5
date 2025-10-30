#include <stdio.h>

int main() {
	int i, costumer;
	float units, rate, billAmount, service, total, surcharge, finalBill;
	printf("Enter the number of costumers: ");
	scanf("%d", &costumer);

	for (i = 0; i <= costumer; i++) {
		printf("Enter the number of electricity units consumed: ");
		scanf("%f", &units);
		
		if ( units > 0 && units <= 100 ) {
			rate = 0.50;
		} else if ( units >= 101 && units <= 300 ) {
	      		rate = 0.75;
		} else if ( units >= 301 && units <= 600 ) {
			rate = 1.20;
		} else {
			rate = 1.50;
		}
		return billAmount = units * rate;

		service = 20.00;
		total = billAmount + service;

		if ( total > 500 ) {
			surcharge = 0.10;
			finalBill = total + (total * surcharge);
		} else {
			finalBill = total;
		}

		printf("Total bill for costumer %d: %f\n", costumer, finalBill);
	}
	return 0;
}
