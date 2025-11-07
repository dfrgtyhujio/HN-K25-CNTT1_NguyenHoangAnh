#include<stdio.h>

int main(){
	
	int i, j, n, choice, currentIndex = 0, numbers[100], array = 0;
	int isPrime, min, valueInsert, indexInsert, indexDelete, indexMax, temp, arranged, searchValue, left, mid, right;

	
	do{
		printf("\n*****************************Menu*****************************\n");
		printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2. In ra gia tri cac phan tu trong mang\n");
		printf("3. In ra cac so nguyen to\n");
		printf("4. In ra gia tri nho nhat trong mang\n");
		printf("5. Them moi mot phan tu vao cuoi mang\n");
		printf("6. Xoa phan tu tai mot vi tri cu the\n");
		printf("7. Sap xep mang theo thu tu tang dan\n");
		printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
		printf("9. In mang sao cho toan bo so le dung truoc, so chan dung sau nhung khong lam thay doi thu tu cac so chan le ban dau\n");
		printf("10. Sap xep mang theo thu tu nguoc lai\n");
		printf("Lua chon cua ban: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu: ");
				scanf("%d", &n);
				
				if(n <= 0 || n > 100){
					printf("So luong phan tu khong hop le (0 < n <= 100)\n");
				} else if(currentIndex + n > 100){
					printf("Khong du cho trong mang! Chi con the nhap duoc %d phan tu.\n", 100 - currentIndex);
				} else {
					for(i = 0; i < n; i++){
						printf("[%d] = ", currentIndex);
						scanf("%d", &numbers[currentIndex]);
						currentIndex++;
					}
				}
				array = 1;
				arranged = 0;
				
				printf("\n");
				break;
			case 2:
				if(array == 0){
					printf("Mang chua co gia tri nao");
				} else{
				    printf("Cac phan tu trong mang: ");
				
				    for(i = 0; i < currentIndex; i++){
					    printf("%d ", numbers[i]);
				    }
		 	    }
				printf("\n");
				break;
			case 3:
				printf("Cac so nguyen to trong mang la: ");
	            for(i = 0; i < currentIndex; i++){
	            	if(numbers[i] <= 1){
	            		continue;
		            }
		            isPrime = 1;
	                for(j = 2; j < numbers[i]; j++){
	                	if(numbers[i] % j == 0){
	                		isPrime = 0 ;
	    			        break;
		                } 
		            }
		            if(isPrime == 1){
			            printf("%d ", numbers[i]);
		            }	
	            } 
				
				printf("\n");
				break;
			case 4:
				if(array == 0){
					printf("Mang chua co gia tri nao");
				} else{
				    min = numbers[0];
				    for(i = 0; i < currentIndex; i++){
					    if(numbers[i] < min){
						    min = numbers[i];
					    }
				    }
				    printf("Gia tri nho nhat la: %d", min);
			    }
			    
				printf("\n");
				break;
			case 5:
				if(array == 0){
					printf("Mang chua co gia tri nao");
				} else{
					printf("Nhap vi tri can them(0 - %d): ", currentIndex);
				    scanf("%d", &indexInsert);
					
				    printf("Nhap phan tu moi: ");
				    scanf("%d", &valueInsert);
				    
				    if(indexInsert < 0 || indexInsert > currentIndex){
					    printf("Vi tri khong hop le");
				    } else{
					    for(i = indexInsert; i > currentIndex; i--){
						    numbers[i] = numbers[i - 1];
				        }
				        numbers[currentIndex] = valueInsert;
				        currentIndex++;
				    }
			    }
			    
				printf("\n");
				break;
			case 6:
				if(array == 0){
					printf("Mang chua co gia tri nao");
				} else{
				    printf("Nhap vi tri can xoa(0 - %d): ", currentIndex - 1);
				    scanf("%d", &indexDelete);
				
				    if(indexDelete < 0 || indexDelete >= currentIndex){
					    printf("Vi tri khong hop le");
				    } else{
					    for(i = indexDelete; i < currentIndex - 1; i++){
						    numbers[i] = numbers[i + 1];
				        }
				        currentIndex--;
				    }
			    }
				
				printf("\n");
				break;
			case 7:
				if(array == 0){
					printf("Mang chua co gia tri nao");
				} else{
				    for(i = 0; i < currentIndex - 1; i++){
					    indexMax = i;
					    for(j = i + 1; j < currentIndex; j++){
						    if(numbers[indexMax] > numbers[j]){
						    	indexMax = j;
							}
					    }
					    temp = numbers[i];
					    numbers[i] = numbers[indexMax];
					    numbers[indexMax] = temp;
				    }
				    arranged = 1;
			    }
			
				printf("\n");
				break;
			case 8:
				if(array == 0){
					printf("Mang chua co gia tri nao");
				} else{
				    if(arranged){
					    printf("Nhap so can tim: ");
					    scanf("%d", &searchValue);
					
					    left = 0, right = currentIndex - 1;
					    
					    while(left <= right){
					    	mid = left + (right - left) / 2;
		    	            if(numbers[mid] == searchValue){
		    	            	break;
		    	            } else if(numbers[mid] < searchValue){
		    		            left = mid + 1;
		    	            } else {
		    	                right = mid - 1;
		    	            }
		                }
					
				        if(numbers[mid] == searchValue){
					        printf("Tim thay %d tai vi tri [%d]", searchValue, mid);
				        } else{
				    	    printf("Khong tim thay gia tri");
					    }
					
				    } else{
					    printf("Phai sap xep mang truoc");
				    }
			    }
			    
				printf("\n");
				break;
			case 9:
				printf("Mang sau khi sap xep: ");
				for(i = 0; i < currentIndex; i++){
					if(numbers[i] % 2 != 0){
						printf("%d ", numbers[i]);
					} 
				}
				for(i = 0; i < currentIndex; i++){
					if(numbers[i] % 2 == 0){
						printf("%d ", numbers[i]);
					} 
				}
				
				printf("\n");
				break;
			case 10:
				for(i = 0; i < currentIndex / 2; i++){
					temp = numbers[i];
					numbers[i] = numbers[currentIndex - 1 - i];
					numbers[currentIndex - 1 - i] = temp;
				}
				
				printf("\n");
				break;
				
			default:
				printf("Vui long chon tu 0-10\n");
		}
		
		
	} while(1);
	
	return 0;
}
