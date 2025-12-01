# Validador de CPF em C

## 📌 Visão Geral

Este projeto é um programa simples escrito em C, cuja finalidade é verificar a validade de um ou mais números de Cadastro de Pessoa Física (CPF) com base no algoritmo oficial de validação.

O programa é capaz de processar múltiplos CPFs em uma única execução, solicitando ao usuário a quantidade de CPFs que deseja verificar e em seguida, pedindo cada número individualmente.

## ✨ Funcionalidades

O código implementa duas funções principais:

### `verificacao_previa`
Realiza checagens iniciais no CPF digitado:
- Verifica se a entrada contém exatamente 11 dígitos
- Garante que todos os caracteres fornecidos são numéricos (0 a 9)

### `verificador_de_CPF`
Contém a lógica de validação do CPF:
- Calcula o primeiro dígito verificador (9ª posição) usando o algoritmo padrão (multiplicação por pesos de 10 a 2)
- Calcula o segundo dígito verificador (10ª posição) usando o algoritmo padrão (multiplicação por pesos de 11 a 2)
- Compara os dígitos calculados com os dígitos informados pelo usuário, retornando se o CPF é "válido" ou "inválido"

## 🛠️ Como Compilar e Executar

Para rodar este programa, você precisará de um compilador C (como GCC).

### 1. Compilação

Salve o código como, por exemplo, `validador_cpf.c` e compile usando o GCC (ou seu compilador de preferência):

gcc validador_cpf.c -o validador_cpf

### 2. Execução

Execute o arquivo gerado. O programa irá primeiro perguntar quantos CPFs você deseja verificar:

./validador_cpf

### Exemplo de Interação

Validador de CPF
Quantos CPFs voce deseja verificar?
2
Digite o CPF: 12345678900
CPF invalido
Digite o CPF: 99999999999
CPF invalido

## 💻 Tecnologia Envolvida

- **Linguagem:** C
- **Bibliotecas Padrão:** `stdio.h`, `string.h`, `ctype.h`