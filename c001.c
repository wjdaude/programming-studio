#include<stdio.h>
int main(){
int size;
int stars, blank1, blank2; 
int i, j,width; 

scanf("%d",&size);

width=size*2;
//브이
for(i=0;i<size;i++){
    for(j=0;j<width;j++){
if(i==j || j==width-1-i){
    printf("*");
 }else{ printf(" ");
        }
    }
    printf("\n");
}
//직사각형
for(i=0;i<size;i++){
    for(j=0;j<width;j++){
        printf("*");
    }
     printf("\n");
}
//역삼각형
for(i=0;i<size-1;i++){
    for(j=0;j<width;j++){
if(j>=i+1&&j<=width-2-i){
    printf("*");
 } else printf(" ");
}
  printf("\n");
}


//받침대
 for(j=0;j<width;j++){
        printf("*");
        
    }
    printf("\n");





}