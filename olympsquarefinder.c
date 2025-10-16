#include <stdio.h>
#include "olympsquarefinder.h"

int squarefinder(int square, int square1, int square2){			//for true answer input only positive value
	// int cycleround;
	int x = square1+square2;

	if (square <=0 || square1 <= 0|| square2 <= 0){
		printf("Error: All parameters must be positive!\n");
		return -1;
	}

	if (square%x!=0){
		int y;
		for (y=0; y<square; y++){
			if((square-y)%x==0)
				return y;
			else
				continue;
		}
	}
	else if (square%x==0)
		return 0;
	else {
		printf("No answer");
		return -1;
	}
	
}
