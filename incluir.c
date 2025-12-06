#include <stdio.h>
#include <stdbool.h> )

int main() {
    
    int senha_digitada;
    char tem_carteira_char;
    bool tem_carteira = false; 
    int idade;

   
    printf("🎉 Bem-vindo(a) à Festa! 🎉\n");
    printf("Por favor, digite a senha de acesso: ");
    scanf("%d", &senha_digitada);

    const int SENHA_CORRETA = 5550;

    if (senha_digitada != SENHA_CORRETA) {
        printf("\n🚫 Acesso Negado: Senha incorreta.\n");
        return 0; 
    }

    printf("\n✅ Senha correta!\n");

    printf("Por favor, digite sua idade: ");
    scanf("%d", &idade);

    const int IDADE_MINIMA = 15;

    if (idade < IDADE_MINIMA) {
        printf("\n🚫 Acesso Negado: Idade mínima de %d anos não atingida.\n", IDADE_MINIMA);
        return 0; 
    }

    printf("✅ Idade mínima (%d anos) atingida.\n", IDADE_MINIMA);

   
    printf("Você possui carteira de identificação? (S/N): ");
    scanf(" %c", &tem_carteira_char);

   
    if (tem_carteira_char == 'S' || tem_carteira_char == 's') {
        tem_carteira = true;
        printf("✅ Carteira verificada.\n");
    } else {
        printf("⚠️ Carteira não apresentada. Isso não impede o acesso, mas é uma informação registrada.\n");
    }


    printf("\n--- Perfil ---\n");
    printf("🔑 Senha: Correta\n");
    printf("🎂 Idade: %d (Aprovado)\n", idade);
    printf("🆔 Carteira: %s\n", tem_carteira ? "Sim" : "Não");

    printf("\n🎉🥳 ACESSO PERMITIDO!** Divirta-se na festa! 🥳🎉\n");

    return 0; 
}