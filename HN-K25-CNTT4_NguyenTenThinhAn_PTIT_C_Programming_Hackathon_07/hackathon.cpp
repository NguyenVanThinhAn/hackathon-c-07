#include<stdio.h>
#include<math.h>

int main(){
	int arr[100];
	int currentIndex = 0,updateIndex;
	int i,j;
	int foundValue,select,sum,value,index,insertionValue;
	int min,count;
	
	do{
		printf("\n\n\n*************************Menu*************************");
		printf("\n1.Nhap gia tri phan tu va gia tri");
		printf("\n2.In cac gia tri phan tu");
		printf("\n3.Tong binh phuong tat ca phan tu trong mang");
		printf("\n4.In ra gia tri nho nhat trong mang");
		printf("\n5.Them moi mot phan tu vao dau mang");
		printf("\n6.Xoa phan tu");
		printf("\n7.Sap xep mang theo thu tu giam dan");
		printf("\n8.Kiem tra su ton tai cua gia tri trong mang");
		printf("\n9.Cac gia tri xuat hien dung 1 lan trong mang");
		printf("\n10.Cap nhat tat ca so am thanh so duong");
		printf("\n11.Exit");
		
		printf("\n\nNhap lua chon cua ban: ");
		scanf("%d", &select);
		
		
		
		switch(select){
			case 1:
				printf("\nNhap so luong phan tu, phai lon hon so luong hien tai: ");
				scanf("%d",&updateIndex);
				
				if(updateIndex > currentIndex){
					for(i = currentIndex;i < updateIndex;i++){
						printf("\nNhap gia tri cua phan tu [%d]: ",i);
						scanf("%d",&arr[i]);
						currentIndex++;
					}
				}else{
					printf("\nIndex moi phai lon hon index hien tai");
				}
				
				break;
			case 2:
				
				printf("\nCac gia tri hien tai: ");
				for(i = 0;i < currentIndex;i++){
					printf("%d ",arr[i]);
				}
				break;
			case 3:
    			sum = 0;
   				for(i = 0; i < currentIndex; i++){
    		    	sum += arr[i] * arr[i]; // ho?c dùng pow(arr[i], 2)
   				}
    			printf("\nTong binh phuong cac gia tri cua phan tu la: %d", sum);
    			break;
    		case 4:
    			min = arr[0];
    			for(i = 0;i < currentIndex;i++){
    				if(arr[i] < min){
    					min = arr[i];
					}
				}
				printf("\nGia tri nho nhat: ");
				printf("%d",min);
				break;
			case 5:
				printf("\nNhap gia tri phan tu ban muon them: ");
				scanf("%d",&value);
				++currentIndex;
				for(i = currentIndex-1;i > 0;i--){
					arr[i] = arr[i-1];
				}
				arr[0] = value;
				break;
			case 6:
				printf("\nNhap phan tu ban muon xoa: ");
				scanf("%d",&index);
				if(index >= 0&&index < currentIndex){
					for(i = index;i < currentIndex - 1;i++){
						arr[i] = arr[i+1];
					}
					currentIndex -= 1;
				}else{
					printf("\nGia tri khong hop le");
				}
			case 7:
				printf("Da sap xep theo thu tu giam dan!");
				
				for(i = 1; i < currentIndex; i++){
				    insertionValue = arr[i];
				    j = i - 1;
				    while(j >= 0 && arr[j] < insertionValue){  
 				    	arr[j+1] = arr[j];
						j--;
				    }
				    arr[j+1] = insertionValue;
				}
				break;
			case 8:
				printf("\nNhap gia tri ban muon kiem tra: ");
				scanf("%d", &value);

				foundValue = 0;
				for(i = 0; i < currentIndex; i++){
 				   if(arr[i] == value){
				        printf("\nTim thay gia tri tai phan tu: %d", i);
				        foundValue = 1;
			        	break;
				    }
				}

				if(foundValue == 0){
				    printf("\nKhong tim thay gia tri %d trong mang\n", value);
				}
				break;
			case 9:
				printf("\nCac phan tu xuat hien dung 1 lan trong mang: ");
				foundValue = 1;
				for(i = 0; i < currentIndex; i++){		
				    count = 0;
				    for(j = 0; j < currentIndex; j++){
			        	if(arr[i] == arr[j]){
			           	 count++;
			        	}
			    	}
			    	if(count == 1){
			    		foundValue = 0;
			      	  printf("%d ", arr[i]);
			    	}
				}
				if(foundValue){
					printf("\nKhong co gia tri nao chi xuat hien dung mot lan");
				}
				break;
			case 10:
				printf("\nDa cap nhat cac gia tri am thanh duong");
				for(i = 0;i < currentIndex;i++){
					if(arr[i] < 0){
						arr[i] = arr[i] * -1;
					}
				}
			case 11:
				printf("\nDa thoat menu");
				break;
			default:
				printf("\nLua chon cua ban khong hop le");
		}
	}while(1);
	
	return 0;
}

