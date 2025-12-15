#include<stdio.h>

int main(){
	
	int score;
	scanf("%d",&score);
	
	if(score>100){
		printf("error");
	}else if(score<0){
		printf("error");
	}else if(score>67){
		if(score<71){
			printf("D\n");
		}else if(score>=63){
			if(score<71){
				printf("D\n");
			}else if(score>=71){
				if(score<79){
					printf("C miss score to B ** %d score ** \n",(79-score));
				}else if(score>79){
					if(score<87){
						printf("B\n");
					}else{
						printf("A\n");
					}	
				}
			}
		}else{
			printf("F\n");
		}
	}else{
		if(score>=63){
			printf("D\n");
		}else{
			printf("F\n");
		}
	}
}
