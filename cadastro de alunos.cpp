#include <stdio.h>
#include <locale.h>
#include <string.h>

//função global
struct Aluno{
	int codigo;
	char nome[100];
	int idade;
	float nota;
};

struct Aluno alunos[100];
int quantidade = 0;

void cadastrar(){
	if(quantidade>=100){
		printf("\nLIMITE DE CADASTRO ATINGIDO!\n");
		return;
	}
	
	printf("\n--- CADASTRAR ALUNO----\n");
	
	printf("codigo:");
	scanf("%d",&alunos[quantidade].codigo);
	getchar();
	//verificar codigo duplicado
	
	for (int i= 0;i< quantidade; i++){
		if(alunos[i].codigo == alunos[quantidade].codigo){
			printf("ESSE CODIGO JA EXISTE !\n");
			return;
		}
		
	}
	
	printf("Nome: ");
	fgets(alunos[quantidade].nome,50,stdin);
	
	alunos[quantidade].nome[strcspn(alunos[quantidade].nome, "\n")] = '\0';
	
	printf("idade: ");
	scanf("%d",alunos[quantidade].idade);
	
	printf("NOTA: ");
	scanf("%f", alunos[quantidade].nota);
	
	quantidade++;
	
	printf("\n Aluno cadastrado com sucesso\n");
	
	    
}
//função para listar os alunos

void listar(){
	printf("\n--- LISTAR DE ALUNOS---\n");
	
	if(quantidade==0){
		printf("NENHUM ALUNO CADASTRADO");
		return;
	}
	
	for(int i=0; i <quantidade; i++){
		printf("\nCodigo: %d\n", alunos[i].codigo);
		printf("\nNome: %s\n", alunos[i].nome);
		printf("\nIdade: %d\n", alunos[i].idade);
		printf("\nNota: %f\n", alunos[i]. nota);
		
		printf("--------------------------------\n");
		
	}
	
}

void atualizar(){
	int codigo;
	int encontrado = 0;
	
	printf("\n--------ATUALIZAR ALUNO--------\n");
	
	printf("Digite o codigo do aluno: ");
	scanf("d",&codigo);
	getchar();
	
	for(int i= 0 ; i < quantidade; i++){
		if (alunos[i]. codigo == codigo){
			encontrado = 1;
			
			printf("\n Aluno encontrado!\n");
			
			printf("Novo nome: ");
			fgets(alunos[i].nome,50,stdin);
			
			alunos[i].nome[strcspn(alunos[i].nome,"\n")] = '\0';
			
			printf("Nova idade: ");
			scanf("%d",&alunos[i].idade);
			
			printf("Nova nota: ");
			scanf("%f",&alunos[i].nota);
			
			printf("\nCadastro atualizado com sucesso !\n");
			
			break;
		}
	}
	
	if(encontrado == 0){
		printf("\nAluno não encontrado!\n");
	}
	
	
}

void excluir(){
	
	int codigo;
	int encontrado = 0;
	
	printf("\n--- EXCLUIR ALUNO ----\n");
	
	printf("Digite o codigo do aluno:");
	scanf("%d",&codigo);
	
	for (int i = 0; i < quantidade; i++){
		if (alunos[i]. codigo == codigo){
			encontrado = 1;
			
			
			// deslocar pos exclusão
			for (int j = i; j < quantidade -1; j++){
				alunos[j]= alunos [j+1];
			
			}
				quantidade--;
				
				printf("\nAluno excluido com sucesso!\n");
				break;
		}
	}
	
	if( encontrado== 0){
		printf("\nAluno não encontrado !\n");
	}
}








int main(){
	int opc;
	
	do{
		printf("\n====CADASTRO DE ALUNO====\n");
	    printf("1- Cadastrar aluno\n");
	    printf("2- Listar aluno\n");
	    printf("3-Atualizar aluno\n");
	    printf("4- Excluir aluno\n");
	    printf("0- Sair\n");
	    
	    printf("==============================");
	    
	    printf("Escolha opcão:");
	    scanf("%d",&opc);
	    
	    switch (opc){
	    	
	    	
	    	case 1:
	    		cadastrar();
	    		break;
	    		
	    	case 2:
	    		listar();
	    		break;
	    		
	    	case 3:
	    		atualizar();
	    		break;
	    		
	    	case 4:
	    		excluir();
	    		break;
	    		
	    	case 0:
	    	     printf("ENCERRA SISTEMA");
	    	     
	    	default:
	    	    printf("\n opção invalida!\n");
	    	     	
	    			
	   	}
	   	
	    
	    
	}while (opc != 0);
	
	

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
		
	return 0;
}
