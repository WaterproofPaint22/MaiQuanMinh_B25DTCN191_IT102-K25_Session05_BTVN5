#include <stdio.h>
int main(){
	int a, b, c = 20000;
	printf("Tuoi cua hanh khach la: ");
	scanf("%d",&a);
	if (a<=0 || a>=100){
		printf("Tuoi khong hop le.");
		return 1;
	}
	if(a<6){
		printf("Nguoi duoi 6 tuoi duoc mien phi tien ve.", b);
	}else if(a>=6 && a<=18){
		b = c * ((float)50 / 100);
		printf("Tien ve la: %d VND.", b);
	}else if(a>=19 && a<=60){
		printf("Tien ve la: %d VND.", c);
	}else if(a>60){
		b = c * ((float)70 / 100);
		printf("Tien ve la: %d VND.", b);
	}
	return 0;
}
	
