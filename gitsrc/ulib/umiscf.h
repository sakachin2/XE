//CID://+vavpR~:          update#=5                                //~vavpR~
//**************************************************
//vavp:261104 xff;support split option parm pattern of "-o parm".  //~vavpI~
//vavi:261101 xfs;(BUG) chksum is changed to 8 byte by ULONG. It resulted chksum unmatch chksum unmatch at restore.//~vaviI~
//            windows chksum is 4 byte. back to it also LNX.       //~vaviI~
//v711:201022 ftime deprecated                                     //~v711I~
//v6hq:120707 printf format "%n" disabled by default and assetion when debug mode//~v6hqI~//~v6h9M~//~v6hqM~
//v192:980905 add uchksum func
//**************************************************
unsigned long uchksum(unsigned char *Paddr,unsigned long Poffs,    //~v192I~
				unsigned long Plen,unsigned long Pprevchksum);     //~v192I~
//**************************************************               //~v192I~
unsigned long uaddc(unsigned long Pv1,unsigned long Pv2);          //~v192I~
#ifdef VC10EXP                                                     //~v6hqI~//~v6h9M~//~v6hqM~
//**********************************************************       //~v6hqI~//~v6h9M~//~v6hqM~
int uwin_enablecountoutput(int Penable);                           //~v6hqI~//~v6h9M~//~v6hqM~
#endif                                                             //~v6hqI~//~v6h9M~//~v6hqM~
#ifdef UFTIME                                                      //~v711I~
int uftime(struct timeb* buff);                                    //~v711R~
#endif                                                             //~v711I~
UINT uchksum32(unsigned char *Paddr,unsigned long Poffs,           //~vaviR~
				unsigned long Plen,UINT Pprevchksum);              //~vaviI~
//**********************************************************       //~vavpI~
int ugetOptionParm(int Popt,char *Pprefix,int Pprefixlen,char *Pparm,char **Ppparm,int *Pparmno);//~vavpR~
#define UGOPO_ERREXIT  0x01  	//uerrexit if missing following parm//+vavpR~
#define UGOPO_CONCAT   0x02     //concatinate prefix and following //+vavpI~
