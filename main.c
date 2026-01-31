#include <stdio.h>



int main()  {
	
	int n;
	int i;
    
    printf("Enter number n: ");
    scanf("%d", &n);
    
    if (n < 2) {
    	printf("n must be at least 2!\n");
    	return 1;
	}
    printf("You entered: %d\n", n);
	
	int P[n + 1];
	for (i = 0; i <= n; i++) {
		if (i < 2) {
			P[i] = 0;
		} else {
		    P[i] = 1;
	    }
	}
	
	printf("P[0] = %d\n", P[0]);
	printf("P[1] = %d\n", P[1]);
	printf("P[2] = %d\n", P[2]);
	printf("P[3] = %d\n", P[3]);
	printf("P[%d] = %d\n", n, P[n]);
	
	int p = 2;
	while (p * p <= n) {
		if (P[p] == 1) {
			for (i = p * p; i <= n; i = i + p) {
				P[i] = 0;
			}
		}
		
		p = p + 1;
		while (p <= n && P[p] == 0) {
			p = p + 1;
		}
		
	}
	
	int count = 0;
	for (i = 2; i <= n; i++) {
		if (P[i] == 1) {
			printf("%d", i);
			count++;
			if (count % 10 == 0) {
				printf("\n");
			}
		}	
	}
	
	printf("\n\nTotal: %d prime numbers found.\n", count);
	
	
	
	return 0;
}
