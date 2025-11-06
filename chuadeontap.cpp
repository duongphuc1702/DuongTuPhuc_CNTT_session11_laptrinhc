#include<stdio.h>
#include<math.h>
#include <stdlib.h> 

int main(){
	int arr[100];
	int n=0;
	int choice;
	char confirm='Y';
	int sorted=0;
	while(confirm=='Y'||confirm =='y'){
		printf("\n================MENU================\n");
		printf("1. Nhap mang\n");
		printf("2. In mang\n");
		printf("3. Tong va TBC\n");
		printf("4. Sap xep mang \n");
		printf("5. Tim kiem phan tu \n");
		printf("6. Xoa phan tu \n");
		printf("7. Chen phan tu \n");
		printf("8. Xoa cac phan tu theo gia tri \n");
		printf("9. Thoat \n");
		printf("Moi ban nhap lua chon :");
		scanf("%d",&choice);
		switch (choice){
			case 1:{
				printf("Nhap so phan tu n :");
				scanf("%d",&n);
				if(n<1||n>100){
					printf("So phan tu khong hop le \n");
					n=0;
					break;
				}
				for(int i=0;i<n;i++){
					printf("arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				sorted=0;
				break;
			}
			case 2:{
				if(n==0){
					printf("Mang rong \n");
				}
				printf("Gia tri cua mang hien tai :");
				for(int i=0;i<n;i++){
					printf("%d  ",arr[i]);
				}
				break;
			}
			case 3:{
				//Tong va tbc
				if(n==0){
					printf("Mang rong \n");
					break;
				}
				int sum=0;
				for(int i=0;i<n;i++){
					sum+=arr[i];
				}
				printf("Tong = %d, Trung binh cong = %.2f",sum,(float)sum/n);
				break;
			}
			case 4:	{
				//Sap xep mang 
				if(n==0){
					printf("Mang rong \n");
					break;
				}
				char type;
				printf("a, Bubble Sort (tang)\n");
				printf("b, Selection Sort(giam)\n");
				printf("c, Insertion Sort (tang)\n");
				printf("Moi chon kieu sap xep:");
				scanf(" %c ",&type);
				switch(type){
					case 'a':{
						for(int i=0;i<n-1;i++){
							for(int j=0;j<n-i-1;j++){
								if(arr[j]>arr[j+1]){
									int temp=arr[j];
									arr[j]=arr[j+1];
									arr[j+1]=temp;
								}
							}
						}
						printf("Mang da duoc sap xep (Bubble Sort):\n");
						sorted=1;
						break;
					}
					case 'b':{
						for(int i=0;i<n-1;i++){
							int maxIndex =i;
							for(int j=i+1;j<n;j++){
								if(arr[j]>arr[maxIndex]){
									maxIndex=j;
								}
							}
							int temp=arr[i];
							arr[i]=arr[maxIndex];
							arr[maxIndex]=temp;
						}
						printf("Mang da duoc sap xep (Selection Sort):\n");
						sorted =1;
						break;
					}
					case'c':{
						for(int i=1;i<n;i++){
							int key=arr[i];
							int j=i-1;
							while(j>=0&&arr[j]>key){
								arr[j+1]=arr[j];
								j--;
							}
							arr[j+1]=key;
						}
						printf("Mang da duoc sap xep (Insertion Sort)\n");
						sorted=1;
						break;
					}
					default :
						printf("Lua chon khong hop le \n");
				}
				printf("Mang sau sap xep :");
				for (int i=0;i<n;i++){
					printf("arr[%d]=%d",i,arr[i]);
				}
				break;
				
			}
			case 5:{
				if(n==0){
					printf("Mang rong \n");
					break;
				}
				int x,position=-1;
				printf("Nhap vao vi tri can tim :");
				scanf("%d",&x);
				
				if(sorted==0){//linear search 
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							position=i;
							break;
						}
					}
					
				}else{//binary search
					int left=0,right=n-1;
					while(left<=right){
						int mid=(left+right)/2;
						if(arr[mid]==x){
							position=mid;
							break;
						}	
						if(arr[mid]<x){
							left=mid+1;
						}	
						else{
							right=mid-1;
						}
					}
					
				}
				if(position=-1){
					printf("Khong tim thay %d trong mang \n",x);
				}else{
					printf("Tim thay %d tai vi tri %d\n",x,position);
				}
				break;
			}
			case 6:{//xoa phan tu trong mang
				if(n==0){
					printf("Mang rong ");
					break;
				}
				int index;
				printf("Vi tri can xoa:");
				scanf("%d",&index);
				if(index<0||index>=n){
					printf("Chi so khong hop le \n");
					index=n-1;
					break;
				}
				for(int i=index;i<n-1;i++){
					arr[i]=arr[i+1];
				}
				n--;
				printf("Da xoa phan tu tai chi so %d\n",index);
			
				break;
			}
			case 7:{//chen phan tu 
				if(n>=100){
					printf("Mang da day");
					break;
				}
				int index,value;
				printf("Nhap chi so can chen :");
				scanf("%d",&index);
				printf("Nhap vao gia tri can chen :");
				scanf("%d",&value);
				if(index<0||index>n){
					printf("Chi so khong hop le \n");
					break;
				}
				for(int i=n;i>index;i--){
					arr[i]=arr[i-1];
				}
				arr[index]=value;
				n++;
				printf("Da chen phan tu %d vao chi so %d",value,index);
				
				
				break;
			}
			case 8:{
				if(n==0){
					printf("Mang rong ");
					break;
				}
				int value;
				int count;
				printf("Nhap vao gia tri can xoa :");
				scanf("%d",&value);
				for(int i=0;i<n;){
					if(arr[i]==value){
						for(int j=i;j<n-1;j++){
							arr[j]=arr[j+1];
						}
						n--;
						count++;
					}else{
						i++;
					}
				}
				if(count==0){
					printf("Khong co phan tu nao co gia tri %d",value);
				}
				else{
					printf("Da xoa %d phan tu co gia tri %d",count,value);
				}
				
				
				break;
			}
			case 9:{
				printf("Cam on vi da den ");
				return 0;
			}
			
			default :{
				printf("Lua chon khong hop le \n");
				break;
			}
		}
		printf("\n Ban co muon nhap tiep khong (Y/N):");
		scanf(" %c",&confirm);
		
	}

}

