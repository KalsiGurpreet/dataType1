#include<stdio.h>

int main(char* argv[], int argc)
{
	unsigned char dec = 27;
	unsigned char oct = 027;
	unsigned char hex = 0xbf;
	unsigned int hex2 = 0xbad;
	unsigned char bin = 0b00111100;

	printf("%d %d %d %d %d %o %X\n", dec, oct, hex, hex2, bin, bin, bin);

	printf("%lld : char bytes.\n", sizeof(unsigned char));
	printf("%lld : short int or just short bytes.\n", sizeof(short));
	printf("%lld : int byte.\n", sizeof(unsigned int));
	printf("%lld : long int or just long bytes.\n", sizeof(unsigned long));
	printf("%lld : long long int or just long long bytes.\n", sizeof(long long));

}