#include<stdio.h>
int main() {
	int price,quantity;
	int totalbill=0;
	float discount=0,finalbill;
	int menu;
	
	while(1) {
		printf("\n Menu of:");
		printf("\n1. Pen-->Rs:20");
		printf("\n 2.Notebook -->Rs 50");
		printf("\n 3. Bag --> Rs 500");
		printf(" \n 4. WaterBottle --> Rs 120");
		printf(" \n 5. Shoes --> Rs 1500");
		printf(" \n 6.Exit -->");
		printf(" \n Enter the items you want:");
		scanf("%d",&menu);
		if(menu ==6) {
			break;
		}
		printf("ENter the quantity");
		scanf("%d",&quantity);
		
	
	switch(menu) {
		case 1:
			price=20;
			break;
			
			case 2:
				price=50;
				break ;
				
				case 3:
				price=500;
				break;
				
				case 4:
					price=120;
					break;
					case 5:
						price=1500;
						break;
						default:
							printf("invalid menu\n");
	}
	totalbill += price*quantity;
}

	

 if(totalbill>1000){
	discount = 0.10*totalbill;
}
	else if(totalbill>=500) {
	
	discount =0.05 *totalbill; 
	}
		else  {
		
		discount=0;
	}
	
	

finalbill =totalbill-discount;
printf(" \nThe Total Bill is %d", totalbill);
printf("\n The Discount you got is Rs %.2f\n ",discount);
 printf(" \n Final Bill to Pay: Rs %.2f\n", finalbill);

}
