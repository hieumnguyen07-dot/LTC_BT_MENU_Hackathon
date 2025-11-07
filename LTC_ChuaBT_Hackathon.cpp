#include <stdio.h>
#define MAX 100

int main(){
	int arr[MAX];
	int n;
	int choice;
	int isPrime;
	    do {
	    	printf("+----------------------------------------------------MENU-------------------------------------------------------+\n");
	    	printf("|1. Nhap so phan tu va gia tri mang                                                                             |\n");
	    	printf("|2. In ra gia tri cac phan tu trong mang theo dang(arr[0]=1, arr[I]=5 ...)                                      |\n");
	    	printf("|3. Tim gia tri nho nhat va lon nhat trong mang                                                                 |\n");
	    	printf("|4. In ra tong cua cac phan tu                                                                                  |\n");
	    	printf("|5. Them mot phan tu vao cuoi mang                                                                              |\n");
	    	printf("|6. Xoa phan tu tai mot vi tri cu the                                                                           |\n");
	    	printf("|7. Sap xep mang theo thu tu tang dan                                                                           |\n");
	    	printf("|8. Cho nguoi dung nhap vao mot phan tu, tim kiem xem phan tu do co ton tai trong mang hay khong                |\n");
	    	printf("|9. In ra toan bo so nguyen to trong mang                                                                       |\n");
	    	printf("|10. Sap xep mang theo thu tu giam dan                                                                          |\n");
	    	printf("+---------------------------------------------------------------------------------------------------------------+\n");
	    	printf("Nhap lua chon :");
	    	scanf("%d", &choice);
	    	
	    	switch(choice) {
	    		case 1: {
	    			 printf("Nhap so phan tu n: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
					break;
				}
				
				case 2: {
					printf("Gia tri cac phan tu trong mang %d ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
					break;
				}
				
				case 3: {
					if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int min = arr[0], max = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] < min) min = arr[i];
                    if (arr[i] > max) max = arr[i];
                }
                printf("Gia tri nho nhat: %d\n", min);
                printf("Gia tri lon nhat: %d\n", max);
					break;
				}
				
				case 4: {
                    int sum = 0;
                    for (int i = 0; i < n; i++){
                    	 sum += arr[i];
                    printf("Tong cac phan tu trong mang = %d\n", sum);
					}
					break;
				}
				
				case 5: {
					   int value;
                printf("Nhap gia tri muon them: ");
                scanf("%d", &value);
                arr[n++] = value;
                printf("Da them %d vao cuoi mang.\n", value);
					break;
				}
				
				case 6: {
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d.\n", pos);
                }
                break;	
				}
				
				case 7: {
					for(int i = 0; i < n - 1; i++) {
						for(int j = 0; j < n - i - 1; j++) {
							if(arr[j] > arr[j + 1]) {
								int temp = arr[j];
								arr[j] = arr[j + 1];
								arr[j + 1] = temp;
							}
						}
					}
					printf("Mang da duoc sap xep tang dan!\n");
					break;
				}
				
				case 8: {
					int x, found = 0;
					printf("Nhap phan tu can tim :");
					scanf("%d", &x);
					for(int i = 0; i < n; i++) {
						if(arr[i] == x) {
							printf("Tim thay %d tai vi tri %d\n", x, i);
						}
					}
					if(!found) {
						printf("Khong tim thay %d trong mang!\n", x);
					}
					break;
				}
				
				case 10: {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = 0; j < n - i - 1; j++) {
                            if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep giam dan!\n");
                break;
				}	
			}	
		} while (1);
		
	return 0;
}
