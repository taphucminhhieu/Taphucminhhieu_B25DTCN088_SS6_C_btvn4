#include <stdio.h>
int main () {
	int number1 ,sum = 1;
	printf("nhap tu 1-10: ");
	scanf("%d",&number1);
	
	while( number1<1 || number1> 10) {
		printf("sai so, vui long nhap lai 1-10:");
		scanf("%d",&number1);
	}
	printf("Bang cuu chuong:\n",number1);
	for(int i = 0;i<10 ;i++){
		printf("%d*%d=%d\n",number1,i,number1*i);
	}
	

	
}
