#include <stdlib.h>
#include <stdio.h>
#include <time.h>
 
int main () {
	
	printf("Problema: reloj digital :D\n");
			
			int hora = 0;
			int min = 0;
			int seg = 0;
			
			do {
			
				do {	
				min = 0;
				
					do {
					seg = 0;
						
						do {
						
							system("cls");
							printf("%02d:%02d:%02d\n", hora, min, seg);
							sleep (1);
						
						seg++;	
						} while (seg < 60);
						
					min++;
					} while (min < 60);
				
				hora++;
				} while (hora <= 24);
				
			} while (hora == 24 && min == seg);
	
	return 0;
}
