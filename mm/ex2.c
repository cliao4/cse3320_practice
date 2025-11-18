#include<stdlib.h>
#include<string.h>
#include<stdio.h>

int main()
{
	char *dst;
	while(1)
		dst = malloc(4096);   // one memory page
	return 0;
}
