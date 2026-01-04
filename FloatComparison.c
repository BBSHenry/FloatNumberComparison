#include <stdio.h>
#include <string.h>

int TurnToInt(float x){
  unsigned a;
  memcpy(&a, &x, sizeof(int));
  return a;
}

int sign(float x){
  unsigned a;
  memcpy(&a, &x, sizeof(int));
  int b = ((a>>31)&1);
  return b;
}

int compare(float a, float b){
  int a1 = TurnToInt(a);
  int b1 = TurnToInt(b);
  if(a1==b1)
    return 0;
  if(sign(a)==1&&sign(b)==1){
    if(a1<b1)
	  return 1;
	return -1;
  }
  if(a1>b1)
    return 1;
  return -1;
}

int main(){
  printf("ans %d",compare(-2.5,-1.5));
  return 0;
}
