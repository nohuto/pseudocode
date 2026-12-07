/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Save@CSlideshowSettings@@QEAAJXZ
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

_BOOL8 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  _DWORD *v0; // rax
  void *v1; // rcx
  _DWORD *v2; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v4; // rax
  HANDLE v5; // rax
  char *v6; // rax
  char *v7; // r11
  int v8; // esi
  int v9; // r13d
  int v10; // r12d
  void *v11; // r14
  int v12; // ebx
  _DWORD *v14; // rdx
  unsigned int v15; // ecx
  unsigned int nn; // r8d
  unsigned int v17; // eax
  HANDLE v18; // rax
  HANDLE v19; // rax
  HANDLE v20; // rax
  HANDLE v21; // rax
  unsigned int v22; // eax
  unsigned __int64 v23; // rsi
  HANDLE v24; // rax
  _DWORD *v25; // r14
  _DWORD *v26; // rcx
  HANDLE v27; // rax
  char *v28; // rax
  char *v29; // rsi
  unsigned __int8 v30; // al
  SIZE_T v31; // rcx
  unsigned __int8 *v32; // r10
  _DWORD *v33; // r9
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  int v36; // r9d
  _BYTE *v37; // r13
  SIZE_T v38; // rdi
  int v39; // r14d
  int v40; // eax
  int v41; // esi
  int v42; // r11d
  int v43; // edx
  int v44; // r9d
  int v45; // r10d
  unsigned int v46; // r9d
  int v47; // r10d
  int v48; // r8d
  int v49; // r9d
  unsigned int v50; // edx
  int v51; // r8d
  int v52; // ecx
  int v53; // edx
  int v54; // r8d
  int v55; // r9d
  int v56; // edx
  unsigned int v57; // r8d
  unsigned int v58; // r9d
  int v59; // edx
  int v60; // r8d
  int v61; // r9d
  int v62; // edx
  int v63; // r8d
  int v64; // r9d
  int v65; // edx
  int v66; // r8d
  unsigned int v67; // r9d
  int v68; // edx
  int v69; // ecx
  HANDLE v70; // rax
  _DWORD *v71; // rax
  _DWORD *v72; // rsi
  HANDLE v73; // rax
  void *v74; // rax
  HANDLE v75; // rax
  _OWORD *v76; // rax
  HANDLE v77; // rax
  _QWORD *v78; // rax
  int v79; // esi
  unsigned int v80; // eax
  unsigned int v81; // ecx
  unsigned int v82; // edx
  unsigned int v83; // r8d
  unsigned int v84; // eax
  int v85; // ecx
  unsigned int v86; // esi
  HANDLE v87; // rax
  _DWORD *v88; // rax
  int v89; // r11d
  char *v90; // r8
  int i; // edx
  unsigned int v92; // eax
  _OWORD *v93; // r10
  char *v94; // rdx
  unsigned int j; // r8d
  unsigned int v96; // eax
  char *v97; // rdx
  unsigned int v98; // ecx
  unsigned int k; // r8d
  unsigned int v100; // eax
  SIZE_T v101; // rax
  int v102; // r11d
  int v103; // r9d
  int *v104; // rax
  __int64 v105; // r9
  _DWORD *v106; // rdx
  unsigned int m; // ecx
  unsigned int v108; // eax
  _DWORD *v109; // rdx
  unsigned int i1; // ecx
  unsigned int v111; // eax
  _QWORD *v112; // rsi
  HANDLE v113; // rax
  _OWORD *v114; // rax
  _OWORD *v115; // r14
  HANDLE v116; // rax
  _QWORD *v117; // rax
  HANDLE v118; // rax
  _DWORD *v119; // rax
  UINT v120; // r11d
  int v121; // r10d
  char *v122; // rbx
  void *v123; // r12
  HANDLE v124; // rax
  HANDLE v125; // rax
  HANDLE v126; // rax
  unsigned __int64 v127; // r8
  UINT v128; // ecx
  UINT i2; // edx
  unsigned int v130; // eax
  unsigned __int64 v131; // rdx
  UINT v132; // ecx
  UINT i3; // r8d
  unsigned int v134; // eax
  unsigned __int64 v135; // rdx
  UINT v136; // ecx
  UINT i4; // r8d
  unsigned int v138; // eax
  char *v139; // rax
  UINT v140; // ecx
  UINT v141; // r12d
  HANDLE v142; // rax
  _DWORD *v143; // rdx
  HANDLE v144; // rax
  char *v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  HANDLE v148; // rax
  HANDLE v149; // rax
  _DWORD *v150; // rcx
  HANDLE v151; // rax
  _QWORD *v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  HANDLE v156; // rax
  _DWORD *v157; // rax
  int v158; // ecx
  unsigned int *v159; // r8
  int kk; // r10d
  unsigned int *v161; // r9
  _DWORD *v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  void *v174; // r14
  HANDLE v175; // rax
  int *v176; // rsi
  int v177; // r10d
  _DWORD *v178; // rcx
  int n; // r8d
  _DWORD *v180; // rdx
  void **v181; // rax
  _DWORD *v182; // rcx
  unsigned int ii; // r8d
  _DWORD *v184; // rdx
  _DWORD *v185; // rax
  unsigned int *v186; // rcx
  unsigned int v187; // r9d
  size_t v188; // r8
  unsigned int *v189; // rdx
  const void *v190; // rsi
  _DWORD *v191; // rcx
  unsigned int jj; // r9d
  _DWORD *v193; // rdx
  _DWORD *v194; // rax
  _DWORD *v195; // rcx
  unsigned int v196; // r9d
  _DWORD *v197; // rdx
  SIZE_T v198; // rbx
  unsigned int v199; // esi
  unsigned int v200; // edx
  unsigned int v201; // esi
  HANDLE v202; // rax
  __int128 v203; // rax
  FARPROC ProcAddress; // rax
  int v205; // eax
  unsigned int v206; // r8d
  int v207; // edx
  unsigned int v208; // esi
  HANDLE v209; // rax
  _DWORD *v210; // rax
  HANDLE v211; // rax
  _DWORD *v212; // rax
  char *v213; // r8
  char *v214; // rdx
  char *v215; // rcx
  unsigned __int64 v216; // rax
  char *v217; // r8
  char *v218; // rcx
  LPVOID v219; // rcx
  signed int LastError; // eax
  SIZE_T v221; // rcx
  char *v222; // r9
  unsigned __int64 v223; // r11
  unsigned int v224; // r10d
  __int64 v225; // r10
  unsigned int v226; // esi
  unsigned int v227; // r11d
  unsigned int v228; // r9d
  unsigned int v229; // esi
  HANDLE v230; // rax
  _QWORD *v231; // rax
  _QWORD *v232; // rsi
  const void *v233; // r14
  HANDLE v234; // rax
  size_t v235; // r15
  void *v236; // rax
  HANDLE v237; // rax
  size_t v238; // r14
  void *v239; // rax
  void *v240; // r14
  HANDLE v241; // rax
  void *v242; // rax
  int v243; // esi
  _QWORD *v244; // rax
  void *v245; // rcx
  HANDLE v246; // rax
  HANDLE v247; // rax
  HANDLE v248; // rax
  HANDLE v249; // rax
  void *v250; // r14
  unsigned __int64 v251; // rsi
  unsigned int *v252; // r10
  unsigned __int8 v253; // al
  unsigned __int8 *v254; // r11
  unsigned __int64 v255; // rdx
  int v256; // r9d
  unsigned int v257; // r8d
  _BYTE *v258; // r13
  int v259; // r10d
  int v260; // r15d
  unsigned __int64 v261; // rbx
  int v262; // eax
  int v263; // r14d
  int v264; // edx
  int v265; // esi
  int v266; // r8d
  int v267; // r9d
  unsigned int v268; // edx
  int v269; // r8d
  int v270; // r9d
  unsigned int v271; // edx
  int v272; // r8d
  int v273; // r10d
  int v274; // r11d
  unsigned int v275; // r9d
  int v276; // r8d
  unsigned int v277; // r9d
  int v278; // r10d
  int v279; // r11d
  int v280; // edx
  int v281; // r8d
  unsigned int v282; // r9d
  int v283; // edx
  int v284; // r10d
  int v285; // r8d
  unsigned int v286; // r9d
  int v287; // ecx
  int v288; // r8d
  unsigned __int64 mm; // rcx
  int v290; // r14d
  int v291; // r9d
  int v292; // r8d
  int v293; // ecx
  unsigned int v294; // r9d
  int v295; // r14d
  int v296; // ecx
  unsigned int v297; // r11d
  _BYTE *v298; // rbx
  char v299; // di
  unsigned int v300; // r10d
  unsigned int v301; // r8d
  int v302; // r9d
  _BYTE *v303; // r13
  char *v304; // rdi
  int v305; // r14d
  int v306; // r12d
  int v307; // esi
  int v308; // r11d
  int v309; // edx
  int v310; // r9d
  int v311; // r10d
  unsigned int v312; // r9d
  int v313; // r10d
  int v314; // r8d
  int v315; // r9d
  unsigned int v316; // edx
  int v317; // r8d
  int v318; // ecx
  int v319; // edx
  int v320; // r8d
  int v321; // r9d
  int v322; // edx
  unsigned int v323; // r8d
  unsigned int v324; // r9d
  int v325; // edx
  int v326; // r8d
  int v327; // r9d
  int v328; // edx
  int v329; // r8d
  int v330; // r9d
  int v331; // edx
  int v332; // r8d
  unsigned int v333; // r9d
  int v334; // edx
  unsigned __int8 *v335; // r11
  unsigned int *v336; // r12
  unsigned __int8 v337; // al
  unsigned int *v338; // rsi
  HANDLE v339; // rax
  char *v340; // rax
  char *v341; // rbx
  HANDLE v342; // rax
  void *v343; // rax
  HANDLE v344; // rax
  _OWORD *v345; // rax
  HANDLE v346; // rax
  _QWORD *v347; // rax
  char *v348; // rax
  HANDLE v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  void *v355; // rbx
  HANDLE v356; // rax
  void *v357; // rbx
  HANDLE v358; // rax
  void *v359; // rbx
  HANDLE v360; // rax
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  void *v364; // rdi
  HANDLE v365; // rax
  void *v366; // rdi
  HANDLE v367; // rax
  void *v368; // rdi
  HANDLE v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  unsigned int v372; // ecx
  unsigned int v373; // r9d
  int v374; // edx
  unsigned int v375; // eax
  unsigned int v376; // ebx
  unsigned int *v377; // r11
  unsigned int *v378; // rax
  unsigned int v379; // eax
  unsigned int v380; // ebx
  HANDLE v381; // rax
  unsigned int *v382; // rax
  void *v383; // rbx
  FARPROC v384; // rax
  int v385; // eax
  unsigned int v386; // edx
  unsigned int *v387; // r11
  unsigned int *v388; // rax
  unsigned int v389; // eax
  unsigned int v390; // r11d
  unsigned int v391; // r9d
  unsigned int v392; // eax
  int v393; // edx
  unsigned int v394; // edx
  unsigned int v395; // ecx
  unsigned int v396; // ebx
  HANDLE v397; // rax
  char *v398; // rax
  char *v399; // rbx
  HANDLE v400; // rax
  char *v401; // r8
  char *v402; // rdx
  char *v403; // rcx
  char *v404; // r8
  char *v405; // rcx
  void *v406; // r8
  SIZE_T v407; // rcx
  char *v408; // r8
  unsigned __int64 v409; // r10
  unsigned int v410; // r9d
  SIZE_T v411; // r9
  unsigned int v412; // r11d
  unsigned int v413; // r10d
  unsigned int v414; // r8d
  unsigned int v415; // r11d
  HANDLE v416; // rax
  _QWORD *v417; // rax
  HANDLE v418; // rax
  void *v419; // rcx
  HANDLE v420; // rax
  void *v421; // rcx
  unsigned __int64 v422; // rcx
  HANDLE v423; // rax
  void *v424; // rcx
  int v425; // ecx
  SIZE_T v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  HANDLE v429; // rax
  HANDLE v430; // rax
  int v431; // ecx
  _DWORD *v432; // r9
  SIZE_T v433; // rdx
  unsigned __int8 v434; // al
  unsigned __int8 *v435; // r10
  unsigned int v436; // r8d
  int v437; // r11d
  unsigned int v438; // r10d
  _BYTE *v439; // r12
  int v440; // r13d
  char *v441; // r14
  unsigned __int8 *v442; // rax
  int v443; // ecx
  int v444; // esi
  int v445; // ebx
  int v446; // esi
  int v447; // ebx
  unsigned int v448; // r8d
  int v449; // r9d
  unsigned int v450; // edx
  int v451; // r8d
  int v452; // r9d
  unsigned int v453; // edx
  int v454; // r8d
  int v455; // r10d
  int v456; // r11d
  unsigned int v457; // r9d
  int v458; // edx
  int v459; // r8d
  unsigned int v460; // r9d
  int v461; // edx
  int v462; // r8d
  int v463; // r9d
  int v464; // edx
  unsigned int v465; // r8d
  int v466; // r9d
  int v467; // r10d
  int v468; // edx
  unsigned int v469; // r8d
  int v470; // r11d
  int v471; // r10d
  SIZE_T i5; // rcx
  char *v473; // rdx
  char *v474; // r10
  char *v475; // rax
  HANDLE v476; // rax
  _DWORD *v477; // rcx
  _DWORD *v478; // r8
  unsigned int v479; // ecx
  int v480; // edi
  int v481; // r14d
  int v482; // r11d
  char v483; // r13
  _BYTE *v484; // rcx
  unsigned int v485; // r11d
  unsigned int v486; // ebx
  int v487; // edi
  int v488; // r14d
  char v489; // al
  bool v490; // sf
  __int64 v491; // rax
  int v492; // esi
  char *v493; // r11
  _DWORD *v494; // rax
  void *v495; // r11
  HANDLE v496; // rax
  unsigned int *v497; // rcx
  void *v498; // rdx
  LPVOID *v499; // r8
  void *v500; // r9
  int v501; // ecx
  unsigned __int64 v502; // r9
  _DWORD *v503; // rbx
  _QWORD *v504; // rdi
  unsigned int *v505; // r11
  SIZE_T v506; // r11
  unsigned __int64 v507; // r11
  ULONGLONG v508; // rdx
  unsigned int v509; // r10d
  unsigned int v510; // r11d
  int *v511; // rcx
  unsigned int *v512; // rcx
  unsigned int v513; // r11d
  unsigned int v514; // edi
  int v515; // r11d
  unsigned int v516; // r11d
  int v517; // r9d
  int v518; // ecx
  unsigned int v519; // ecx
  int v520; // r11d
  _BYTE *v521; // rdi
  char v522; // bl
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r13d
  int v526; // r8d
  char v527; // di
  int v528; // r8d
  unsigned int v529; // r9d
  unsigned int v530; // ecx
  int v531; // edi
  _BYTE *v532; // rbx
  char v533; // r14
  HANDLE v534; // rax
  int v535; // [rsp+30h] [rbp-D0h]
  _DWORD *v536; // [rsp+30h] [rbp-D0h]
  int v537; // [rsp+30h] [rbp-D0h]
  _QWORD *v538; // [rsp+30h] [rbp-D0h]
  unsigned int *ullAugend; // [rsp+38h] [rbp-C8h]
  char *ullAugenda; // [rsp+38h] [rbp-C8h]
  _DWORD *v541; // [rsp+40h] [rbp-C0h]
  char *v542; // [rsp+48h] [rbp-B8h]
  _OWORD *v543; // [rsp+48h] [rbp-B8h]
  void *v544; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v545; // [rsp+50h] [rbp-B0h]
  _OWORD *v546; // [rsp+58h] [rbp-A8h]
  void *v547; // [rsp+58h] [rbp-A8h]
  unsigned int dwBytes; // [rsp+60h] [rbp-A0h]
  SIZE_T dwBytesa; // [rsp+60h] [rbp-A0h]
  SIZE_T dwBytesb; // [rsp+60h] [rbp-A0h]
  SIZE_T dwBytesc; // [rsp+60h] [rbp-A0h]
  SIZE_T dwBytesd; // [rsp+60h] [rbp-A0h]
  unsigned int v553; // [rsp+68h] [rbp-98h]
  unsigned int v554; // [rsp+68h] [rbp-98h]
  int v555; // [rsp+68h] [rbp-98h]
  int v556; // [rsp+68h] [rbp-98h]
  unsigned int v557; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v558; // [rsp+70h] [rbp-90h]
  const void *v559; // [rsp+70h] [rbp-90h]
  __int64 v560; // [rsp+70h] [rbp-90h]
  LPVOID *v561; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v562; // [rsp+78h] [rbp-88h]
  int v563; // [rsp+80h] [rbp-80h]
  unsigned int v564; // [rsp+80h] [rbp-80h]
  unsigned int v565; // [rsp+80h] [rbp-80h]
  int v566; // [rsp+80h] [rbp-80h]
  int v567; // [rsp+80h] [rbp-80h]
  void *v568; // [rsp+88h] [rbp-78h]
  _DWORD *v569; // [rsp+88h] [rbp-78h]
  _DWORD *v570; // [rsp+88h] [rbp-78h]
  _DWORD *v571; // [rsp+88h] [rbp-78h]
  _DWORD *v572; // [rsp+90h] [rbp-70h]
  _QWORD *v573; // [rsp+90h] [rbp-70h]
  _QWORD *v574; // [rsp+98h] [rbp-68h]
  void *Src[2]; // [rsp+A0h] [rbp-60h] BYREF
  void *v576; // [rsp+B0h] [rbp-50h]
  SIZE_T v577; // [rsp+B8h] [rbp-48h]
  LPVOID v578; // [rsp+C0h] [rbp-40h]
  SIZE_T Size; // [rsp+C8h] [rbp-38h]
  SIZE_T v580; // [rsp+D0h] [rbp-30h]
  UINT uAugend[4]; // [rsp+D8h] [rbp-28h] BYREF
  void *v582; // [rsp+E8h] [rbp-18h]
  unsigned int v583; // [rsp+F0h] [rbp-10h]
  LPVOID v584; // [rsp+F8h] [rbp-8h]
  int v585; // [rsp+100h] [rbp+0h]
  void *v586; // [rsp+108h] [rbp+8h]
  unsigned int *v587; // [rsp+110h] [rbp+10h]
  SIZE_T v588; // [rsp+118h] [rbp+18h]
  int v589; // [rsp+120h] [rbp+20h]
  int v590; // [rsp+124h] [rbp+24h] BYREF
  size_t v591; // [rsp+128h] [rbp+28h] BYREF
  SIZE_T v592; // [rsp+130h] [rbp+30h]
  size_t pcchLength; // [rsp+138h] [rbp+38h] BYREF
  HMODULE phModule; // [rsp+140h] [rbp+40h] BYREF
  HMODULE hModule; // [rsp+148h] [rbp+48h] BYREF
  __int128 v596; // [rsp+150h] [rbp+50h] BYREF
  __int128 v597; // [rsp+160h] [rbp+60h]
  __int128 v598; // [rsp+170h] [rbp+70h] BYREF
  __int128 v599; // [rsp+180h] [rbp+80h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h] BYREF
  char *uAddend; // [rsp+208h] [rbp+108h]
  SIZE_T v602; // [rsp+210h] [rbp+110h]
  char *puResult; // [rsp+218h] [rbp+118h] BYREF

  if ( GetSystemMetrics(67) )
  {
    return 1LL;
  }
  v589 = 0;
  v590 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  v1 = 0LL;
  v2 = v0;
  if ( !v0 )
  {
    v8 = -2147024882;
    goto LABEL_12;
  }
  v582 = v0;
  *(_OWORD *)Src = 0LL;
  v542 = 0LL;
  v572 = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v602) = -805306367;
  v546 = v4;
  v585 = -1;
  if ( !v4 )
  {
    v9 = 0;
    v11 = 0LL;
    v8 = -1073741801;
    LODWORD(uAddend) = 0;
    v10 = 0;
    goto LABEL_29;
  }
  *v4 = xmmword_180724110;
  v4[1] = xmmword_180724120;
  v4[2] = xmmword_180724130;
  v4[3] = xmmword_180724140;
  v4[4] = xmmword_180724150;
  v4[5] = xmmword_180724160;
  v4[6] = xmmword_180724170;
  v4[7] = xmmword_180724180;
  v4[8] = xmmword_180724190;
  v4[9] = xmmword_1807241A0;
  v5 = GetProcessHeap();
  v6 = (char *)HeapAlloc(v5, 8u, 8uLL);
  puResult = v6;
  if ( !v6 )
  {
    v9 = 0;
    v8 = -1073741801;
    LODWORD(uAddend) = 0;
    v10 = 0;
    goto LABEL_10;
  }
  *(_QWORD *)v6 = qword_180724108;
  v542 = v6;
  v588 = __rdtsc();
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"Personalization-Enabled", (unsigned __int64)HIDWORD(v588) << 32, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    v8 = -1073741762;
    goto LABEL_8;
  }
  if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
  {
    v8 = -1073741675;
LABEL_8:
    v9 = 0;
    v10 = 0;
    LODWORD(uAddend) = 0;
LABEL_9:
    v542 = v7;
LABEL_10:
    v11 = v546;
    goto LABEL_29;
  }
  v9 = 0;
  LODWORD(lpMem) = 0;
  v80 = 2 * pcchLength + 200;
  LODWORD(uAddend) = 0;
  v10 = 0;
  v81 = -1;
  if ( v80 >= 0xC4 )
  {
    v81 = 2 * pcchLength + 200;
  }
  v8 = v80 < 0xC4 ? -805306219 : 0x10000000;
  if ( v80 < 0xC4
    || ((v82 = v81 + 8, v81 + 8 < v81) ? (v83 = -1, v84 = 7) : (v83 = v81 + 8, v84 = v81 + 16),
        v8 = v82 < v81 ? -805306219 : 0x10000000,
        v82 < v81) )
  {
    LODWORD(uAddend) = 0;
LABEL_779:
    v542 = v7;
    goto LABEL_27;
  }
  v85 = -1;
  if ( v84 >= v83 )
  {
    v85 = v84;
  }
  v8 = v84 < v83 ? -805306219 : 0x10000000;
  if ( v84 < v83 )
  {
    goto LABEL_779;
  }
  HIDWORD(Src[0]) = v85;
  v86 = v85;
  v87 = GetProcessHeap();
  v88 = HeapAlloc(v87, 8u, v86);
  if ( !v88 )
  {
    v28 = puResult;
    v8 = -1073741801;
    LODWORD(uAddend) = 0;
    goto LABEL_53;
  }
  Src[1] = v88;
  LODWORD(uAddend) = 0;
  v89 = 1;
  if ( v88 + 1 < v88 )
  {
    goto LABEL_26;
  }
  if ( v88 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
  {
    goto LABEL_741;
  }
  *v88 = 4;
  v88[1] = 0;
  v90 = (char *)Src[1];
  if ( Src[1] )
  {
    for ( i = 0; !i; ++i )
    {
      v92 = *(_DWORD *)v90 + 4;
      if ( *(_DWORD *)v90 >= 0xFFFFFFFC || &v90[v92] < v90 )
      {
        goto LABEL_26;
      }
      v90 += v92;
    }
    if ( v90 + 4 < v90 )
    {
      goto LABEL_26;
    }
    if ( v90 + 164 > (char *)Src[1] + HIDWORD(Src[0]) )
    {
      goto LABEL_741;
    }
    v93 = v546;
    *(_DWORD *)v90 = 160;
    *(_OWORD *)(v90 + 4) = *v546;
    *(_OWORD *)(v90 + 20) = v546[1];
    *(_OWORD *)(v90 + 36) = v546[2];
    *(_OWORD *)(v90 + 52) = v546[3];
    *(_OWORD *)(v90 + 68) = v546[4];
    *(_OWORD *)(v90 + 84) = v546[5];
    *(_OWORD *)(v90 + 100) = v546[6];
    *(_OWORD *)(v90 + 116) = v546[7];
    *(_OWORD *)(v90 + 132) = v546[8];
    *(_OWORD *)(v90 + 148) = v546[9];
  }
  else
  {
    LODWORD(puResult) = 0;
    v8 = RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult);
    if ( v8 < 0 )
    {
      goto LABEL_27;
    }
    v8 = RtlUIntAdd(HIDWORD(Src[0]), (UINT)puResult, (UINT *)Src + 1);
    if ( v8 < 0 )
    {
      goto LABEL_27;
    }
    v93 = v546;
  }
  v94 = (char *)Src[1];
  LODWORD(Src[0]) = v89 + 1;
  if ( Src[1] )
  {
    for ( j = 0; j < v89 + 1; j += v89 )
    {
      v96 = *(_DWORD *)v94 + 4;
      if ( *(_DWORD *)v94 >= 0xFFFFFFFC || &v94[v96] < v94 )
      {
        goto LABEL_101;
      }
      v94 += v96;
    }
    if ( v94 + 4 < v94 )
    {
LABEL_101:
      v8 = -1073741675;
      goto LABEL_102;
    }
    if ( v94 + 12 > (char *)Src[1] + HIDWORD(Src[0]) )
    {
LABEL_738:
      v8 = -1073741789;
      goto LABEL_102;
    }
    *(_DWORD *)v94 = 8;
    *(_QWORD *)(v94 + 4) = *(_QWORD *)v542;
  }
  else
  {
    LODWORD(puResult) = 0;
    v8 = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
    if ( v8 < 0 )
    {
      goto LABEL_102;
    }
    v8 = RtlUIntAdd(HIDWORD(Src[0]), (UINT)puResult, (UINT *)Src + 1);
    if ( v8 < 0 )
    {
      goto LABEL_102;
    }
  }
  v97 = (char *)Src[1];
  v98 = v89 + LODWORD(Src[0]);
  LODWORD(Src[0]) += v89;
  if ( Src[1] )
  {
    for ( k = 0; k < v98; k += v89 )
    {
      v100 = *(_DWORD *)v97 + 4;
      if ( *(_DWORD *)v97 >= 0xFFFFFFFC || &v97[v100] < v97 )
      {
        goto LABEL_101;
      }
      v97 += v100;
    }
    if ( v97 + 4 >= v97 )
    {
      if ( v97 + 12 <= (char *)Src[1] + HIDWORD(Src[0]) )
      {
        v101 = v588;
        *(_DWORD *)v97 = 8;
        *(_QWORD *)(v97 + 4) = v101;
LABEL_115:
        LODWORD(Src[0]) += v89;
        v591 = 0LL;
        if ( StringLengthWorkerW(L"Personalization-Enabled", (size_t)v97, &v591) < 0 )
        {
          v591 = 0LL;
          v8 = -1073741762;
          goto LABEL_52;
        }
        v103 = v591 + 1;
        if ( v591 + 1 < v591 )
        {
          v591 = -1LL;
          v8 = -1073741675;
          goto LABEL_52;
        }
        ++v591;
        v105 = (unsigned int)(2 * v103);
        if ( (_DWORD)v105 )
        {
          v106 = Src[1];
          if ( Src[1] )
          {
            for ( m = 0; m < LODWORD(Src[0]); m += v102 )
            {
              v108 = *v106 + 4;
              if ( *v106 >= 0xFFFFFFFC || (_DWORD *)((char *)v106 + v108) < v106 )
              {
                goto LABEL_135;
              }
              v106 = (_DWORD *)((char *)v106 + v108);
            }
            if ( v106 + 1 < v106 )
            {
LABEL_135:
              v8 = -1073741675;
              goto LABEL_136;
            }
            if ( (char *)v106 + v105 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v8 = -1073741789;
            }
            else
            {
              *v106 = v105;
              v8 = 0;
              memcpy_0(v106 + 1, L"Personalization-Enabled", (unsigned int)v105);
              v102 = 1;
              ++LODWORD(Src[0]);
            }
          }
          else
          {
            LODWORD(puResult) = 0;
            v8 = RtlUIntAdd(4u, v105, (UINT *)&puResult);
            if ( v8 >= 0 )
            {
              v8 = RtlUIntAdd(HIDWORD(Src[0]), (UINT)puResult, (UINT *)Src + 1);
              if ( v8 >= 0 )
              {
                LODWORD(Src[0]) += v102;
                v8 = 0;
              }
            }
          }
        }
        else
        {
          v8 = -1073741811;
        }
LABEL_136:
        if ( v8 < 0 )
        {
          goto LABEL_52;
        }
        v109 = Src[1];
        if ( !Src[1] )
        {
          LODWORD(puResult) = 0;
          v8 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
          if ( v8 < 0 )
          {
            goto LABEL_27;
          }
          v8 = RtlUIntAdd(HIDWORD(Src[0]), (UINT)puResult, (UINT *)Src + 1);
          if ( v8 < 0 )
          {
            goto LABEL_27;
          }
LABEL_22:
          v14 = Src[1];
          v15 = v102 + LODWORD(Src[0]);
          LODWORD(Src[0]) += v102;
          if ( !Src[1] )
          {
            LODWORD(puResult) = 0;
            v8 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
            if ( v8 >= 0 )
            {
              v8 = RtlUIntAdd(HIDWORD(Src[0]), (UINT)puResult, (UINT *)Src + 1);
              if ( v8 >= 0 )
              {
LABEL_45:
                LODWORD(Src[0]) += v102;
                lpMem = (LPVOID)__rdtsc();
                v22 = HIDWORD(Src[0]) + 8;
                if ( HIDWORD(Src[0]) < 0xFFFFFFF8 )
                {
                  v23 = 8 * (unsigned int)(((unsigned __int64)v22 + 7) >> 3);
                  if ( (unsigned int)v23 >= v22 )
                  {
                    v24 = GetProcessHeap();
                    v25 = HeapAlloc(v24, 8u, (unsigned int)v23);
                    if ( !v25 )
                    {
                      v8 = -805306345;
                      goto LABEL_52;
                    }
                    v26 = v25 + 1;
                    *v25 = Src[0];
                    if ( v25 + 1 >= v25 )
                    {
                      *v26 = HIDWORD(Src[0]);
                      if ( v25 + 2 >= v26 )
                      {
                        v583 = 0;
                        v541 = 0LL;
                        v544 = 0LL;
                        ullAugend = 0LL;
                        v561 = 0LL;
                        v578 = 0LL;
                        *(_QWORD *)&v25[v23 / 4 - 2] = lpMem;
                        memcpy_0(v25 + 2, Src[1], HIDWORD(Src[0]));
                        Size = (unsigned int)v23;
                        dwBytes = v23 + 8;
                        v576 = DirectUI::HAlloc((DirectUI *)((unsigned int)v23 + 8LL));
                        v29 = (char *)v576;
                        if ( !v576 )
                        {
                          v8 = -805306367;
LABEL_230:
                          v163 = GetProcessHeap();
                          HeapFree(v163, 0, v25);
LABEL_231:
                          if ( v541 )
                          {
                            lpMem = (LPVOID)*((_QWORD *)v541 + 1);
                            if ( lpMem )
                            {
                              v164 = GetProcessHeap();
                              HeapFree(v164, 0, lpMem);
                              *((_QWORD *)v541 + 1) = 0LL;
                            }
                            lpMem = (LPVOID)*((_QWORD *)v541 + 3);
                            if ( lpMem )
                            {
                              v165 = GetProcessHeap();
                              HeapFree(v165, 0, lpMem);
                              *((_QWORD *)v541 + 3) = 0LL;
                            }
                            lpMem = (LPVOID)*((_QWORD *)v541 + 5);
                            if ( lpMem )
                            {
                              v166 = GetProcessHeap();
                              HeapFree(v166, 0, lpMem);
                              *((_QWORD *)v541 + 5) = 0LL;
                            }
                            v167 = GetProcessHeap();
                            HeapFree(v167, 0, v541);
                          }
                          if ( v544 )
                          {
                            v168 = GetProcessHeap();
                            HeapFree(v168, 0, v544);
                          }
                          if ( ullAugend )
                          {
                            v169 = GetProcessHeap();
                            HeapFree(v169, 0, ullAugend);
                          }
                          if ( v561 )
                          {
                            lpMem = v561[1];
                            if ( lpMem )
                            {
                              v170 = GetProcessHeap();
                              HeapFree(v170, 0, lpMem);
                              v561[1] = 0LL;
                            }
                            lpMem = v561[3];
                            if ( lpMem )
                            {
                              v171 = GetProcessHeap();
                              HeapFree(v171, 0, lpMem);
                              v561[3] = 0LL;
                            }
                            lpMem = v561[5];
                            if ( lpMem )
                            {
                              v172 = GetProcessHeap();
                              HeapFree(v172, 0, lpMem);
                              v561[5] = 0LL;
                            }
                            v173 = GetProcessHeap();
                            HeapFree(v173, 0, v561);
                          }
                          v174 = v578;
                          if ( v578 )
                          {
                            v175 = GetProcessHeap();
                            HeapFree(v175, 0, v174);
                          }
                          if ( v8 < 0 )
                          {
                            goto LABEL_52;
                          }
                          if ( !v583 )
                          {
                            v8 = -1073425151;
                            goto LABEL_10;
                          }
                          if ( !v572 )
                          {
                            v8 = -1073741811;
                            goto LABEL_52;
                          }
                          LODWORD(uAddend) = v9;
                          if ( v572 + 1 >= v572 )
                          {
                            v176 = 0LL;
                            if ( *v572 )
                            {
                              v176 = v572 + 1;
                            }
                            if ( *v572 != 4 )
                            {
                              goto LABEL_776;
                            }
                            v8 = *v176;
                            if ( v8 == -805306333 )
                            {
                              v177 = -2147024774;
                              LODWORD(lpMem) = -2147024774;
                            }
                            else
                            {
                              LODWORD(lpMem) = v8;
                              v177 = v8;
                              if ( v8 != -2147024774 && v8 < 0 )
                              {
                                v7 = v542;
                                goto LABEL_9;
                              }
                            }
                            LODWORD(uAddend) = v9;
                            if ( v583 != 6 )
                            {
LABEL_405:
                              v8 = -1073425151;
                              goto LABEL_52;
                            }
                            v178 = v572;
                            for ( n = 0; ; n = 1 )
                            {
                              v180 = v178 + 1;
                              if ( n )
                              {
                                break;
                              }
                              if ( v180 < v178 )
                              {
                                goto LABEL_51;
                              }
                              v178 = (_DWORD *)((char *)v178 + (unsigned int)*v178 + 4);
                              if ( v178 < v180 )
                              {
                                goto LABEL_51;
                              }
                            }
                            if ( v180 >= v178 )
                            {
                              v181 = 0LL;
                              if ( *v178 )
                              {
                                v181 = (void **)(v178 + 1);
                              }
                              if ( *v178 != 8 )
                              {
                                goto LABEL_776;
                              }
                              LODWORD(uAddend) = v9;
                              v182 = v572;
                              v586 = *v181;
                              for ( ii = 0; ; ++ii )
                              {
                                v184 = v182 + 1;
                                if ( ii >= 2 )
                                {
                                  break;
                                }
                                if ( v184 < v182 )
                                {
                                  goto LABEL_51;
                                }
                                v182 = (_DWORD *)((char *)v182 + (unsigned int)*v182 + 4);
                                if ( v182 < v184 )
                                {
                                  goto LABEL_51;
                                }
                              }
                              if ( v184 >= v182 )
                              {
                                v185 = 0LL;
                                if ( *v182 )
                                {
                                  v185 = v182 + 1;
                                }
                                if ( *v182 != 4 )
                                {
                                  goto LABEL_776;
                                }
                                LODWORD(uAddend) = v9;
                                v186 = v572;
                                LODWORD(puResult) = *v185;
                                v187 = 0;
                                LODWORD(lpMem) = v177;
                                while ( 1 )
                                {
                                  v188 = *v186;
                                  v189 = v186 + 1;
                                  if ( v187 >= 3 )
                                  {
                                    break;
                                  }
                                  if ( v189 < v186 )
                                  {
                                    goto LABEL_284;
                                  }
                                  v186 = (unsigned int *)((char *)v186 + v188 + 4);
                                  if ( v186 < v189 )
                                  {
                                    goto LABEL_284;
                                  }
                                  ++v187;
                                }
                                if ( v189 < v186 )
                                {
LABEL_284:
                                  v8 = -1073741675;
                                  goto LABEL_27;
                                }
                                v190 = 0LL;
                                if ( (_DWORD)v188 )
                                {
                                  v190 = v186 + 1;
                                }
                                v191 = v572;
                                for ( jj = 0; ; ++jj )
                                {
                                  v193 = v191 + 1;
                                  if ( jj >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v193 < v191 )
                                  {
                                    goto LABEL_51;
                                  }
                                  v191 = (_DWORD *)((char *)v191 + (unsigned int)*v191 + 4);
                                  if ( v191 < v193 )
                                  {
                                    goto LABEL_51;
                                  }
                                }
                                if ( v193 >= v191 )
                                {
                                  v194 = 0LL;
                                  if ( *v191 )
                                  {
                                    v194 = v191 + 1;
                                  }
                                  if ( *v191 != 4 )
                                  {
                                    goto LABEL_776;
                                  }
                                  LODWORD(uAddend) = v9;
                                  v195 = v572;
                                  LODWORD(v578) = *v194;
                                  v196 = 0;
                                  LODWORD(lpMem) = v177;
                                  while ( 1 )
                                  {
                                    v197 = v195 + 1;
                                    if ( v196 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v197 < v195 )
                                    {
                                      goto LABEL_51;
                                    }
                                    v195 = (_DWORD *)((char *)v195 + (unsigned int)*v195 + 4);
                                    if ( v195 < v197 )
                                    {
                                      goto LABEL_51;
                                    }
                                    ++v196;
                                  }
                                  if ( v197 >= v195 )
                                  {
                                    v104 = 0LL;
                                    if ( *v195 )
                                    {
                                      v104 = v195 + 1;
                                    }
                                    if ( *v195 == 4 )
                                    {
                                      if ( (void *)v588 == v586 )
                                      {
                                        v9 = (int)puResult;
                                        v10 = *v104;
                                        LODWORD(uAddend) = (_DWORD)puResult;
                                        if ( (unsigned int)v578 <= 4 && (unsigned int)v188 <= 4 )
                                        {
                                          memcpy_0(v582, v190, v188);
                                          v8 = 0;
                                          v11 = v546;
                                          goto LABEL_128;
                                        }
                                        v8 = -2147024774;
                                        goto LABEL_52;
                                      }
                                      LODWORD(uAddend) = v9;
                                      goto LABEL_405;
                                    }
LABEL_776:
                                    v8 = -1073741789;
                                    goto LABEL_52;
                                  }
                                }
                              }
                            }
                          }
LABEL_51:
                          v8 = -1073741675;
LABEL_52:
                          v28 = v542;
LABEL_53:
                          v542 = v28;
                          goto LABEL_10;
                        }
                        v30 = 0;
                        v31 = 0LL;
                        v32 = (unsigned __int8 *)v25;
                        v33 = v25;
                        do
                        {
                          v30 ^= *((_BYTE *)v33 + v31);
                          v25 = v32;
                          ++v31;
                          v558 = v32;
                        }
                        while ( v31 < Size );
                        LOBYTE(lpMem) = v30;
                        v580 = (SIZE_T)v576;
                        LODWORD(uAddend) = 0;
                        LODWORD(puResult) = 0;
                        v34 = Size & 7;
                        if ( (Size & 7) == 0 )
                        {
                          v35 = 0;
                          v558 = v32;
                          v36 = -1;
                          v563 = 0;
                          v535 = 0;
                          goto LABEL_60;
                        }
                        v516 = 0;
                        v535 = 0;
                        v563 = 0;
                        do
                        {
                          v517 = *v32++;
                          LODWORD(v577) = 8 * v516;
                          if ( v516 >= 4 )
                          {
                            v535 |= v517 << (56 - v577);
                            v518 = v563;
                          }
                          else
                          {
                            v518 = (v517 << (24 - v577)) | v563;
                            v563 = v518;
                          }
                          ++v516;
                        }
                        while ( (int)v516 < (int)v34 );
                        v519 = v518 ^ 0xB17A307A;
                        v557 = 0;
                        LODWORD(v577) = v519;
                        v520 = v535 ^ 0x42F6B18D;
                        if ( (Size & 7) != 0 )
                        {
                          v521 = v576;
                          do
                          {
                            v580 = (SIZE_T)(v521 + 1);
                            if ( v557 >= 4 )
                            {
                              v520 = __ROR4__(v520, 24);
                              v522 = v520;
                            }
                            else
                            {
                              v519 = __ROR4__(v519, 24);
                              v522 = v519;
                            }
                            ++v557;
                            *v521 = v522;
                            v521 = (_BYTE *)v580;
                          }
                          while ( (int)v557 < (int)v34 );
                        }
                        if ( v34 <= 4 )
                        {
                          v36 = 0;
                          if ( v34 < 4 )
                          {
                            v35 = (unsigned int)v577 >> (32 - 8 * v34) << (32 - 8 * v34);
LABEL_60:
                            if ( Size >> 3 )
                            {
                              v37 = (_BYTE *)v580;
                              v38 = Size >> 3;
                              v39 = v535;
                              LODWORD(v577) = 45493;
                              v40 = v563;
                              do
                              {
                                v41 = v32[3] | ((v32[2] | (((*v32 << 8) | v32[1]) << 8)) << 8);
                                v42 = v32[7] | ((v32[6] | ((v32[5] | (v32[4] << 8)) << 8)) << 8);
                                v584 = v32 + 8;
                                v43 = v36 ^ v42;
                                v44 = (v36 ^ v42) - 19032;
                                v45 = __ROR4__(v35 ^ v41 ^ v44, 15);
                                v46 = v35 ^ v41 ^ v44 ^ 0xC81ECB17;
                                v47 = v43 ^ (__ROR4__(v46, 7) + 45493 * v45);
                                v48 = v46 ^ (51991 * __ROR4__(v47 - 1313519016, 9) - __ROR4__(v47, 10));
                                v49 = v47 ^ (__ROR4__(v48, 27) + 51230 * __ROR4__(v48 ^ 0xCB17, 28));
                                v50 = v48 ^ (-937506025 - (v49 ^ 0xB1B54A58));
                                v51 = v49 ^ (45493 * (v50 - 19032) - (v50 >> 6));
                                v52 = v50 ^ (19032 * (__ROR4__(v51, 15) ^ 0xCB17));
                                v53 = v51 ^ (51991 * (__ROR4__(~v52, 3) + 51230));
                                v54 = v52 ^ (v53 - 19032 + 937506025);
                                v55 = v53 ^ (v577 * (v54 ^ 0xC81E)) ^ __ROR4__(v54, 10);
                                v56 = v54 ^ __ROR4__(v55, 3) ^ (51991 * __ROR4__(v55 ^ 0x4A58, 26));
                                v57 = v55 ^ (19032 * (__ROR4__(v56, 15) - 51230));
                                v58 = v56 ^ ((v57 ^ (v57 >> 14)) >> 1) ^ (19032 * (v57 ^ 0xC81E)) ^ (19032 * __ROR4__(v57 - 51991, 29));
                                v59 = v57 ^ (45493 * (v58 - 51991) - (v58 >> 13));
                                v60 = v58 ^ __ROR4__(v59, 11) ^ (51991 * __ROR4__(-1313519016 - v59, 9));
                                v61 = v59 ^ (v60 - 51230 + 1313519016);
                                v62 = v60 ^ (19032 * (v577 ^ v61) - __ROR4__(v61, 7));
                                v63 = v61 ^ (45493 * __ROR4__(v62 ^ 0xC81E, 28) - __ROR4__(v62, 16));
                                v64 = v62 ^ (__ROR4__(v63, 4) + 51991 * __ROR4__(-1313519016 - v63, 10));
                                v65 = v63 ^ __ROR4__(v64, 9) ^ (51230 * __ROR4__(v64 + 1313519016, 4));
                                v66 = v64 ^ (19032 * __ROR4__(v65 ^ 0xC81ECB17, 24) - __ROR4__(v65, 30));
                                v67 = v65 ^ (45493 * __ROR4__(-937506025 - v66, 11) - __ROR4__(v66, 12));
                                v68 = v66 ^ (v67 >> 8) ^ (51991 * (v67 ^ 0xB1B5));
                                v35 = v40 ^ v68;
                                v37[3] = v40 ^ v68;
                                v36 = v39 ^ v68 ^ v67 ^ 0x79AB814F;
                                v69 = v40 ^ v68;
                                v32 = (unsigned __int8 *)v584;
                                v40 = v41;
                                v39 = v42;
                                v37[7] = v36;
                                v37[2] = __ROR4__(v69, 8);
                                v37[6] = __ROR4__(v36, 8);
                                v37[1] = __ROR4__(v35, 16);
                                v37[5] = __ROR4__(v36, 16);
                                *v37 = __ROR4__(v35, 24);
                                v37[4] = __ROR4__(v36, 24);
                                v37 += 8;
                                --v38;
                              }
                              while ( v38 );
                              v30 = (unsigned __int8)lpMem;
                              v10 = (int)puResult;
                              v9 = (int)uAddend;
                              v25 = v558;
                              v29 = (char *)v576;
                            }
                            *(_QWORD *)&v29[Size] = v30;
                            v70 = GetProcessHeap();
                            v71 = HeapAlloc(v70, 8u, 0x30uLL);
                            lpMem = v71;
                            v72 = v71;
                            if ( v71 )
                            {
                              puResult = (char *)v71;
                              *v71 = dwBytes;
                              v73 = GetProcessHeap();
                              v74 = HeapAlloc(v73, 8u, dwBytes);
                              if ( v74 )
                              {
                                *((_QWORD *)v72 + 1) = v74;
                                memcpy_0(v74, v576, dwBytes);
                                v72[4] = 160;
                                v75 = GetProcessHeap();
                                v76 = HeapAlloc(v75, 8u, 0xA0uLL);
                                if ( v76 )
                                {
                                  *((_QWORD *)v72 + 3) = v76;
                                  *v76 = xmmword_1807241B0;
                                  v76[1] = xmmword_1807241C0;
                                  v76[2] = xmmword_1807241D0;
                                  v76[3] = xmmword_1807241E0;
                                  v76[4] = xmmword_1807241F0;
                                  v76[5] = xmmword_180724200;
                                  v76[6] = xmmword_180724210;
                                  v76[7] = xmmword_180724220;
                                  v76[8] = xmmword_180724230;
                                  v76[9] = xmmword_180724240;
                                  v72[8] = 8;
                                  v77 = GetProcessHeap();
                                  v78 = HeapAlloc(v77, 8u, 8uLL);
                                  if ( v78 )
                                  {
                                    *((_QWORD *)v72 + 5) = v78;
                                    v79 = 0;
                                    *v78 = qword_180724250;
                                    v150 = lpMem;
                                    lpMem = 0LL;
                                    goto LABEL_206;
                                  }
                                }
                              }
                              v145 = puResult;
                              v79 = -1073741801;
                              lpMem = 0LL;
                              LODWORD(uAddend) = v9;
                              v558 = (unsigned __int8 *)v25;
                              v584 = (LPVOID)*((_QWORD *)puResult + 1);
                              if ( v584 )
                              {
                                v146 = GetProcessHeap();
                                HeapFree(v146, 0, v584);
                                v145 = puResult;
                                *((_QWORD *)puResult + 1) = 0LL;
                              }
                              v584 = (LPVOID)*((_QWORD *)v145 + 3);
                              if ( v584 )
                              {
                                v147 = GetProcessHeap();
                                HeapFree(v147, 0, v584);
                                v145 = puResult;
                                *((_QWORD *)puResult + 3) = 0LL;
                              }
                              v584 = (LPVOID)*((_QWORD *)v145 + 5);
                              if ( v584 )
                              {
                                v148 = GetProcessHeap();
                                HeapFree(v148, 0, v584);
                                *((_QWORD *)puResult + 5) = 0LL;
                              }
                              v149 = GetProcessHeap();
                              HeapFree(v149, 0, puResult);
                            }
                            else
                            {
                              v79 = -1073741801;
                              lpMem = 0LL;
                            }
                            v150 = 0LL;
LABEL_206:
                            v541 = v150;
                            v151 = GetProcessHeap();
                            HeapFree(v151, 0, v576);
                            v152 = lpMem;
                            if ( lpMem )
                            {
                              puResult = (char *)*((_QWORD *)lpMem + 1);
                              if ( puResult )
                              {
                                v153 = GetProcessHeap();
                                HeapFree(v153, 0, puResult);
                                v152 = lpMem;
                                *((_QWORD *)lpMem + 1) = 0LL;
                              }
                              puResult = (char *)v152[3];
                              if ( puResult )
                              {
                                v154 = GetProcessHeap();
                                HeapFree(v154, 0, puResult);
                                v152 = lpMem;
                                *((_QWORD *)lpMem + 3) = 0LL;
                              }
                              puResult = (char *)v152[5];
                              if ( puResult )
                              {
                                v155 = GetProcessHeap();
                                HeapFree(v155, 0, puResult);
                                *((_QWORD *)lpMem + 5) = 0LL;
                              }
                              v156 = GetProcessHeap();
                              HeapFree(v156, 0, lpMem);
                              v157 = v541;
                            }
                            else
                            {
                              v157 = v541;
                            }
                            v8 = v79 | 0x10000000;
                            if ( v8 < 0 )
                            {
                              goto LABEL_228;
                            }
                            v158 = *v157;
                            if ( *v157 >= 0xFFFFFFFC
                              || v158 + 8 < (unsigned int)(*v157 + 4)
                              || (puResult = (char *)(v157 + 4),
                                  v207 = v158 + v157[4],
                                  v207 + 8 < (unsigned int)(v158 + 8))
                              || v207 + 12 < (unsigned int)(v207 + 8)
                              || (v564 = v207 + v541[8] + 12, v564 < v207 + 12) )
                            {
                              v558 = (unsigned __int8 *)v25;
                              LODWORD(uAddend) = v9;
                              v8 = -805306219;
                              v544 = 0LL;
LABEL_223:
                              v25 = v558;
                              goto LABEL_229;
                            }
                            v208 = v207 + v541[8] + 12;
                            v209 = GetProcessHeap();
                            v210 = HeapAlloc(v209, 8u, v208);
                            lpMem = v210;
                            if ( !v210 )
                            {
                              v8 = -805306345;
                              goto LABEL_223;
                            }
                            *v210 = *v541;
                            if ( v210 + 1 < v210 )
                            {
                              goto LABEL_335;
                            }
                            memcpy_0(v210 + 1, *((const void **)v541 + 1), (unsigned int)*v541);
                            v213 = (char *)lpMem + (unsigned int)*v541;
                            uAddend = v213;
                            v214 = v213 + 4;
                            if ( v213 + 4 < (char *)lpMem + 4 )
                            {
                              goto LABEL_335;
                            }
                            v215 = puResult;
                            *(_DWORD *)v214 = *(_DWORD *)puResult;
                            if ( v213 + 8 < v214
                              || (memcpy_0(v213 + 8, *((const void **)v541 + 3), *(unsigned int *)v215),
                                  v216 = (unsigned __int64)(uAddend + 8),
                                  v217 = &uAddend[*(unsigned int *)puResult],
                                  uAddend = v217,
                                  v218 = v217 + 8,
                                  (unsigned __int64)(v217 + 8) < v216)
                              || (*(_DWORD *)v218 = v541[8], v217 + 12 < v218)
                              || (memcpy_0(v217 + 12, *((const void **)v541 + 5), (unsigned int)v541[8]),
                                  &uAddend[v541[8] + 12] < uAddend + 12) )
                            {
LABEL_335:
                              v211 = GetProcessHeap();
                              HeapFree(v211, 0, lpMem);
                              v8 = -805306219;
                              goto LABEL_336;
                            }
                            v219 = lpMem;
                            v544 = lpMem;
                            v558 = (unsigned __int8 *)v25;
                            LODWORD(uAddend) = v9;
                            v159 = (unsigned int *)Src[1];
                            if ( Src[1] && LODWORD(Src[0]) > 1 )
                            {
                              for ( kk = 0; ; kk = 1 )
                              {
                                v161 = v159 + 1;
                                v553 = *v159;
                                if ( kk )
                                {
                                  break;
                                }
                                if ( v161 < v159 )
                                {
                                  goto LABEL_222;
                                }
                                v159 = (unsigned int *)((char *)v159 + *v159 + 4);
                                if ( v159 < v161 )
                                {
                                  goto LABEL_222;
                                }
                              }
                              if ( v161 < v159 )
                              {
                                goto LABEL_222;
                              }
                              if ( LODWORD(Src[0]) > 2 )
                              {
                                Size = (SIZE_T)Src[1];
                                for ( LODWORD(v577) = 0; ; LODWORD(v577) = v577 + 1 )
                                {
                                  LODWORD(puResult) = v10;
                                  LODWORD(lpMem) = v9;
                                  dwBytesa = (SIZE_T)v2;
                                  v198 = Size + 4;
                                  v537 = *(_DWORD *)Size;
                                  v576 = v25;
                                  v568 = v219;
                                  v580 = Size + 4;
                                  if ( (unsigned int)v577 >= 2 )
                                  {
                                    break;
                                  }
                                  if ( v198 < Size )
                                  {
                                    goto LABEL_222;
                                  }
                                  Size += *(unsigned int *)Size + 4LL;
                                  if ( Size < v198 )
                                  {
                                    goto LABEL_222;
                                  }
                                }
                                if ( v580 >= Size && v553 < 0xFFFFFFB0 )
                                {
                                  v199 = v553 + 84;
                                  if ( v553 + 84 >= v553 + 80 )
                                  {
                                    v200 = v553 + v537 + 84;
                                    v554 = v200;
                                    if ( v200 >= v199 )
                                    {
                                      v544 = v219;
                                      LODWORD(uAddend) = v9;
                                      if ( v200 > 0x400000 )
                                      {
                                        v8 = -2147418113;
                                        v558 = (unsigned __int8 *)v25;
                                        goto LABEL_223;
                                      }
                                      v201 = v200;
                                      v202 = GetProcessHeap();
                                      ullAugend = (unsigned int *)HeapAlloc(v202, 8u, v201);
                                      *((_QWORD *)&v203 + 1) = ullAugend;
                                      if ( ullAugend )
                                      {
                                        *(_QWORD *)&v203 = v568;
                                        phModule = 0LL;
                                        v596 = 0LL;
                                        v597 = 0LL;
                                        if ( !v568 )
                                        {
                                          v8 = -2147024809;
                                          goto LABEL_225;
                                        }
                                        v596 = v203;
                                        LODWORD(v597) = v564;
                                        *(_QWORD *)((char *)&v597 + 4) = v554;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v205 = ProcAddress(134LL, &v596);
                                          v8 = v205 | 0x10000000;
                                          if ( v205 >= 0 )
                                          {
                                            v206 = DWORD1(v597);
                                            goto LABEL_349;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v8 = LastError;
                                          if ( LastError > 0 )
                                          {
                                            v8 = (unsigned __int16)LastError | 0x80070000;
                                          }
                                          if ( v8 >= 0 )
                                          {
                                            v8 = -2147467259;
                                            goto LABEL_767;
                                          }
                                        }
                                        v206 = v554;
                                        if ( v8 != -805306333 )
                                        {
                                          if ( v8 >= 0 )
                                          {
LABEL_349:
                                            if ( v206 < 4 )
                                            {
                                              v8 = -805306306;
                                              v544 = v568;
                                              goto LABEL_228;
                                            }
                                            *((_QWORD *)&v203 + 1) = ullAugend;
                                            v580 = (SIZE_T)(ullAugend + 1);
                                            if ( ullAugend + 1 < ullAugend )
                                            {
                                              goto LABEL_224;
                                            }
                                            v221 = *ullAugend;
                                            LODWORD(v577) = v221;
                                            if ( v206 - 4 >= (unsigned int)v221 )
                                            {
                                              v222 = (char *)ullAugend + v221;
                                              Size = v221;
                                              v223 = (unsigned __int64)ullAugend + v221 + 4;
                                              if ( v223 < (unsigned __int64)(ullAugend + 1) )
                                              {
                                                goto LABEL_224;
                                              }
                                              v224 = v221 + 4;
                                              if ( (unsigned int)v221 >= 0xFFFFFFFC )
                                              {
                                                goto LABEL_224;
                                              }
                                              if ( v206 - v224 >= 4 )
                                              {
                                                v559 = v222 + 8;
                                                if ( (unsigned __int64)(v222 + 8) >= v223 && (int)v221 + 8 >= v224 )
                                                {
                                                  v225 = *((unsigned int *)v222 + 1);
                                                  v555 = v225;
                                                  if ( v206 - ((_DWORD)v221 + 8) < (unsigned int)v225 )
                                                  {
                                                    goto LABEL_771;
                                                  }
                                                  v592 = *((unsigned int *)v222 + 1);
                                                  v584 = &v222[v225 + 8];
                                                  if ( v584 >= v222 + 8 )
                                                  {
                                                    v226 = v225 + v221 + 8;
                                                    if ( v226 >= (int)v221 + 8 )
                                                    {
                                                      if ( v206 - v226 >= 4 )
                                                      {
                                                        v586 = &v222[v225 + 12];
                                                        if ( v586 >= v584 )
                                                        {
                                                          v227 = v225 + v221 + 12;
                                                          if ( v227 >= v226 )
                                                          {
                                                            v228 = *(_DWORD *)v584;
                                                            v565 = *(_DWORD *)v584;
                                                            if ( v206 - v227 >= *(_DWORD *)v584 )
                                                            {
                                                              v229 = v228 + v225 + v221 + 12;
                                                              if ( v229 < v227 )
                                                              {
                                                                v8 = -805306219;
                                                                goto LABEL_229;
                                                              }
                                                              if ( v206 == v229
                                                                && v228 + (_DWORD)v225 + (_DWORD)v221 + 12LL == v206 )
                                                              {
                                                                v230 = GetProcessHeap();
                                                                v231 = HeapAlloc(v230, 8u, 0x30uLL);
                                                                v538 = v231;
                                                                v232 = v231;
                                                                if ( v231 )
                                                                {
                                                                  v233 = (const void *)v580;
                                                                  if ( v580 )
                                                                  {
                                                                    *(_DWORD *)v231 = v577;
                                                                    v234 = GetProcessHeap();
                                                                    v235 = Size;
                                                                    v236 = HeapAlloc(v234, 8u, Size);
                                                                    if ( !v236 )
                                                                    {
                                                                      goto LABEL_378;
                                                                    }
                                                                    v232[1] = v236;
                                                                    memcpy_0(v236, v233, v235);
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v231 = 0;
                                                                    v231[1] = 0LL;
                                                                  }
                                                                  if ( v559 )
                                                                  {
                                                                    *((_DWORD *)v232 + 4) = v555;
                                                                    v237 = GetProcessHeap();
                                                                    v238 = v592;
                                                                    v239 = HeapAlloc(v237, 8u, v592);
                                                                    if ( !v239 )
                                                                    {
                                                                      goto LABEL_378;
                                                                    }
                                                                    v232[3] = v239;
                                                                    memcpy_0(v239, v559, v238);
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v232 + 4) = 0;
                                                                    v232[3] = 0LL;
                                                                  }
                                                                  v240 = v586;
                                                                  if ( !v586 )
                                                                  {
                                                                    *((_DWORD *)v232 + 8) = 0;
                                                                    v232[5] = 0LL;
                                                                    goto LABEL_377;
                                                                  }
                                                                  *((_DWORD *)v232 + 8) = v565;
                                                                  v241 = GetProcessHeap();
                                                                  v242 = HeapAlloc(v241, 8u, v565);
                                                                  if ( v242 )
                                                                  {
                                                                    v232[5] = v242;
                                                                    memcpy_0(v242, v240, v565);
LABEL_377:
                                                                    v25 = v576;
                                                                    v2 = (_DWORD *)dwBytesa;
                                                                    v9 = (int)lpMem;
                                                                    v544 = v568;
                                                                    v561 = (LPVOID *)v232;
                                                                    v243 = 0;
                                                                    v10 = (int)puResult;
                                                                    goto LABEL_385;
                                                                  }
LABEL_378:
                                                                  v243 = -1073741801;
                                                                  v9 = (int)lpMem;
                                                                  v25 = v576;
                                                                  v2 = (_DWORD *)dwBytesa;
                                                                  v10 = (int)puResult;
                                                                  v544 = v568;
                                                                  v244 = v538;
                                                                  v245 = (void *)v538[1];
                                                                  LODWORD(uAddend) = (_DWORD)lpMem;
                                                                  lpMem = v245;
                                                                  if ( v245 )
                                                                  {
                                                                    v246 = GetProcessHeap();
                                                                    HeapFree(v246, 0, lpMem);
                                                                    v244 = v538;
                                                                    v538[1] = 0LL;
                                                                  }
                                                                  lpMem = (LPVOID)v244[3];
                                                                  if ( lpMem )
                                                                  {
                                                                    v247 = GetProcessHeap();
                                                                    HeapFree(v247, 0, lpMem);
                                                                    v244 = v538;
                                                                    v538[3] = 0LL;
                                                                  }
                                                                  lpMem = (LPVOID)v244[5];
                                                                  if ( lpMem )
                                                                  {
                                                                    v248 = GetProcessHeap();
                                                                    HeapFree(v248, 0, lpMem);
                                                                    v538[5] = 0LL;
                                                                  }
                                                                  v249 = GetProcessHeap();
                                                                  HeapFree(v249, 0, v538);
LABEL_385:
                                                                  LODWORD(puResult) = v10;
                                                                  LODWORD(uAddend) = v9;
                                                                  v569 = v2;
                                                                  v558 = (unsigned __int8 *)v25;
                                                                  v8 = v243 | 0x10000000;
                                                                  if ( v8 < 0 )
                                                                  {
                                                                    goto LABEL_229;
                                                                  }
                                                                  if ( !v561
                                                                    || (v250 = v561[1], (Size = (SIZE_T)v250) == 0)
                                                                    || !*(_DWORD *)v561 )
                                                                  {
                                                                    v8 = -805306355;
                                                                    goto LABEL_401;
                                                                  }
                                                                  v584 = (LPVOID)(*(unsigned int *)v561 - 8LL);
                                                                  v251 = (unsigned __int64)v584;
                                                                  v592 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v584);
                                                                  v252 = (unsigned int *)v592;
                                                                  if ( !v592 )
                                                                  {
LABEL_400:
                                                                    v8 = -805306367;
LABEL_401:
                                                                    v578 = 0LL;
                                                                    goto LABEL_223;
                                                                  }
                                                                  v253 = 0;
                                                                  LOBYTE(lpMem) = 0;
                                                                  v576 = v250;
                                                                  v254 = (unsigned __int8 *)v250;
                                                                  v580 = v592;
                                                                  v255 = v251 & 7;
                                                                  if ( (v251 & 7) != 0 )
                                                                  {
                                                                    v290 = 0;
                                                                    v291 = 0;
                                                                    LODWORD(v577) = 0;
                                                                    v566 = 0;
                                                                    do
                                                                    {
                                                                      v292 = *v254++;
                                                                      LODWORD(v577) = 8 * v291;
                                                                      if ( (unsigned int)v291 >= 4 )
                                                                      {
                                                                        v293 = v566;
                                                                        v290 |= v292 << (56 - v577);
                                                                      }
                                                                      else
                                                                      {
                                                                        v293 = (v292 << (24 - v577)) | v566;
                                                                        v566 = v293;
                                                                      }
                                                                      ++v291;
                                                                    }
                                                                    while ( v291 < (int)v255 );
                                                                    LODWORD(v577) = v290;
                                                                    v576 = v254;
                                                                    v257 = v293 ^ 0x92F65A5;
                                                                    v294 = v290 ^ 0x699A899C;
                                                                    v295 = 0;
                                                                    v296 = v293 ^ 0x92F65A5;
                                                                    v297 = v294;
                                                                    if ( (v251 & 7) != 0 )
                                                                    {
                                                                      v298 = (_BYTE *)v592;
                                                                      do
                                                                      {
                                                                        v586 = v298 + 1;
                                                                        if ( (unsigned int)v295 >= 4 )
                                                                        {
                                                                          v297 = __ROR4__(v297, 24);
                                                                          v299 = v297;
                                                                        }
                                                                        else
                                                                        {
                                                                          v296 = __ROR4__(v296, 24);
                                                                          v299 = v296;
                                                                        }
                                                                        *v298 = v299;
                                                                        ++v295;
                                                                        v298 = v586;
                                                                      }
                                                                      while ( v295 < (int)v255 );
                                                                      v580 = (SIZE_T)v586;
                                                                    }
                                                                    if ( (unsigned int)v255 <= 4 )
                                                                    {
                                                                      v256 = 0;
                                                                      if ( (unsigned int)v255 < 4 )
                                                                      {
                                                                        v255 = (unsigned int)(32 - 8 * v255);
                                                                        v257 = v257 >> v255 << v255;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v255 = (unsigned int)(64 - 8 * v255);
                                                                      v256 = v294 >> v255 << v255;
                                                                    }
                                                                    v254 = (unsigned __int8 *)v576;
                                                                  }
                                                                  else
                                                                  {
                                                                    v256 = 0;
                                                                    v566 = v251 & 7;
                                                                    v257 = 0;
                                                                    LODWORD(v577) = -1;
                                                                  }
                                                                  if ( v251 >> 3 )
                                                                  {
                                                                    v258 = (_BYTE *)v580;
                                                                    v259 = -1399295199;
                                                                    v260 = v566;
                                                                    v261 = v251 >> 3;
                                                                    v262 = v577;
                                                                    LODWORD(v578) = -1399295199;
                                                                    do
                                                                    {
                                                                      v263 = v254[3] | ((v254[2] | ((v254[1] | (*v254 << 8)) << 8)) << 8);
                                                                      v264 = v257 ^ v263;
                                                                      v265 = v254[7] | ((v254[6] | ((v254[5] | (v254[4] << 8)) << 8)) << 8);
                                                                      v576 = v254 + 8;
                                                                      v266 = v256 ^ v265 ^ v257 ^ v263 ^ v259;
                                                                      v267 = v264 ^ (__ROR4__(v266, 22)
                                                                                   + 4991
                                                                                   * __ROR4__(v266 + 1419157410, 27));
                                                                      v268 = v266 ^ (43881
                                                                                   * __ROR4__(v267 + 133239679, 9)
                                                                                   - __ROR4__(v267, 30));
                                                                      v269 = v267 ^ (24670 * (v268 - 4991) - (v268 >> 13));
                                                                      v270 = v268 ^ (2033 * __ROR4__(v269 ^ 0xAB69, 26)
                                                                                   - __ROR4__(v269, 30));
                                                                      v271 = v269 ^ (133239679 - (v270 ^ 0xAB69605E));
                                                                      v272 = v270 ^ (43881 * (v271 ^ 0x137F)) ^ __ROR4__(v271, 6);
                                                                      v273 = v271 ^ (__ROR4__(v272, 30)
                                                                                   + 24670
                                                                                   * __ROR4__(v272 + 133239679, 15));
                                                                      v274 = v272 ^ (2033
                                                                                   * __ROR4__(v273 + 1419157410, 14)
                                                                                   - __ROR4__(v273, 24));
                                                                      v275 = v273 ^ __ROR4__(v274, 10) ^ (4991 * __ROR4__(v274 ^ 0xAB69605E, 12));
                                                                      v276 = v275 ^ (2033
                                                                                   * (__ROR4__(
                                                                                        ~(v274 ^ (v275 >> 10) ^ (43881 * (v275 ^ 0x7F1))),
                                                                                        5)
                                                                                    + 24670));
                                                                      v277 = v274 ^ (v275 >> 10) ^ (43881
                                                                                                  * (v275 ^ 0x7F1)) ^ (v276 - 2033) ^ 0xAB69605E;
                                                                      v278 = v276 ^ ((v277 >> 2)
                                                                                   + 4991 * __ROR4__(v277 ^ 0x7F1, 30));
                                                                      v279 = v277 ^ (__ROR4__(v278, 25)
                                                                                   + 43881
                                                                                   * __ROR4__(v278 - 133239679, 6));
                                                                      v280 = v278 ^ (24670 * (v279 ^ 0x137F)
                                                                                   + __ROR4__(v279, 9));
                                                                      v281 = v279 ^ (__ROR4__(v280, 25)
                                                                                   + 2033 * __ROR4__(v280 ^ 0xAB69, 27));
                                                                      v282 = v280 ^ v281 ^ 0xAC987321;
                                                                      v283 = v281 ^ (4991 * (__ROR4__(v282, 3) - 43881));
                                                                      v284 = v282 ^ (24670
                                                                                   * __ROR4__(v283 - 133239679, 1)
                                                                                   - __ROR4__(v283, 6));
                                                                      v285 = v283 ^ (__ROR4__(v284, 18)
                                                                                   + 2033
                                                                                   * __ROR4__(v284 - 1419157410, 29));
                                                                      v254 = (unsigned __int8 *)v576;
                                                                      v255 = v284 ^ (unsigned int)(4991
                                                                                                 * __ROR4__(
                                                                                                     v285 - 1419157410,
                                                                                                     17)
                                                                                                 - __ROR4__(v285, 14));
                                                                      v286 = v285 ^ ((unsigned int)v255 >> 3) ^ (43881 * (v255 ^ 0x605E));
                                                                      v287 = __ROR4__(v286, 30);
                                                                      v288 = v286 ^ 0x7F1137F;
                                                                      v256 = v262 ^ v286;
                                                                      v262 = v265;
                                                                      v259 = (int)v578;
                                                                      v257 = v260 ^ v255 ^ v287 ^ (24670
                                                                                                 * __ROR4__(v288, 28));
                                                                      v260 = v263;
                                                                      v258[3] = v257;
                                                                      v258[7] = v256;
                                                                      v258[2] = __ROR4__(v257, 8);
                                                                      v258[6] = __ROR4__(v256, 8);
                                                                      v258[1] = __ROR4__(v257, 16);
                                                                      v258[5] = __ROR4__(v256, 16);
                                                                      *v258 = __ROR4__(v257, 24);
                                                                      v258[4] = __ROR4__(v256, 24);
                                                                      v258 += 8;
                                                                      --v261;
                                                                    }
                                                                    while ( v261 );
                                                                    v253 = (unsigned __int8)lpMem;
                                                                    v2 = v569;
                                                                    v10 = (int)puResult;
                                                                    v9 = (int)uAddend;
                                                                    v252 = (unsigned int *)v592;
                                                                    v251 = (unsigned __int64)v584;
                                                                  }
                                                                  for ( mm = 0LL; mm < v251; ++mm )
                                                                  {
                                                                    v253 ^= *((_BYTE *)v252 + mm);
                                                                  }
                                                                  if ( v253 != *(_QWORD *)(v251 + Size) )
                                                                  {
                                                                    DirectUI::HFree((DirectUI *)v252, (void *)v255);
                                                                    goto LABEL_400;
                                                                  }
                                                                  v494 = v541;
                                                                  v498 = v544;
                                                                  v497 = ullAugend;
                                                                  v499 = v561;
                                                                  v25 = v558;
                                                                  LODWORD(uAddend) = v9;
                                                                  v578 = v252;
                                                                  if ( (unsigned int)v251 < 4 )
                                                                  {
                                                                    v492 = -1073741762;
                                                                    goto LABEL_664;
                                                                  }
                                                                  v500 = v252;
                                                                  v592 = (SIZE_T)(v252 + 1);
                                                                  if ( v252 + 1 < v252 )
                                                                  {
                                                                    goto LABEL_680;
                                                                  }
                                                                  if ( (unsigned int)(v251 - 4) >= 4 )
                                                                  {
                                                                    v493 = (char *)(v252 + 2);
                                                                    v584 = v252 + 2;
                                                                    if ( v252 + 2 < v252 + 1 )
                                                                    {
LABEL_679:
                                                                      v494 = v541;
LABEL_680:
                                                                      v492 = -1073741675;
                                                                      goto LABEL_681;
                                                                    }
                                                                    if ( (int)v251 - 8 >= v252[1] )
                                                                    {
                                                                      if ( v252[1] < 0xFFFFFFF8 )
                                                                      {
                                                                        dwBytesd = v252[1];
                                                                        puResult = (char *)v252 + dwBytesd + 8;
                                                                        lpMem = (LPVOID)(unsigned int)v251;
                                                                        if ( (char *)v252 + (unsigned int)v251 >= puResult
                                                                          && (unsigned __int64)lpMem - dwBytesd - 8 < 8 )
                                                                        {
                                                                          v494 = v541;
                                                                          LODWORD(lpMem) = 0;
                                                                          LODWORD(uAddend) = v9;
                                                                          if ( v252 != (unsigned int *)-8LL )
                                                                          {
                                                                            if ( puResult < v493 )
                                                                            {
LABEL_663:
                                                                              v492 = -1073741675;
                                                                            }
                                                                            else
                                                                            {
                                                                              v578 = v252;
                                                                              while ( 1 )
                                                                              {
                                                                                v492 = 0;
                                                                                if ( v493 >= puResult )
                                                                                {
                                                                                  break;
                                                                                }
                                                                                if ( v493 + 4 < v493 )
                                                                                {
                                                                                  goto LABEL_663;
                                                                                }
                                                                                if ( v493 + 4 > puResult )
                                                                                {
                                                                                  goto LABEL_687;
                                                                                }
                                                                                v491 = (unsigned int)(*(_DWORD *)v493 + 4);
                                                                                if ( *(_DWORD *)v493 >= 0xFFFFFFFC )
                                                                                {
                                                                                  goto LABEL_663;
                                                                                }
                                                                                v586 = &v493[v491];
                                                                                if ( &v493[v491] < v493 )
                                                                                {
                                                                                  goto LABEL_663;
                                                                                }
                                                                                v493 = (char *)v586;
                                                                                v494 = v541;
                                                                                LODWORD(uAddend) = v9;
                                                                                v544 = v498;
                                                                                ullAugend = v497;
                                                                                v561 = v499;
                                                                                v578 = v252;
                                                                                if ( v586 > puResult )
                                                                                {
                                                                                  v492 = -1073741811;
                                                                                  v578 = v252;
                                                                                  goto LABEL_682;
                                                                                }
                                                                                LODWORD(lpMem) = (_DWORD)lpMem + 1;
                                                                              }
                                                                              if ( v493 == puResult )
                                                                              {
                                                                                goto LABEL_672;
                                                                              }
LABEL_687:
                                                                              v492 = -1073741811;
                                                                            }
                                                                            goto LABEL_664;
                                                                          }
                                                                          v492 = 0;
                                                                          v578 = (LPVOID)-8LL;
LABEL_672:
                                                                          v495 = 0LL;
                                                                          LODWORD(puResult) = *v252;
                                                                          Size = 0LL;
                                                                          if ( *(_DWORD *)v592 )
                                                                          {
                                                                            v496 = GetProcessHeap();
                                                                            Size = (SIZE_T)HeapAlloc(v496, 8u, dwBytesd);
                                                                            v495 = (void *)Size;
                                                                            if ( !Size )
                                                                            {
                                                                              v492 = -1073741801;
                                                                              goto LABEL_664;
                                                                            }
                                                                            v494 = v541;
                                                                            v492 = 0;
                                                                            v497 = ullAugend;
                                                                            v498 = v544;
                                                                            v499 = v561;
                                                                            v500 = v578;
                                                                          }
                                                                          LODWORD(uAddend) = v9;
                                                                          v541 = v494;
                                                                          v544 = v498;
                                                                          ullAugend = v497;
                                                                          v561 = v499;
                                                                          v578 = v500;
                                                                          if ( v584 )
                                                                          {
                                                                            memcpy_0(v495, v584, dwBytesd);
                                                                            v494 = v541;
                                                                            v497 = ullAugend;
                                                                            v498 = v544;
                                                                            v499 = v561;
                                                                            v500 = v578;
                                                                          }
                                                                          v583 = (unsigned int)lpMem;
                                                                          if ( (_DWORD)puResult != (_DWORD)lpMem )
                                                                          {
                                                                            v492 = -1073741762;
                                                                            v572 = (_DWORD *)Size;
                                                                            goto LABEL_664;
                                                                          }
                                                                          v541 = v494;
                                                                          v572 = (_DWORD *)Size;
                                                                          v578 = v500;
LABEL_683:
                                                                          v561 = v499;
                                                                          ullAugend = v497;
                                                                          v544 = v498;
                                                                          LODWORD(uAddend) = v9;
LABEL_664:
                                                                          v8 = v492 | 0x10000000;
LABEL_229:
                                                                          if ( !v25 )
                                                                          {
                                                                            goto LABEL_231;
                                                                          }
                                                                          goto LABEL_230;
                                                                        }
                                                                        goto LABEL_707;
                                                                      }
                                                                      goto LABEL_679;
                                                                    }
                                                                  }
LABEL_707:
                                                                  v494 = v541;
                                                                  v492 = -1073741762;
LABEL_681:
                                                                  v578 = v252;
LABEL_682:
                                                                  v541 = v494;
                                                                  goto LABEL_683;
                                                                }
                                                                v8 = -805306345;
                                                                v9 = (int)lpMem;
                                                                v10 = (int)puResult;
                                                                v544 = v568;
LABEL_228:
                                                                LODWORD(uAddend) = v9;
                                                                goto LABEL_229;
                                                              }
                                                            }
                                                            goto LABEL_771;
                                                          }
                                                        }
                                                        goto LABEL_224;
                                                      }
LABEL_771:
                                                      v8 = -805306306;
                                                      v544 = v568;
                                                      goto LABEL_227;
                                                    }
                                                  }
                                                }
LABEL_224:
                                                v8 = -805306219;
LABEL_225:
                                                v162 = v541;
LABEL_226:
                                                v541 = v162;
LABEL_227:
                                                ullAugend = (unsigned int *)*((_QWORD *)&v203 + 1);
                                                goto LABEL_228;
                                              }
                                            }
                                            v8 = -805306306;
                                            v544 = v568;
                                            v162 = v541;
                                            goto LABEL_226;
                                          }
LABEL_767:
                                          *((_QWORD *)&v203 + 1) = ullAugend;
                                          goto LABEL_225;
                                        }
                                        v8 = -2147024774;
                                        v544 = v568;
                                        v212 = v541;
LABEL_337:
                                        v541 = v212;
                                        goto LABEL_228;
                                      }
                                      v8 = -805306345;
                                      ullAugend = 0LL;
LABEL_336:
                                      v212 = v541;
                                      goto LABEL_337;
                                    }
                                  }
                                }
LABEL_222:
                                v8 = -1073741675;
                                goto LABEL_223;
                              }
                            }
                            v8 = -1073741811;
                            goto LABEL_223;
                          }
                        }
                        else
                        {
                          v36 = (v535 ^ 0x42F6B18Du) >> (64 - 8 * v34) << (64 - 8 * v34);
                        }
                        v35 = v577;
                        goto LABEL_60;
                      }
                    }
                    v27 = GetProcessHeap();
                    HeapFree(v27, 0, v25);
                  }
                }
                v8 = -805306219;
                goto LABEL_52;
              }
            }
            goto LABEL_27;
          }
          for ( nn = 0; nn < v15; nn += v102 )
          {
            v17 = *v14 + 4;
            if ( *v14 >= 0xFFFFFFFC || (_DWORD *)((char *)v14 + v17) < v14 )
            {
              goto LABEL_26;
            }
            v14 = (_DWORD *)((char *)v14 + v17);
          }
          if ( v14 + 1 >= v14 )
          {
            if ( v14 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            {
              *v14 = 4;
              v14[1] = 4;
              goto LABEL_45;
            }
            goto LABEL_741;
          }
LABEL_26:
          v8 = -1073741675;
LABEL_27:
          v11 = v546;
          goto LABEL_28;
        }
        for ( i1 = 0; i1 < LODWORD(Src[0]); i1 += v102 )
        {
          v111 = *v109 + 4;
          if ( *v109 >= 0xFFFFFFFC || (_DWORD *)((char *)v109 + v111) < v109 )
          {
            goto LABEL_26;
          }
          v109 = (_DWORD *)((char *)v109 + v111);
        }
        if ( v109 + 1 < v109 )
        {
          goto LABEL_26;
        }
        if ( v109 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          *v109 = 4;
          v109[1] = 0;
          goto LABEL_22;
        }
LABEL_741:
        v8 = -1073741789;
        goto LABEL_27;
      }
      goto LABEL_738;
    }
    goto LABEL_101;
  }
  LODWORD(puResult) = 0;
  v8 = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
  if ( v8 >= 0 )
  {
    v8 = RtlUIntAdd(HIDWORD(Src[0]), (UINT)puResult, (UINT *)Src + 1);
    if ( v8 >= 0 )
    {
      goto LABEL_115;
    }
  }
