/*
*Algorithme TD2*
VARIABLES
	var T[50],TNEG[50],TPOS[50],NT[50]:tableau entier
	var n,i,sum,max,k,j:entier
DEBUT
	*exo1 : somme des valeurs du tableau*

	AFFICHE("Entrez n")
	LIRE n
	POUR(i<-0,i<n,i++)
		AFFICHE("Entrez T[",i,"]")
		LIRE T[i]
	FIN POUR
	sum<-T[0]
	POUR(i<-1,i<n,i++)
		sum<-sum+T[i]
	FIN POUR
	AFFICHE("La somme des valeurs du tableau est ",sum)

	*exo2 : afficher valeur maximal*

	max<-T[0]
	POUR(i<-1,i<n,i++)
		SI(max<T[i])
			max<-T[i]
		FIN SI
	FIN POUR
	AFFICHE("max=",max)

	*exo3 : effacer les valeurs 0*

	POUR(i<-0,i<n,i++)
		SI(T[i]==0)
			TANT QUE(T[i]==0)
				POUR(j<-i,j<n-1,j++)
					T[j]<-T[j+1]
				FIN POUR
				n--
			FIN TANT QUE
		FIN SI
	FIN POUR
	POUR(i<-0,i<n,i++)
		AFFICHE("T[",i,"] : ",T[i])
	FIN POUR

	*exo4 : séparer dans 2 tableaux les positifs et les négatifs*

	j<-(-1)
	k<-(-1)
	POUR(i<-0;i<n;i++)
		SI(T[i]>0)
			j++
			TPOS[j]<-T[i]
		SINON
			k++
			TNEG[k]<-T[i]
		FIN SI
	FIN POUR
	POUR(i<-0;i<j+1;i++)
		AFFICHE("TPOS[",i,"] : ",TPOS[i])
	FIN POUR
	POUR(i<-0;i<k+1;i++)
		AFFICHE("TNEG[",i,"] : ",TNEG[i])
	FIN POUR

	*exo5 : ranger dans l'ordre inverse*

	POUR(i<-0;i<n;i++)
		NT[i]<-T[n-i-1]
		AFFICHEZ("T[",i,"] : ",NT[i])
	FIN POUR
FIN
*/
#include<stdio.h>
#include<math.h>
int entrez(int i);
void entrée(int k,int *t);
void exo1(int k,int t[50]);
void exo2(int k,int t[50]);
void exo3(int k,int t[50]);
void exo4(int z,int t[50]);
void exo5(int k,int t[50]);

int entrez(int i)
{
	printf("Entrez n : ");
	scanf("%d",&i);
	return i;
}

void entrée(int k,int *t)
{
	int i;
	for(i=0;i<k;i++)
	{
		printf("\tEntrez T[%d] : ",i);
		scanf("%d",t+i);
	}
}

void exo1(int k,int t[50])
{
        int i,sum=0;
        for(i=0;i<k;i++)
	{
		sum=sum+t[i];
	}
	printf("La somme est %d\n",sum);
}

void exo2(int k,int t[50])
{
        int max,i;
        max=t[0];
	for(i=1;i<k;i++)
	{
		if(max<t[i])
		{
			max=t[i];
		}
	}
	printf("Le maximum est : %d\n",max);
}

void exo3(int k,int t[50])
{
        int i,j;
        for(i=0;i<k;i++)
	{
		if(t[i]==0)
		{
			while(t[i]==0)
			{
				for(j=i;j<k-1;j++)
				{
					t[j]=t[j+1];
				}
				k--;
			}
		}
	}
	printf("Le nouveau tableau est alors : \n");
	for(i=0;i<k;i++)
	{
		printf("T[%d] : %d\n",i,t[i]);
	}
	printf("n = %d\n",k);
}

void exo4(int z,int t[50])
{
        int j=-1,k=-1,i,TPOS[50],TNEG[50];
	for(i=0;i<z;i++)
	{
		if(t[i]>0)
		{
			j++;
			TPOS[j]=t[i];
		}
		else if(t[i]<0)
		{
			k++;
			TNEG[k]=t[i];
		}
	}
	printf("j = %d et k = %d \n",j,k);
	printf("Les positifs sont : \n");
	for(i=0;i<j+1;i++)
	{
		printf("TPOS[%d] : %d\n",i,TPOS[i]);
	}
        printf("Les négatifs sont : \n");
	for(i=0;i<k+1;i++)
	{
		printf("TNEG[%d] : %d\n",i,TNEG[i]);
	}
}

void exo5(int k,int t[50])
{
        int NT[50],i;
        for(i=0;i<k;i++)
	{
		NT[i]=t[k-i-1];
		printf("T[%d] : %d\n",i,NT[i]);
	}
}

int main()
{
	int j,k,T[50],n,TPOS[50],TNEG[50];
	int *pT;
	pT=&T[0];
	n=entrez(n);
	entrée(n,pT);
// exo1 : afficher sommme
	exo1(n,T);
// exo2 : afficher maximum
	exo2(n,T);
// exo3 : effacer les 0 et afficher le résultat
	exo3(n,T);
// exo4 : séparer les positifs et les négatifs
        exo4(n,T);
// exo5 : réarranger dans l'ordre inverse
	exo5(n,T);
	return 0;
}
