#include<stdio.h>
#include<math.h>
int main(){
	int ngay,thang,nam;
	int maxDay =0; 
	
	printf("Nhap ngay:");
	scanf("%d",&ngay);
	
	printf("Nhap thang:");
	scanf("%d",&thang);
	
	printf("Nhap nam:");
	scanf("%d",&nam);
	
	if(thang<1||thang>12){
		printf("ngay thang nam khong hop le\n"); 
	} else {
		switch(thang){
		case 1:case 3:case 5:case 7:case 8:case 10:case 12:
			maxDay=31;
			break;
		case 4:case 6:case 9:case 11:
			maxDay=30;
			break;
		case 2:
			if((nam%4==0 && nam%100!=0)||(nam%400==0)){
				maxDay=29;
			}else{
				maxDay=28;
			}
	
	
}
}
 