LABEL_102:
  v11 = v93;
LABEL_28:
  if ( v8 >= 0 )
  {
LABEL_128:
    if ( (_DWORD)lpMem )
    {
      v8 = (int)lpMem;
    }
  }
LABEL_29:
  HIDWORD(Src[0]) = 0;
  lpMem = Src[1];
  if ( Src[1] )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, lpMem);
    Src[1] = 0LL;
  }
  if ( v572 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v572);
  }
  if ( v11 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v11);
  }
  if ( v542 )
  {
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v542);
  }
  if ( v8 < 0 )
  {
    v1 = 0LL;
    if ( v2 )
    {
      LocalFree(v2);
      v1 = 0LL;
    }
    switch ( v8 )
    {
      case -805306316:
        v8 = -1073418222;
        goto LABEL_12;
      case -805306139:
      case -1073425151:
        v8 = -1073418201;
        goto LABEL_12;
      case -805306306:
        v8 = -1073418200;
        goto LABEL_12;
    }
    v1 = 0LL;
    if ( v8 == -2147024774 )
    {
LABEL_693:
      v8 = -1073418210;
    }
LABEL_12:
    v12 = v589;
    goto LABEL_16;
  }
  if ( v10 )
  {
    v112 = 0LL;
    ullAugenda = 0LL;
    *(_OWORD *)uAugend = 0LL;
    v113 = GetProcessHeap();
    v114 = HeapAlloc(v113, 8u, 0xA0uLL);
    v543 = v114;
    v115 = v114;
    if ( v114 )
    {
      *v114 = xmmword_180724110;
      v114[1] = xmmword_180724120;
      v114[2] = xmmword_180724130;
      v114[3] = xmmword_180724140;
      v114[4] = xmmword_180724150;
      v114[5] = xmmword_180724160;
      v114[6] = xmmword_180724170;
      v114[7] = xmmword_180724180;
      v114[8] = xmmword_180724190;
      v114[9] = xmmword_1807241A0;
      v116 = GetProcessHeap();
      v117 = HeapAlloc(v116, 8u, 8uLL);
      lpMem = v117;
      if ( v117 )
      {
        *v117 = qword_180724108;
        puResult = (char *)__rdtsc();
        uAugend[1] = 196;
        v118 = GetProcessHeap();
        v119 = HeapAlloc(v118, 8u, 0xC4uLL);
        if ( v119 )
        {
          v112 = lpMem;
          v574 = lpMem;
          *(_QWORD *)&uAugend[2] = v119;
          uAugend[0] = 0;
          v120 = 4;
          v121 = 1;
          if ( v119 + 1 < v119 || (unsigned __int64)(v119 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_154;
          }
          *v119 = 4;
          v119[1] = 4;
          v127 = *(_QWORD *)&uAugend[2];
          v128 = ++uAugend[0];
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( i2 = 0; i2 < v128; ++i2 )
            {
              v130 = *(_DWORD *)v127 + 4;
              if ( v130 < 4 || v127 + v130 < v127 )
              {
                goto LABEL_154;
              }
              v127 += v130;
            }
            if ( v127 + 4 < v127 || v127 + 164 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_154;
            }
            *(_DWORD *)v127 = 160;
            *(_OWORD *)(v127 + 4) = *v115;
            *(_OWORD *)(v127 + 20) = v115[1];
            *(_OWORD *)(v127 + 36) = v115[2];
            *(_OWORD *)(v127 + 52) = v115[3];
            *(_OWORD *)(v127 + 68) = v115[4];
            *(_OWORD *)(v127 + 84) = v115[5];
            *(_OWORD *)(v127 + 100) = v115[6];
            *(_OWORD *)(v127 + 116) = v115[7];
            *(_OWORD *)(v127 + 132) = v115[8];
            *(_OWORD *)(v127 + 148) = v115[9];
          }
          else
          {
            LODWORD(lpMem) = 0;
            if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
            {
              goto LABEL_154;
            }
          }
          v131 = *(_QWORD *)&uAugend[2];
          v132 = v121 + uAugend[0];
          uAugend[0] += v121;
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( i3 = 0; i3 < v132; i3 += v121 )
            {
              v134 = *(_DWORD *)v131 + 4;
              if ( v134 < v120 || v131 + v134 < v131 )
              {
                goto LABEL_154;
              }
              v131 += v134;
            }
            if ( v131 + 4 < v131 || v131 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_154;
            }
            *(_DWORD *)v131 = 8;
            *(_QWORD *)(v131 + 4) = *v112;
          }
          else
          {
            LODWORD(lpMem) = 0;
            if ( RtlUIntAdd(v120, 8u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
            {
              goto LABEL_154;
            }
          }
          v135 = *(_QWORD *)&uAugend[2];
          v136 = v121 + uAugend[0];
          uAugend[0] += v121;
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( i4 = 0; i4 < v136; i4 += v121 )
            {
              v138 = *(_DWORD *)v135 + 4;
              if ( v138 < v120 || v135 + v138 < v135 )
              {
                goto LABEL_154;
              }
              v135 += v138;
            }
            if ( v135 + 4 < v135 || v135 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_154;
            }
            v139 = puResult;
            *(_DWORD *)v135 = 8;
            *(_QWORD *)(v135 + 4) = v139;
          }
          else
          {
            LODWORD(lpMem) = 0;
            if ( RtlUIntAdd(v120, 8u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
            {
              goto LABEL_154;
            }
          }
          uAugend[0] += v121;
          LODWORD(puResult) = 8;
          LODWORD(lpMem) = 0;
          if ( RtlUIntAdd(v120, 8u, (UINT *)&lpMem) >= 0 && RtlUIntAdd(8u, (UINT)lpMem, (UINT *)&puResult) >= 0 )
          {
            v586 = (void *)__rdtsc();
            if ( uAugend[1] + 8 >= 8 )
            {
              v140 = (uAugend[1] + 15) & 0xFFFFFFF8;
              LODWORD(lpMem) = v140;
              if ( v140 >= uAugend[1] + 8 )
              {
                v141 = (uAugend[1] + 15) & 0xFFFFFFF8;
                v582 = (void *)v140;
                v142 = GetProcessHeap();
                v536 = HeapAlloc(v142, 8u, v141);
                if ( v536 )
                {
                  v143 = v536 + 1;
                  *v536 = uAugend[0];
                  if ( v536 + 1 >= v536 )
                  {
                    *v143 = uAugend[1];
                    if ( v536 + 2 >= v143 )
                    {
                      v567 = 0;
                      v338 = 0LL;
                      v547 = 0LL;
                      v336 = 0LL;
                      v576 = 0LL;
                      v573 = 0LL;
                      v560 = 0LL;
                      *(_QWORD *)((char *)v536 + (_QWORD)v582 - 8) = v586;
                      memcpy_0(v536 + 2, *(const void **)&uAugend[2], uAugend[1]);
                      v545 = (unsigned int)lpMem;
                      v577 = (unsigned int)lpMem + 8LL;
                      v580 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v577);
                      if ( !v580 )
                      {
                        goto LABEL_480;
                      }
                      v501 = (int)puResult;
                      v337 = 0;
                      v502 = 0LL;
                      v335 = (unsigned __int8 *)v536;
                      Size = (SIZE_T)v536;
                      v503 = v536;
                      LODWORD(v602) = (_DWORD)puResult;
                      v570 = v2;
                      do
                      {
                        v337 ^= *((_BYTE *)v503 + v502++);
                        v536 = v335;
                      }
                      while ( v502 < v545 );
                      LOBYTE(lpMem) = v337;
                      dwBytesb = v580;
                      LODWORD(puResult) = 0;
                      v300 = v545 & 7;
                      if ( (v545 & 7) != 0 )
                      {
                        v523 = 0;
                        v524 = 0;
                        v525 = 0;
                        do
                        {
                          v526 = *v335;
                          v527 = 8 * v523;
                          ++v335;
                          if ( v523 >= 4 )
                          {
                            v524 |= v526 << (56 - v527);
                          }
                          else
                          {
                            v525 |= v526 << (24 - v527);
                          }
                          ++v523;
                        }
                        while ( (int)v523 < (int)v300 );
                        v556 = v525;
                        v528 = v525;
                        v9 = (int)uAddend;
                        LODWORD(puResult) = v524;
                        Size = (SIZE_T)v335;
                        v301 = v528 ^ 0xB17A307A;
                        v529 = v524 ^ 0x42F6B18D;
                        v583 = 0;
                        v530 = v301;
                        v531 = v524 ^ 0x42F6B18D;
                        if ( (v545 & 7) != 0 )
                        {
                          v532 = (_BYTE *)v580;
                          do
                          {
                            v582 = v532 + 1;
                            if ( v583 >= 4 )
                            {
                              v531 = __ROR4__(v531, 24);
                              v533 = v531;
                            }
                            else
                            {
                              v530 = __ROR4__(v530, 24);
                              v533 = v530;
                            }
                            ++v583;
                            *v532 = v533;
                            v532 = v582;
                          }
                          while ( (int)v583 < (int)v300 );
                          dwBytesb = (SIZE_T)v582;
                          v115 = v543;
                        }
                        if ( v300 <= 4 )
                        {
                          v302 = 0;
                          if ( v300 < 4 )
                          {
                            v301 = v301 >> (32 - 8 * v300) << (32 - 8 * v300);
                          }
                        }
                        else
                        {
                          v302 = v529 >> (64 - 8 * v300) << (64 - 8 * v300);
                        }
                      }
                      else
                      {
                        v301 = 0;
                        v556 = 0;
                        v302 = -1;
                        v536 = v335;
                        LODWORD(v602) = v501;
                        v570 = v2;
                      }
                      v582 = (void *)(v545 >> 3);
                      if ( v545 >> 3 )
                      {
                        v303 = (_BYTE *)dwBytesb;
                        v304 = (char *)v582;
                        v305 = (int)puResult;
                        v306 = v556;
                        LODWORD(v578) = 45493;
                        do
                        {
                          v307 = v335[3] | ((v335[2] | ((v335[1] | (*v335 << 8)) << 8)) << 8);
                          v308 = *(unsigned __int8 *)(Size + 7) | ((*(unsigned __int8 *)(Size + 6) | ((*(unsigned __int8 *)(Size + 5) | (v335[4] << 8)) << 8)) << 8);
                          Size += 8LL;
                          v309 = v302 ^ v308;
                          v310 = (v302 ^ v308) - 19032;
                          v311 = __ROR4__(v301 ^ v307 ^ v310, 15);
                          v312 = v301 ^ v307 ^ v310 ^ 0xC81ECB17;
                          v313 = v309 ^ (__ROR4__(v312, 7) + 45493 * v311);
                          v314 = v312 ^ (51991 * __ROR4__(v313 - 1313519016, 9) - __ROR4__(v313, 10));
                          v315 = v313 ^ (__ROR4__(v314, 27) + 51230 * __ROR4__(v314 ^ 0xCB17, 28));
                          v316 = v314 ^ (-937506025 - (v315 ^ 0xB1B54A58));
                          v317 = v315 ^ (45493 * (v316 - 19032) - (v316 >> 6));
                          v318 = v316 ^ (19032 * (__ROR4__(v317, 15) ^ 0xCB17));
                          v319 = v317 ^ (51991 * (__ROR4__(~v318, 3) + 51230));
                          v320 = v318 ^ (v319 + 937486993);
                          v321 = v319 ^ ((_DWORD)v578 * (v320 ^ 0xC81E)) ^ __ROR4__(v320, 10);
                          v322 = v320 ^ __ROR4__(v321, 3) ^ (51991 * __ROR4__(v321 ^ 0x4A58, 26));
                          v323 = v321 ^ (19032 * (__ROR4__(v322, 15) - 51230));
                          v324 = v322 ^ (19032 * (v323 ^ 0xC81E)) ^ ((v323 ^ (v323 >> 14)) >> 1) ^ (19032
                                                                                                  * __ROR4__(v323 - 51991, 29));
                          v325 = v323 ^ (45493 * (v324 - 51991) - (v324 >> 13));
                          v326 = v324 ^ __ROR4__(v325, 11) ^ (51991 * __ROR4__(-1313519016 - v325, 9));
                          v327 = v325 ^ (v326 - 51230 + 1313519016);
                          v328 = v326 ^ (19032 * (v327 ^ 0xB1B5) - __ROR4__(v327, 7));
                          v329 = v327 ^ (45493 * __ROR4__(v328 ^ 0xC81E, 28) - __ROR4__(v328, 16));
                          v330 = v328 ^ (__ROR4__(v329, 4) + 51991 * __ROR4__(-1313519016 - v329, 10));
                          v331 = v329 ^ __ROR4__(v330, 9) ^ (51230 * __ROR4__(v330 + 1313519016, 4));
                          v332 = v330 ^ (19032 * __ROR4__(v331 ^ 0xC81ECB17, 24) - __ROR4__(v331, 30));
                          v333 = v331 ^ (45493 * __ROR4__(-937506025 - v332, 11) - __ROR4__(v332, 12));
                          v334 = v332 ^ (v333 >> 8) ^ (51991 * (v333 ^ 0xB1B5));
                          v301 = v306 ^ v334;
                          v303[3] = v306 ^ v334;
                          v302 = v305 ^ v334 ^ v333 ^ 0x79AB814F;
                          LOBYTE(v318) = __ROR4__(v306 ^ v334, 8);
                          v305 = v308;
                          v335 = (unsigned __int8 *)Size;
                          v306 = v307;
                          v303[7] = v302;
                          v303[2] = v318;
                          v303[6] = __ROR4__(v302, 8);
                          v303[1] = __ROR4__(v301, 16);
                          v303[5] = __ROR4__(v302, 16);
                          *v303 = __ROR4__(v301, 24);
                          v303[4] = __ROR4__(v302, 24);
                          v303 += 8;
                          --v304;
                        }
                        while ( v304 );
                        v336 = (unsigned int *)v576;
                        v337 = (unsigned __int8)lpMem;
                        v338 = (unsigned int *)v576;
                        v2 = v570;
                        v115 = v543;
                        v9 = (int)uAddend;
                      }
                      *(_QWORD *)(v580 + v545) = v337;
                      v339 = GetProcessHeap();
                      v340 = (char *)HeapAlloc(v339, 8u, 0x30uLL);
                      v341 = v340;
                      if ( v340 )
                      {
                        puResult = v340;
                        *(_DWORD *)v340 = v577;
                        v342 = GetProcessHeap();
                        v343 = HeapAlloc(v342, 8u, (unsigned int)v577);
                        if ( v343 )
                        {
                          *((_QWORD *)v341 + 1) = v343;
                          memcpy_0(v343, (const void *)v580, (unsigned int)v577);
                          *((_DWORD *)v341 + 4) = 160;
                          v344 = GetProcessHeap();
                          v345 = HeapAlloc(v344, 8u, 0xA0uLL);
                          if ( v345 )
                          {
                            *((_QWORD *)v341 + 3) = v345;
                            *v345 = xmmword_1807241B0;
                            v345[1] = xmmword_1807241C0;
                            v345[2] = xmmword_1807241D0;
                            v345[3] = xmmword_1807241E0;
                            v345[4] = xmmword_1807241F0;
                            v345[5] = xmmword_180724200;
                            v345[6] = xmmword_180724210;
                            v345[7] = xmmword_180724220;
                            v345[8] = xmmword_180724230;
                            v345[9] = xmmword_180724240;
                            *((_DWORD *)v341 + 8) = 8;
                            v346 = GetProcessHeap();
                            v347 = HeapAlloc(v346, 8u, 8uLL);
                            if ( v347 )
                            {
                              *((_QWORD *)v341 + 5) = v347;
                              *v347 = qword_180724250;
                              LODWORD(lpMem) = 0;
LABEL_477:
                              v338 = (unsigned int *)v341;
                              goto LABEL_478;
                            }
                          }
                        }
                        v341 = 0LL;
                        v348 = puResult;
                        LODWORD(lpMem) = -1073741801;
                        v582 = (void *)*((_QWORD *)puResult + 1);
                        if ( v582 )
                        {
                          v349 = GetProcessHeap();
                          HeapFree(v349, 0, v582);
                          v348 = puResult;
                          *((_QWORD *)puResult + 1) = 0LL;
                        }
                        v582 = (void *)*((_QWORD *)v348 + 3);
                        if ( v582 )
                        {
                          v350 = GetProcessHeap();
                          HeapFree(v350, 0, v582);
                          v348 = puResult;
                          *((_QWORD *)puResult + 3) = 0LL;
                        }
                        v582 = (void *)*((_QWORD *)v348 + 5);
                        if ( v582 )
                        {
                          v351 = GetProcessHeap();
                          HeapFree(v351, 0, v582);
                          *((_QWORD *)puResult + 5) = 0LL;
                        }
                        v352 = GetProcessHeap();
                        HeapFree(v352, 0, puResult);
                        if ( (int)lpMem >= 0 )
                        {
                          goto LABEL_477;
                        }
                      }
                      else
                      {
                        LODWORD(lpMem) = -1073741801;
                      }
LABEL_478:
                      v587 = v338;
                      v353 = GetProcessHeap();
                      HeapFree(v353, 0, (LPVOID)v580);
                      v587 = v338;
                      if ( (int)lpMem < 0 )
                      {
                        LODWORD(v602) = (unsigned int)lpMem | 0x10000000;
LABEL_480:
                        v354 = GetProcessHeap();
                        HeapFree(v354, 0, v536);
                        if ( v338 )
                        {
                          v355 = (void *)*((_QWORD *)v338 + 1);
                          if ( v355 )
                          {
                            v356 = GetProcessHeap();
                            HeapFree(v356, 0, v355);
                            *((_QWORD *)v338 + 1) = 0LL;
                          }
                          v357 = (void *)*((_QWORD *)v338 + 3);
                          if ( v357 )
                          {
                            v358 = GetProcessHeap();
                            HeapFree(v358, 0, v357);
                            *((_QWORD *)v338 + 3) = 0LL;
                          }
                          v359 = (void *)*((_QWORD *)v338 + 5);
                          if ( v359 )
                          {
                            v360 = GetProcessHeap();
                            HeapFree(v360, 0, v359);
                            *((_QWORD *)v338 + 5) = 0LL;
                          }
                          v361 = GetProcessHeap();
                          HeapFree(v361, 0, v338);
                        }
                        if ( v547 )
                        {
                          v362 = GetProcessHeap();
                          HeapFree(v362, 0, v547);
                        }
                        if ( v336 )
                        {
                          v363 = GetProcessHeap();
                          HeapFree(v363, 0, v336);
                        }
                        if ( v573 )
                        {
                          v364 = (void *)v573[1];
                          if ( v364 )
                          {
                            v365 = GetProcessHeap();
                            HeapFree(v365, 0, v364);
                            v573[1] = 0LL;
                          }
                          v366 = (void *)v573[3];
                          if ( v366 )
                          {
                            v367 = GetProcessHeap();
                            HeapFree(v367, 0, v366);
                            v573[3] = 0LL;
                          }
                          v368 = (void *)v573[5];
                          if ( v368 )
                          {
                            v369 = GetProcessHeap();
                            HeapFree(v369, 0, v368);
                            v573[5] = 0LL;
                          }
                          v370 = GetProcessHeap();
                          HeapFree(v370, 0, v573);
                        }
                        if ( v560 )
                        {
                          v371 = GetProcessHeap();
                          HeapFree(v371, 0, (LPVOID)v560);
                        }
                        v122 = ullAugenda;
                        if ( (v602 & 0x80000000) == 0LL )
                        {
                          if ( v567 )
                          {
                            if ( ullAugenda )
                            {
                              lpMem = ullAugenda;
                              if ( RtlULongLongAdd((ULONGLONG)ullAugenda, 4uLL, (ULONGLONG *)&lpMem) >= 0 )
                              {
                                v511 = (int *)lpMem;
                                if ( !*(_DWORD *)ullAugenda )
                                {
                                  v511 = 0LL;
                                }
                                if ( *(_DWORD *)ullAugenda == (_DWORD)v508 && *v511 >= 0 && v510 > v509 )
                                {
                                  v512 = (unsigned int *)ullAugenda;
                                  lpMem = ullAugenda;
                                  v513 = 0;
                                  while ( v513 < v509 )
                                  {
                                    v514 = *v512;
                                    if ( RtlULongLongAdd((ULONGLONG)v512, v508, (ULONGLONG *)&lpMem) < 0
                                      || RtlULongLongAdd((ULONGLONG)lpMem, v514, (ULONGLONG *)&lpMem) < 0 )
                                    {
                                      goto LABEL_503;
                                    }
                                    v512 = (unsigned int *)lpMem;
                                    v513 = v509 + v515;
                                    v508 = 4LL;
                                  }
                                  RtlULongLongAdd((ULONGLONG)v512, v508, (ULONGLONG *)&lpMem);
                                }
                              }
                            }
                          }
                        }
LABEL_503:
                        v112 = v574;
                        goto LABEL_155;
                      }
                      v372 = *v338;
                      if ( *v338 >= 0xFFFFFFFC
                        || v372 + 8 < *v338 + 4
                        || (v394 = v372 + v338[4], puResult = (char *)(v338 + 4), v394 + 8 < v372 + 8)
                        || v394 + 12 < v394 + 8
                        || (v395 = v394 + v338[8] + 12, LODWORD(lpMem) = v395, v395 < v394 + 12) )
                      {
                        v547 = 0LL;
                        LODWORD(v602) = -805306219;
                        goto LABEL_480;
                      }
                      v396 = v395;
                      v397 = GetProcessHeap();
                      v398 = (char *)HeapAlloc(v397, 8u, v396);
                      v399 = v398;
                      if ( !v398 )
                      {
                        goto LABEL_654;
                      }
                      *(_DWORD *)v398 = *v338;
                      if ( v398 + 4 < v398 )
                      {
                        goto LABEL_558;
                      }
                      memcpy_0(v398 + 4, *((const void **)v338 + 1), *v338);
                      v401 = &v399[*v338];
                      v582 = v401;
                      v402 = v401 + 4;
                      if ( v401 + 4 < v399 + 4 )
                      {
                        goto LABEL_558;
                      }
                      v403 = puResult;
                      *(_DWORD *)v402 = *(_DWORD *)puResult;
                      if ( v401 + 8 < v402
                        || (memcpy_0(v401 + 8, *((const void **)v338 + 3), *(unsigned int *)v403),
                            v404 = (char *)v582 + *(unsigned int *)puResult,
                            puResult = v404,
                            v405 = v404 + 8,
                            v404 + 8 < (char *)v582 + 8)
                        || (*(_DWORD *)v405 = v338[8], v404 + 12 < v405)
                        || (memcpy_0(v404 + 12, *((const void **)v338 + 5), v338[8]),
                            &puResult[v338[8] + 12] < puResult + 12) )
                      {
LABEL_558:
                        v400 = GetProcessHeap();
                        HeapFree(v400, 0, v399);
                        LODWORD(v602) = -805306219;
                        goto LABEL_480;
                      }
                      v406 = v399;
                      v547 = v399;
                      v587 = v338;
                      v571 = v2;
                      v373 = -1;
                      v374 = -1073741675;
                      if ( (unsigned int)v602 < 0xFFFFFFF8 )
                      {
                        v373 = v602 + 8;
                      }
                      if ( (unsigned int)(v602 + 8) < 8 )
                      {
                        v374 = (unsigned int)v602 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                        goto LABEL_517;
                      }
                      v375 = (v373 + 7) & 0xFFFFFFF8;
                      if ( v375 < v373 )
                      {
                        goto LABEL_551;
                      }
                      v376 = v375 + 8;
                      if ( v375 + 8 < v375 )
                      {
                        goto LABEL_551;
                      }
                      v377 = *(unsigned int **)&uAugend[2];
                      v571 = v2;
                      v587 = v338;
                      v547 = v406;
                      if ( *(_QWORD *)&uAugend[2] )
                      {
                        v547 = v406;
                        v587 = v338;
                        v571 = v2;
                        if ( uAugend[0] > 1 )
                        {
                          for ( LODWORD(v602) = 0; ; LODWORD(v602) = v602 + 1 )
                          {
                            LODWORD(puResult) = *v377;
                            v378 = v377 + 1;
                            v582 = v377 + 1;
                            if ( (_DWORD)v602 )
                            {
                              break;
                            }
                            if ( v378 < v377 )
                            {
                              goto LABEL_517;
                            }
                            v377 = (unsigned int *)((char *)v377 + *v377 + 4);
                            if ( v377 < v582 )
                            {
                              goto LABEL_517;
                            }
                          }
                          if ( v378 < v377 )
                          {
                            goto LABEL_517;
                          }
                          if ( uAugend[0] > 2 )
                          {
                            v387 = *(unsigned int **)&uAugend[2];
                            for ( LODWORD(v602) = 0; ; LODWORD(v602) = v602 + 1 )
                            {
                              LODWORD(v578) = *v387;
                              v388 = v387 + 1;
                              v582 = v387 + 1;
                              if ( (unsigned int)v602 >= 2 )
                              {
                                break;
                              }
                              if ( v388 < v387 )
                              {
                                goto LABEL_517;
                              }
                              v387 = (unsigned int *)((char *)v387 + *v387 + 4);
                              if ( v387 < v582 )
                              {
                                goto LABEL_517;
                              }
                            }
                            if ( v388 >= v387 )
                            {
                              if ( v376 >= 0xFFFFFFFC )
                              {
                                goto LABEL_551;
                              }
                              if ( v376 + 8 < v376 + 4 )
                              {
                                goto LABEL_551;
                              }
                              v389 = v376 + (_DWORD)puResult;
                              v390 = v376 + (_DWORD)puResult + 8;
                              if ( v390 < v376 + 8 )
                              {
                                goto LABEL_551;
                              }
                              v391 = v389 + 12;
                              if ( v389 + 12 < v390 )
                              {
                                goto LABEL_551;
                              }
                              v379 = (_DWORD)v578 + 12 + v389;
                              LODWORD(v602) = v379;
                              if ( v379 < v391 )
                              {
                                goto LABEL_551;
                              }
                              v547 = v406;
                              if ( v379 > 0x400000 )
                              {
                                v374 = -2147418113;
                                goto LABEL_551;
                              }
                              v587 = v338;
                              v571 = v2;
                              goto LABEL_518;
                            }
LABEL_517:
                            v379 = 0;
                            LODWORD(v602) = 0;
                            if ( v374 < 0 )
                            {
LABEL_551:
                              LODWORD(v602) = v374;
                              goto LABEL_480;
                            }
LABEL_518:
                            v380 = v379;
                            v381 = GetProcessHeap();
                            v382 = (unsigned int *)HeapAlloc(v381, 8u, v380);
                            v336 = v382;
                            if ( !v382 )
                            {
                              LODWORD(v602) = -805306345;
                              v336 = 0LL;
                              goto LABEL_480;
                            }
                            v383 = v547;
                            hModule = 0LL;
                            v598 = 0LL;
                            v599 = 0LL;
                            if ( !v547 )
                            {
                              LODWORD(v602) = -2147024809;
                              goto LABEL_480;
                            }
                            LODWORD(v599) = (_DWORD)lpMem;
                            *((_QWORD *)&v598 + 1) = v382;
                            *(_QWORD *)&v598 = v547;
                            *(_QWORD *)((char *)&v599 + 4) = (unsigned int)v602;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v384 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v385 = v384(134LL, &v598) | 0x10000000;
                              if ( v385 >= 0 )
                              {
                                v386 = DWORD1(v599);
LABEL_544:
                                if ( v386 < 4 )
                                {
                                  goto LABEL_803;
                                }
                                if ( v336 + 1 < v336 )
                                {
LABEL_546:
                                  LODWORD(v602) = -805306219;
                                  goto LABEL_480;
                                }
                                v407 = *v336;
                                LODWORD(lpMem) = v407;
                                if ( v386 - 4 < (unsigned int)v407 )
                                {
                                  goto LABEL_803;
                                }
                                v408 = (char *)v336 + v407;
                                v588 = v407;
                                v409 = (unsigned __int64)v336 + v407 + 4;
                                if ( v409 < (unsigned __int64)(v336 + 1) )
                                {
                                  goto LABEL_546;
                                }
                                v410 = v407 + 4;
                                if ( (unsigned int)v407 >= 0xFFFFFFFC )
                                {
                                  goto LABEL_546;
                                }
                                if ( v386 - v410 < 4 )
                                {
                                  goto LABEL_803;
                                }
                                Size = (SIZE_T)(v408 + 8);
                                if ( (unsigned __int64)(v408 + 8) < v409 || (int)v407 + 8 < v410 )
                                {
                                  goto LABEL_546;
                                }
                                v411 = *((unsigned int *)v408 + 1);
                                LODWORD(v602) = v411;
                                if ( v386 - ((_DWORD)v407 + 8) < (unsigned int)v411 )
                                {
                                  goto LABEL_803;
                                }
                                v580 = v411;
                                puResult = &v408[v411 + 8];
                                if ( puResult < v408 + 8 )
                                {
                                  goto LABEL_546;
                                }
                                v412 = v411 + v407 + 8;
                                if ( v412 < (int)v407 + 8 )
                                {
                                  goto LABEL_546;
                                }
                                if ( v386 - v412 < 4 )
                                {
                                  goto LABEL_803;
                                }
                                v576 = &v408[v411 + 12];
                                if ( v576 < puResult )
                                {
                                  goto LABEL_546;
                                }
                                v413 = v411 + v407 + 12;
                                if ( v413 < v412 )
                                {
                                  goto LABEL_546;
                                }
                                v414 = *(_DWORD *)puResult;
                                LODWORD(puResult) = v414;
                                if ( v386 - v413 < v414 )
                                {
                                  goto LABEL_803;
                                }
                                v415 = v414 + v411 + v407 + 12;
                                if ( v415 < v413 )
                                {
                                  goto LABEL_546;
                                }
                                if ( v386 != v415 || (unsigned int)v411 + v414 + (_DWORD)v407 + 12LL != v386 )
                                {
LABEL_803:
                                  LODWORD(v602) = -805306306;
                                  goto LABEL_480;
                                }
                                v416 = GetProcessHeap();
                                v417 = HeapAlloc(v416, 8u, 0x30uLL);
                                dwBytesc = (SIZE_T)v417;
                                if ( v417 )
                                {
                                  if ( v336 == (unsigned int *)-4LL )
                                  {
                                    *(_DWORD *)v417 = 0;
                                    v417[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v417 = (_DWORD)lpMem;
                                    v418 = GetProcessHeap();
                                    v419 = HeapAlloc(v418, 8u, v588);
                                    if ( !v419 )
                                    {
                                      goto LABEL_592;
                                    }
                                    *(_QWORD *)(dwBytesc + 8) = v419;
                                    memcpy_0(v419, v336 + 1, v588);
                                    v417 = (_QWORD *)dwBytesc;
                                  }
                                  if ( Size )
                                  {
                                    *((_DWORD *)v417 + 4) = v602;
                                    v420 = GetProcessHeap();
                                    v421 = HeapAlloc(v420, 8u, v580);
                                    if ( !v421 )
                                    {
                                      goto LABEL_592;
                                    }
                                    *(_QWORD *)(dwBytesc + 24) = v421;
                                    memcpy_0(v421, (const void *)Size, v580);
                                    v417 = (_QWORD *)dwBytesc;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v417 + 4) = 0;
                                    v417[3] = 0LL;
                                  }
                                  if ( !v576 )
                                  {
                                    *((_DWORD *)v417 + 8) = 0;
                                    v417[5] = 0LL;
                                    goto LABEL_591;
                                  }
                                  v422 = (unsigned int)puResult;
                                  *((_DWORD *)v417 + 8) = (_DWORD)puResult;
                                  lpMem = (LPVOID)v422;
                                  v423 = GetProcessHeap();
                                  v424 = HeapAlloc(v423, 8u, (SIZE_T)lpMem);
                                  if ( v424 )
                                  {
                                    *(_QWORD *)(dwBytesc + 40) = v424;
                                    memcpy_0(v424, v576, (size_t)lpMem);
                                    v417 = (_QWORD *)dwBytesc;
LABEL_591:
                                    v573 = v417;
                                    v425 = 0;
                                    goto LABEL_599;
                                  }
LABEL_592:
                                  v426 = dwBytesc;
                                  lpMem = *(LPVOID *)(dwBytesc + 8);
                                  if ( lpMem )
                                  {
                                    v427 = GetProcessHeap();
                                    HeapFree(v427, 0, lpMem);
                                    v426 = dwBytesc;
                                    *(_QWORD *)(dwBytesc + 8) = 0LL;
                                  }
                                  lpMem = *(LPVOID *)(v426 + 24);
                                  if ( lpMem )
                                  {
                                    v428 = GetProcessHeap();
                                    HeapFree(v428, 0, lpMem);
                                    v426 = dwBytesc;
                                    *(_QWORD *)(dwBytesc + 24) = 0LL;
                                  }
                                  lpMem = *(LPVOID *)(v426 + 40);
                                  if ( lpMem )
                                  {
                                    v429 = GetProcessHeap();
                                    HeapFree(v429, 0, lpMem);
                                    *(_QWORD *)(dwBytesc + 40) = 0LL;
                                  }
                                  v430 = GetProcessHeap();
                                  HeapFree(v430, 0, (LPVOID)dwBytesc);
                                  v425 = -1073741801;
                                  v587 = v338;
                                  v571 = v2;
LABEL_599:
                                  v576 = v336;
                                  v431 = v425 | 0x10000000;
                                  if ( v431 < 0 )
                                  {
                                    LODWORD(v602) = v431;
                                    goto LABEL_480;
                                  }
                                  if ( !v573 || (v562 = (unsigned __int8 *)v573[1]) == 0LL || !*(_DWORD *)v573 )
                                  {
                                    LODWORD(v602) = -805306355;
                                    goto LABEL_615;
                                  }
                                  Size = *(unsigned int *)v573 - 8LL;
                                  v586 = DirectUI::HAlloc((DirectUI *)Size);
                                  v432 = v586;
                                  if ( !v586 )
                                  {
LABEL_614:
                                    LODWORD(v602) = -805306367;
LABEL_615:
                                    v560 = 0LL;
                                    goto LABEL_480;
                                  }
                                  v433 = Size;
                                  v434 = 0;
                                  v435 = v562;
                                  LOBYTE(lpMem) = 0;
                                  v588 = (SIZE_T)v562;
                                  v580 = (SIZE_T)v586;
                                  v436 = Size & 7;
                                  if ( (Size & 7) != 0 )
                                  {
                                    v585 = 0;
                                    LODWORD(puResult) = 0;
                                    LODWORD(v602) = 0;
                                    v479 = 0;
                                    v480 = 0;
                                    v481 = 0;
                                    do
                                    {
                                      v482 = *v435;
                                      v483 = 8 * v479;
                                      ++v435;
                                      if ( v479 >= 4 )
                                      {
                                        v481 |= v482 << (56 - v483);
                                      }
                                      else
                                      {
                                        v480 |= v482 << (24 - v483);
                                      }
                                      v479 = v602 + 1;
                                      LODWORD(v602) = v479;
                                    }
                                    while ( (int)v479 < (int)v436 );
                                    v9 = (int)uAddend;
                                    v484 = v586;
                                    v585 = v481;
                                    v115 = v543;
                                    LODWORD(puResult) = v480;
                                    v588 = (SIZE_T)v435;
                                    LODWORD(v602) = 0;
                                    v438 = v480 ^ 0x92F65A5;
                                    v485 = v585 ^ 0x699A899C;
                                    if ( (Size & 7) != 0 )
                                    {
                                      v486 = v602;
                                      v487 = v480 ^ 0x92F65A5;
                                      v488 = v585 ^ 0x699A899C;
                                      do
                                      {
                                        v602 = (SIZE_T)(v484 + 1);
                                        if ( v486 >= 4 )
                                        {
                                          v488 = __ROR4__(v488, 24);
                                          v489 = v488;
                                        }
                                        else
                                        {
                                          v487 = __ROR4__(v487, 24);
                                          v489 = v487;
                                        }
                                        *v484 = v489;
                                        ++v486;
                                        v484 = (_BYTE *)v602;
                                      }
                                      while ( (int)v486 < (int)v436 );
                                      v115 = v543;
                                      v383 = v547;
                                      v580 = v602;
                                      v434 = (unsigned __int8)lpMem;
                                    }
                                    if ( v436 <= 4 )
                                    {
                                      v437 = 0;
                                      if ( v436 < 4 )
                                      {
                                        v438 = v438 >> (32 - 8 * v436) << (32 - 8 * v436);
                                      }
                                    }
                                    else
                                    {
                                      v437 = v485 >> (64 - 8 * v436) << (64 - 8 * v436);
                                    }
                                  }
                                  else
                                  {
                                    v437 = 0;
                                    LODWORD(puResult) = Size & 7;
                                    v438 = 0;
                                  }
                                  v582 = (void *)(v433 >> 3);
                                  if ( v433 >> 3 )
                                  {
                                    v439 = (_BYTE *)v580;
                                    v440 = (int)puResult;
                                    v441 = (char *)v582;
                                    LODWORD(v602) = 24670;
                                    LODWORD(v578) = -1399295199;
                                    v442 = (unsigned __int8 *)v588;
                                    LODWORD(v577) = 4991;
                                    do
                                    {
                                      v443 = v442[1];
                                      v444 = *v442;
                                      v445 = v442[4];
                                      v442 += 8;
                                      v446 = *(v442 - 5) | ((*(v442 - 6) | ((v443 | (v444 << 8)) << 8)) << 8);
                                      v447 = *(v442 - 1) | ((*(v442 - 2) | ((*(v442 - 3) | (v445 << 8)) << 8)) << 8);
                                      v448 = v437 ^ v447 ^ v438 ^ v446 ^ 0xAC987321;
                                      v449 = v438 ^ v446 ^ (__ROR4__(v448, 22) + v577 * __ROR4__(v448 + 1419157410, 27));
                                      v450 = v448 ^ (43881 * __ROR4__(v449 + 133239679, 9) - __ROR4__(v449, 30));
                                      v451 = v449 ^ (v602 * (v450 - v577) - (v450 >> 13));
                                      v452 = v450 ^ (2033 * __ROR4__(v451 ^ 0xAB69, 26) - __ROR4__(v451, 30));
                                      v453 = v451 ^ (133239679 - (v452 ^ 0xAB69605E));
                                      v454 = v452 ^ (43881 * (v453 ^ v577)) ^ __ROR4__(v453, 6);
                                      v455 = v453 ^ (__ROR4__(v454, 30) + v602 * __ROR4__(v454 + 133239679, 15));
                                      v456 = v454 ^ (2033 * __ROR4__(v455 + 1419157410, 14) - __ROR4__(v455, 24));
                                      v457 = v455 ^ __ROR4__(v456, 10) ^ (v577 * __ROR4__(v456 ^ 0xAB69605E, 12));
                                      v458 = v456 ^ (v457 >> 10) ^ (43881 * (v457 ^ 0x7F1));
                                      v459 = v457 ^ (2033 * (v602 + __ROR4__(~v458, 5)));
                                      v460 = v458 ^ (v459 - 2033) ^ 0xAB69605E;
                                      v461 = v459 ^ ((v460 >> 2) + v577 * __ROR4__(v460 ^ 0x7F1, 30));
                                      v462 = v460 ^ (__ROR4__(v461, 25) + 43881 * __ROR4__(v461 - 133239679, 6));
                                      v463 = v461 ^ (v602 * (v577 ^ v462) + __ROR4__(v462, 9));
                                      v464 = v462 ^ (__ROR4__(v463, 25) + 2033 * __ROR4__(v463 ^ 0xAB69, 27));
                                      v465 = v463 ^ v464 ^ (unsigned int)v578;
                                      v466 = v464 ^ (v577 * (__ROR4__(v465, 3) - 43881));
                                      v467 = v465 ^ (v602 * __ROR4__(v466 - 133239679, 1) - __ROR4__(v466, 6));
                                      v468 = v466 ^ (__ROR4__(v467, 18) + 2033 * __ROR4__(v467 - 1419157410, 29));
                                      v469 = v467 ^ (v577 * __ROR4__(v468 - 1419157410, 17) - __ROR4__(v468, 14));
                                      v470 = v468 ^ (v469 >> 3) ^ (43881 * (v469 ^ v602));
                                      v471 = v470 ^ 0x7F1137F;
                                      v437 = v585 ^ v470;
                                      v585 = v447;
                                      v438 = v440 ^ v469 ^ __ROR4__(v468 ^ (v469 >> 3) ^ (43881 * (v469 ^ v602)), 30) ^ (v602 * __ROR4__(v471, 28));
                                      v440 = v446;
                                      v439[3] = v438;
                                      v439[7] = v437;
                                      v439[2] = __ROR4__(v438, 8);
                                      v439[6] = __ROR4__(v437, 8);
                                      v439[1] = __ROR4__(v438, 16);
                                      v439[5] = __ROR4__(v437, 16);
                                      *v439 = __ROR4__(v438, 24);
                                      v439[4] = __ROR4__(v437, 24);
                                      v439 += 8;
                                      --v441;
                                    }
                                    while ( v441 );
                                    v434 = (unsigned __int8)lpMem;
                                    v2 = v571;
                                    v115 = v543;
                                    v9 = (int)uAddend;
                                    v336 = (unsigned int *)v576;
                                    v338 = v587;
                                    v383 = v547;
                                    v432 = v586;
                                    v433 = Size;
                                  }
                                  for ( i5 = 0LL; i5 < v433; ++i5 )
                                  {
                                    v434 ^= *((_BYTE *)v432 + i5);
                                  }
                                  if ( v434 != *(_QWORD *)&v562[v433] )
                                  {
                                    DirectUI::HFree((DirectUI *)v432, (void *)v433);
                                    goto LABEL_614;
                                  }
                                  v477 = v536;
                                  v504 = v573;
                                  v547 = v383;
                                  v560 = (__int64)v432;
                                  if ( (unsigned int)v433 < 4 )
                                  {
                                    goto LABEL_646;
                                  }
                                  v505 = v432 + 1;
                                  v478 = v432;
                                  if ( v432 + 1 < v432 )
                                  {
                                    goto LABEL_630;
                                  }
                                  if ( (unsigned int)(v433 - 4) >= 4 )
                                  {
                                    v474 = (char *)(v432 + 2);
                                    v582 = v432 + 2;
                                    if ( v432 + 2 < v505 )
                                    {
                                      goto LABEL_630;
                                    }
                                    v506 = *v505;
                                    if ( (int)v433 - 8 >= (unsigned int)v506 )
                                    {
                                      if ( (unsigned int)v506 < 0xFFFFFFF8 )
                                      {
                                        v580 = v506;
                                        v507 = (unsigned __int64)v432 + v506 + 8;
                                        if ( (unsigned __int64)v432 + (unsigned int)v433 >= v507
                                          && (unsigned int)v433 + -8LL - v580 < 8 )
                                        {
                                          LODWORD(lpMem) = 0;
                                          v547 = v383;
                                          if ( v432 != (_DWORD *)-8LL )
                                          {
                                            if ( v507 < (unsigned __int64)v474 )
                                            {
LABEL_549:
                                              v393 = -1073741675;
                                            }
                                            else
                                            {
                                              v560 = (__int64)v432;
                                              while ( 1 )
                                              {
                                                v393 = 0;
                                                LODWORD(v602) = 0;
                                                if ( (unsigned __int64)v474 >= v507 )
                                                {
                                                  break;
                                                }
                                                if ( v474 + 4 < v474 )
                                                {
                                                  goto LABEL_549;
                                                }
                                                if ( (unsigned __int64)(v474 + 4) > v507 )
                                                {
                                                  goto LABEL_659;
                                                }
                                                v392 = *(_DWORD *)v474 + 4;
                                                if ( *(_DWORD *)v474 >= 0xFFFFFFFC )
                                                {
                                                  goto LABEL_549;
                                                }
                                                v473 = &v474[v392];
                                                if ( v473 < v474 )
                                                {
                                                  goto LABEL_549;
                                                }
                                                v536 = v477;
                                                v547 = v383;
                                                v573 = v504;
                                                v560 = (__int64)v432;
                                                if ( (unsigned __int64)v473 > v507 )
                                                {
                                                  v393 = -1073741811;
                                                  goto LABEL_631;
                                                }
                                                LODWORD(lpMem) = (_DWORD)lpMem + 1;
                                                v474 += v392;
                                              }
                                              if ( v474 == (char *)v507 )
                                              {
                                                goto LABEL_623;
                                              }
LABEL_659:
                                              v393 = -1073741811;
                                            }
                                            goto LABEL_550;
                                          }
                                          v393 = 0;
                                          v560 = -8LL;
                                          LODWORD(v602) = 0;
LABEL_623:
                                          LODWORD(uAddend) = *v432;
                                          v475 = 0LL;
                                          puResult = 0LL;
                                          if ( v432[1] )
                                          {
                                            v476 = GetProcessHeap();
                                            v475 = (char *)HeapAlloc(v476, 8u, v580);
                                            puResult = v475;
                                            if ( !v475 )
                                            {
                                              v393 = -1073741801;
                                              goto LABEL_550;
                                            }
                                            v477 = v536;
                                            v393 = 0;
                                            v478 = (_DWORD *)v560;
                                            LODWORD(v602) = 0;
                                          }
                                          v536 = v477;
                                          v547 = v383;
                                          v573 = v504;
                                          v560 = (__int64)v478;
                                          if ( v582 )
                                          {
                                            memcpy_0(v475, v582, v580);
                                            v477 = v536;
                                            v393 = v602;
                                            v478 = (_DWORD *)v560;
                                          }
                                          if ( v393 < 0 )
                                          {
                                            v567 = (int)lpMem;
                                            ullAugenda = puResult;
                                            v560 = (__int64)v478;
LABEL_632:
                                            v573 = v504;
                                            v547 = v383;
                                            v536 = v477;
LABEL_550:
                                            v374 = v393 | 0x10000000;
                                            goto LABEL_551;
                                          }
                                          ullAugenda = puResult;
                                          v567 = (int)lpMem;
                                          if ( (_DWORD)uAddend == (_DWORD)lpMem )
                                          {
                                            v560 = (__int64)v478;
                                            goto LABEL_632;
                                          }
LABEL_646:
                                          v393 = -1073741762;
                                          goto LABEL_550;
                                        }
                                        goto LABEL_721;
                                      }
LABEL_630:
                                      v393 = -1073741675;
LABEL_631:
                                      v560 = (__int64)v432;
                                      goto LABEL_632;
                                    }
                                  }
LABEL_721:
                                  v393 = -1073741762;
                                  goto LABEL_631;
                                }
LABEL_654:
                                LODWORD(v602) = -805306345;
                                goto LABEL_480;
                              }
                            }
                            else
                            {
                              v385 = GetLastError();
                              v490 = v385 < 0;
                              if ( v385 > 0 )
                              {
                                v385 = (unsigned __int16)v385 | 0x80070000;
                                v490 = v385 < 0;
                              }
                              if ( !v490 )
                              {
                                LODWORD(v602) = -2147467259;
                                goto LABEL_480;
                              }
                            }
                            if ( v385 == -805306333 )
                            {
                              LODWORD(v602) = -2147024774;
                              goto LABEL_480;
                            }
                            if ( v385 < 0 )
                            {
                              LODWORD(v602) = v385;
                              goto LABEL_480;
                            }
                            v386 = v602;
                            goto LABEL_544;
                          }
                        }
                      }
                      v374 = -1073741811;
                      goto LABEL_517;
                    }
                  }
                  v144 = GetProcessHeap();
                  HeapFree(v144, 0, v536);
                }
              }
            }
          }
        }
        else
        {
          v112 = lpMem;
        }
      }
    }
    else
    {
      v115 = 0LL;
    }
LABEL_154:
    v122 = 0LL;
LABEL_155:
    v123 = *(void **)&uAugend[2];
    *(_QWORD *)uAugend = 0LL;
    if ( *(_QWORD *)&uAugend[2] )
    {
      v124 = GetProcessHeap();
      HeapFree(v124, 0, v123);
      *(_QWORD *)&uAugend[2] = 0LL;
    }
    if ( v122 )
    {
      v125 = GetProcessHeap();
      HeapFree(v125, 0, v122);
    }
    if ( v115 )
    {
      v534 = GetProcessHeap();
      HeapFree(v534, 0, v115);
    }
    if ( v112 )
    {
      v126 = GetProcessHeap();
      HeapFree(v126, 0, v112);
    }
  }
  v1 = v2;
  if ( v9 != 4 )
  {
    goto LABEL_693;
  }
  v12 = *v2;
  v8 = 0;
LABEL_16:
  if ( v1 )
  {
    LocalFree(v1);
  }
  return v8 < 0
      || !v12
      || IsOS(0x1Du)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 L"AllowPersonalization",
                 0,
                 &v590) < 0
       || !v590);
}
