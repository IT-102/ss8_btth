#include <stdio.h>

int main (){
    int a[100],n,m,x,pos,xoa ;
    printf("nhap vao so phan tu cua mang: ");
    scanf("%d",&m);
    for (int i = 0; i < m ; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
    }
    
    do
    {
        printf("\n______Quan ly danh sach so nguyen______\n");
        printf("1. Them phan thu vao vi tri bat ki\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu o vi tri bat ky\n");
        printf("5. Hien thi mang \n");
        printf("6. Sap xep mang (bubble short)\n");
        printf("7. Thoat chuong trinh\n");
        check:
        printf("nhap vao lua chon: ");
        scanf("%d",&n);
        if (n<0 || n>7)
        {
            printf("nhap sai lua chon roi vui long chon lai: \n");
            goto check;
        }
        
        switch (n)
        {
        case 1:
            printf("Nhap gia tri can them: ");
            scanf("%d", &x);

            printf("Nhap vi tri can chen (0 -> %d): ", m-1);
            scanf("%d", &pos);
            
            for (int i = m; i > pos; i--) {
                a[i] = a[i - 1]; 
            }
            a[pos]=x ;
            m=m+1 ;
            printf("mang sau khi them la\n");
            for (int i = 0; i < m; i++) {
                printf("a[%d]=%d\n",i,a[i]);
            }
            
            break;
        case 2:

            printf("Nhap vi tri can xoa (0 -> %d): ", m-1);
            scanf("%d", &xoa);
            
            for (int i = xoa ; i < m-1 ; i++) {
                a[i] = a[i + 1]; 
            }
            m=m-1 ;
            printf("mang sau khi xoa la\n");
            for (int i = 0; i < m; i++) {
                printf("a[%d]=%d\n",i,a[i]);
            }
            break;
        case 3:
        int thay,vitri ;
            printf("nhap vao gia tri can thay vao: ");
            scanf("%d",&thay);
            printf("nhap vao vi tri can thay doi(0 -> %d): ",m-1);
            scanf("%d",&vitri);
            a[vitri]=thay ;
            printf("mang sau khi thay la\n");
            for (int i = 0; i < m; i++) {
                printf("a[%d]=%d\n",i,a[i]);
            }
            break;
        case 4:
        int giatri,kt=0;
            q:
            printf("nhap gia tri can tim kiem: ");
            scanf("%d",&giatri);
            for (int i = 0; i < m; i++) {
                if (a[i]==giatri)
                {
                    
                    printf("%d dang nam o vi tri a[%d]\n",giatri,i);
                    kt++ ;
  
                }
                
                
            }
            
            break;
        case 5:
            printf("mang vua nhap la\n");
            for (int i = 0; i < m; i++)
            {
                printf("a[%d]=%d\t",i,a[i]);
            }
            
            break;
        case 6 :
            
            for (int i = 0; i < m - 1; i++) {
                for (int j = 0; j < m - i - 1; j++) {
                    if (a[j] > a[j + 1]) {
                        int temp = a[j];
                        a[j] = a[j + 1];
                        a[j + 1] = temp;
            }
        }
    }
            printf("mang sau khi sap xep la \n");
            for (int i = 0; i < m ; i++)
            {
                printf("%d ",a[i]);
            }
            break;
        case 7:
            printf("\nket thuc chuong trinh!");
            break;
        
        default:
            break;
        }
    } while (n!=6);
    

    return 0 ;
}