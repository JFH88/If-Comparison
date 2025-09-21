#include <stdio.h>

int main()
{
	int x1,x2,x3;
	printf("masukkan angka pertama: ");
	scanf("%d", &x1);
	printf("masukkan angka kedua: ");
	scanf("%d", &x2);
	printf("masukkan angka ketiga: ");
	scanf("%d", &x3);
	if(x1>x2 && x1>x3)
		printf("angka terbesar adalah %d", x1);
	if(x2>x1 && x2>x3)
		printf("angka terbesar adalah %d", x2);
	if(x3>x1 && x3>x2)
		printf("angka terbesar adalah %d", x3);
	
	return 0;
}
