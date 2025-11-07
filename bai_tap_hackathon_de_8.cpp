#include <stdio.h>
#include <math.h>
int main(){
	int soThuTu;
	int n;
	int arr[100];
	int flag=0;
	
	do{
		printf("\n========menu==========");
		printf("\n1.nhap so luong phan tu va so gia tri tung phan tu cho mang");
		printf("\n2.in ra cac gia tri tung phan tu trong mang");
		printf("\n3.tinh tong tat ca so nguyen to o trong mang");
		printf("\n4.in ra tat ca phan tu co index la so le trong mang");
		printf("\n5.them moi mot phan tu vao cuoi mang");
		printf("\n6.xoa phan tu tai 1 vi tri cu the (nguoi dung nhap)");
		printf("\n7.sap xep thu tu giam dan(bubble sort)");
		printf("\n8.kiem tra su ton tai cua phan tu trong mang");
		printf("\n9.in ra tat ca phan tu xuat hien dung 1 lan trong mang");
		printf("\n10.cap nhap tat ca cac so am thanh gia tri 0");
		printf("\n11.thoat");
		
		printf ("\n\nnhap vao muc bn muon den (1->11)");
		scanf("%d",&soThuTu);
	
		
		switch (soThuTu){			
			case 1:{
				if(n<1 || n>100){
					printf("\n loi: ban vuot qua dung luong mang");
				}
				printf("\nnhap vao so phan tu cua mang");
				scanf("%d",&n);
				arr[100];
				printf("\nnhap vao gia tri cua tung phan tu trong mang");
				for(int i=0;i<n;i++){
					printf("\ngia tri arr[%d]",i);
					scanf("%d",&arr[i]);
				}
				flag=1;
				break;
			}
			case 2:{
				if(flag==0){
					printf("mang rong");
					break;
				}
				printf("\ncac gia tri trong mang arr[%d] la :",n);
				for(int i=0;i<n;i++){
					printf("%d",arr[i]);
				}
				break;
			}
			case 3:{
			if(flag==0){
				printf("mang rong");
				break;
			}
			int sum;
			for(int i=0;i<n;i++){
				for(int j=2;j*j<=arr[i];j++){
					if(arr[i]%j==0){
						flag=-1;
						break;						
					}
				}if(flag>-1){
					printf("%d",arr[i]);
					}
			}
				
				break;
			}
			case 4:{
				if(flag==0){
					printf("mang rong");
					break;
				}
				printf("\nso le trong mang :");
				for(int i=0;i<n;i++){
					if(arr[i]%2!=0){
						printf("%d",arr[i]);
					}
				}
				
				break;
			}
			case 5:{
			if(n == 0){
					printf("mang rong");
					break;
				}
				int x;
				printf ("\nnhap phan tu muon the vao mang");
				scanf("%d",x);
				
				arr[n]=x;
				n++;
				printf("\nmang sau khi them la :");
				for(int i=0;i<n;i++){
					printf("%d",arr[i]);
					
				}
				break;
			}
			case 6:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int value, count=0;

				printf("nhap gia tri can xoa arr[]: ");
				scanf("%d",&value);
				
				for(int i =0; i < n;i++){
					if(arr[i] == value){
					for(int j = i;j < n -1;j++){
						arr[j] = arr[j+1];
					}
					n--;
					i--;
					count++;
					}
				}
				if(count == 0){
					printf("Khong co phan tu nao co gia tri %d\n",value);
				}else{
					printf("da xoa %d phan co gia tri %d\n",count,value);
				}
				break;
			}
			case 7:{
				if(flag==0){
					printf("mang rong");
					break;
				}
				int temp;
				for(int i=0;i<n;i++){
					for(int j=0;j<n;j++){
						if(arr[j]<arr[j+1]){
							temp=arr[j];
							arr[j]=arr[j+1];
							arr[j+1]=temp;
						}
					}
				}
				printf("\nmang da duoc sap xep giam dan");
				break;
			}
			case 8:{
					if(flag==0){
					printf("mang rong");
					break;
				}
				int x,a;
				int soTim=0;
				
				printf("\nnhap vao so can tim");
				scanf("%d",&x);
				for(int i=0;i<n;i++){
					if(arr[i]==x){
						a=i;
						soTim=1;
					}
				}
				if(soTim==1){
					printf ("da tim thay gia tri %d tai vi tri arr[%d]",x,a);
				}else{
					printf("\nkhong tim thay so do");
				}
				break;
			}
			case 9:
			case 10:{
				if(flag==0){
					printf("mang rong");
					break;
				}
				for(int i=0;i<n;i++){
					if(arr[i]<0){
						arr[i]=0;
					}
				}
				break;
			}
			case 11:{
				printf("\ncom on ban da su dung");
				return 1;
			}
			default :{
				if(soThuTu < 1 || soThuTu >11){
					printf("loi vui long nhap lai muc muon den");
				}
				break;
			}
		}
	} while(soThuTu !=11);

	return 0;
}

