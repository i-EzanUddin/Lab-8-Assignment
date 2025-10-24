#include <stdio.h>
int main(){
	int i;
	int j;
	int num;
	
	printf("Enter a number: ");
	scanf("%d",&num);
	
	for(i = 1 ; i <= num; i++){
		printf("%d:\t",i);
		for(j = 1; j <= num; j++){
			printf("%d\t", i * j);
		}
		printf("\n");
	}
printf("\n");
printf("\n");

	int matrix[][4] ={
		{10,23,32,45},
		{52,65,79,87},
		{98,10,11,12}
	};
	int h;
	int k;
	int index1;
	int index2;
	int max = matrix[0][0];
	printf("Here is your matrix: \n");
	
	for(h = 0; h <= 2; h++){
		for(k =0; k <= 3; k++){
			printf("%d  ", matrix[h][k]);
			if(max < matrix[h][k]){
				max = matrix[h][k];
				index1 = h;
				index2 = k;
			}
		}
	}
	printf("\n");
	printf("\n");
	for(h = 0; h <= 2; h++){
		for(k =0; k <= 3; k++){
			printf("%d  ", matrix[h][k]);
		}
		printf("\n");
	}
	printf("\n");
	printf("\n");
	printf("Maximum is %d at indices [%d][%d]",max, index1,index2);
	return 0;
}
