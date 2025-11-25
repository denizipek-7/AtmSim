#include <stdio.h>
 
 int main(){
 	
	 int bakiye;
	 int tutar;
	 int yatir;
	 int islem = 0;
	 printf("Hos geldiniz lutfen mevcut bakiyenizi girin:");
	 scanf("%d", &bakiye);
	 while(islem != 4){
	 printf("Mevcut bakiyeniz %d. Ne yapmak istiyorsunuz?", bakiye);
	 printf("\n 1:Para cekimi \n 2:Para yatirmak \n 3:Bakiye sorgulama \n 4:Cikis");
	 printf("\nCevabiniz:");
	 scanf(" %d", &islem);
	 switch (islem){
	 	case 1: 
	 		 while(1){
			 printf("Ne kadar bir cekim yapacaksiniz?:");
	 		 scanf("%d", &tutar);
	 		 if (tutar<0){
	 			printf("Gecersiz bir tutar girdiniz lutfen uygun bir miktar yaziniz\n");
	 		}else if(tutar>bakiye){
			 	printf("Yetersiz bakiye daha dusuk bir miktar giriniz\n");
			 } else{
			 	bakiye-=tutar;
			 	printf("Paraniz cekildi son bakiyeniz %d\n", bakiye);
			 	break;
			}
		}
			break;
		
		case 2:
			while(1){
				printf("Yatirmak istediginiz miktarý girin:");
				scanf("%d", &yatir);
				if(yatir<=0){
					printf("Boyle bir miktar yatirilamaz uygun bir miktar giriniz\n");
				} else{
					bakiye+=yatir;
					break;
				}
				} break;	
		case 3:
			printf("Bakiyeniz %d\n", bakiye);
			break;
		
		case 4:
			printf("Cikisiniz gerceklestiriliyor...");
			break;		
			 }
		} return 0;
	 		}
			 	 
	 
	 
	 
 
