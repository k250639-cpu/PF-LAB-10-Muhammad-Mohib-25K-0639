#include <stdio.h>
#include <string.h>

int main() {
    int i,j;
    char fruits[4][10] = {"Apple", "Banana", "Grape", "Peach"};
    for (i = 0; i < 4; i++) {
        int length = strlen(fruits[i]);
        printf("%s --> %d\n", fruits[i], length);
        for(j=0;j<length;j++){
        	printf("  %c \n", fruits[i][j]);
		}
    }
    strcpy(fruits[1], "Mango");
    printf("<----After Adding Favourite Fruit---->\n");
    for (i = 0; i < 4; i++) {
        int length = strlen(fruits[i]);
        printf("%s --> %d\n", fruits[i], length);
        for(j=0;j<length;j++){
        	printf("  %c \n", fruits[i][j]);
		}
    }
    return 0;
}
