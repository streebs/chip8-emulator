#include <stdlib.h>
#include <stdio.h>
#include "mem.h"

int main(){
	struct memory mem;
	mem.ram[512] = malloc((sizeof(mem.ram) / sizeof(mem.ram[0])) - 512);

	for (int i = 0; i < 4096; i++) {
		printf("%s\n", mem.ram[i]);
	}
	return 0;
}

