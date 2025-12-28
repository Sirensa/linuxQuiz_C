#include<stdio.h>
#include<unistd.h>


int main (){

int reponse;
int score =0;

printf ("Bienvenue dans le quiz linux !\n");
sleep(2);
printf ("dans ce quiz tu auras 4 options et une seule est correcte\n");
sleep(1);
printf ("Bonne chance !\n");
sleep(1);

printf ("Q1 : que signifie le nom [LINUX]?\n");
sleep(2);
printf ("1- linus torvalds \n");
sleep(1);
printf ("2- Linus + Unix\n");
sleep(1);
printf ("3- le nom etait inspiré par le createur richard stallman\n");
sleep(1);
printf ("4- kernel \n");
sleep(1);
printf ("la reponse est :");
scanf("%d",&reponse);
if (reponse == 4){
    printf ("correct !\n");
    score+=1;
} 
else 
printf ("faux");

printf ("\n");
printf ("la deuxieme question est :\n");
sleep(2);

printf ("Q2: que signifie cette commande suivante : wc fichier.txt \n");
sleep(2);
printf("1- compter le nombre des fichiers dans un repertoire\n");
sleep(1);
printf ("2- compter le nombre des lignes,mots et caracteres dans un fichier\n");
sleep(1);
printf ("3-creer un fichier de nom fichier.txt \n");
sleep(1);
printf ("4- rien du tout \n ");
printf ("the answer is : ");
scanf("%d",& reponse);
if (reponse == 2 ) {
    printf ("correct !\n");
    score+=1;
}else
printf ("eeeeeh C faux !\n");
printf ("\n");
sleep (1);
printf ( "Penser bien maintenant les questions suivant C'est un peu difficile");
sleep(1);
printf ("Pour les questions suivantes, vous aurez seulement 3 options\n");
printf ("\n");
printf ("Q3: dans les expressions jokers et pour la commande : ls annee* , que represente le caractere * ? \n");
printf ("1- affiche moi tous les fichiers qui ne commencent pas par annee\n");
sleep(1);
printf ("2- affiche tous les fichiers qui commencent par annee\n");
sleep(1);
printf ("3- affiche tous les fichiers qui ne finissent pas par annee\n");
sleep(1);
printf ("la reponse est : ");
scanf("%d",&reponse);
if (reponse == 2 ) {
    printf ("correct !\n");
    score+=1;
}else
printf ("eeeeeh C faux !\n");
sleep(1);

printf("Q4: En a creer un repertoire en linux sous le nom dossier1 ,(mkdir dossier1)  et changer(cd dossier1)"
    "et dans ce repertoires en creer les fichiers suivants  (touch fichier1 fichier2 fichier3 fichier4 annee45 annee2000)\n"
    " alors quelle commande permet d'afficher  les fichiers qui contiennt les lettres [chi] en utilisant les expressions suivants :\n"
    "ls et grep  et pip  \n");
sleep(8);
printf ("1- ls |grep [chi]* \n");
sleep(1);
printf ("2-ls| grep *[chi]*\n ");
sleep (1);
printf ("3- ls | grep *chi*\n");
sleep(1);
printf ("la reponse est : ");
scanf("%d",& reponse);
if (reponse==2 ){
 printf("correct \n");
 score+=1;
}else printf ("false\n");
printf("\n");
printf ("Q5: imagine que en a fait la meme structure du question precedent mais en a eliminé la partie de ls |grep maintenant \n"
    " on peut trouver le fichier est pas un repertoire  avec la taille +200 octets et termine par 1:\n ");
sleep(3);
printf ("La reponse est : \n");
printf ("1- find -name *'fichier1' +size 200c -type f \n");
sleep(1);
printf ("2- find -name 'fichier1' -size +200c -type f \n");
sleep(1);
printf ("3- find -name 'fichier1' -size 200c -type d \n");
sleep(1);
printf ("la reponse est : ");
scanf ("%d",& reponse);
if (reponse ==1 ){
    printf ("correct !\n");
    score+=1;
}else 
printf ("faux !\n");


printf("Q6: Quel est le role de la commande chmod en linux ?\n");
printf ("1- modifier les permissions d'un fichier\n");
sleep(1);
printf ("2- modifier le nom d'un fichier\n");
sleep(1);
printf ("3- modifier le contenu d'un fichier\n");
sleep(1);
printf ("la reponse est : ");
scanf ("%d",& reponse);
if (reponse == 1 ){
    printf ("correct !\n");
    score+=1;
}else 
printf ("NO NO NO c Faux malgré !\n");

printf("Q7: dans les scripts shell, quel est le symbole utilise pour indiquer le debut d'une variable ?\n");
printf ("1- $\n");
sleep(1);
printf ("2- #\n");
sleep(1);
printf ("3- &\n");
sleep(1);
printf ("la reponse est : ");
scanf ("%d",& reponse);
if (reponse == 1 ){
    printf (" yaaaay correct !\n");
    score+=1;
}else 
printf ("eeeeeh C faux !\n");
printf ("Q8: Quelle commande est utilisee pour afficher le contenu d'un fichier texte en ligne de commande sous Linux ?\n");
printf ("1- cat\n");    
sleep(1);
printf ("2- ls\n");
sleep(1);
printf ("3- pwd\n");
sleep(1);
printf ("la reponse est : ");
scanf ("%d",& reponse);
if (reponse == 1 ){
    printf ("correct !\n");
    score+=1;
}else
printf ("faux !\n");
printf ("Q9: Quelle commande est utilisee pour changer les permissions d'un fichier sous Linux ?\n");
printf ("1- chmod\n");
sleep(1);   
printf ("2- chown\n");
sleep(1);
printf ("3- chperm\n"); 
printf ("la reponse est : ");
scanf ("%d",& reponse);
if (reponse == 1 ){
    printf ("correct !\n");
    score+=1;   
}else
printf ("faux !\n");
printf ("Q10: Quelle commande est utilisee pour afficher le chemin absolu du repertoire courant sous Linux ?\n");
printf ("1- pwd\n");
sleep(1);
printf ("2- ls\n");
sleep(1);
printf ("3- cd\n");
printf ("la reponse est : ");
scanf ("%d",& reponse);
if (reponse == 1 ){
    printf ("correct !\n");
    score+=1;
}else
printf ("faux !\n");


printf ("\n");
printf ("Votre score final est de %d/10 \n",score);


return 0;
}