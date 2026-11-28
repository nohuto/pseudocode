/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800217B0
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180020628 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1801659A4 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804D8F28 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rax
  unsigned int *v4; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  unsigned int *v7; // r11
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r11
  _OWORD *v11; // r10
  const unsigned __int16 *v12; // r9
  __int64 v13; // rsi
  int v14; // r13d
  int v15; // r12d
  int v16; // esi
  void *v17; // r14
  unsigned int *v18; // rcx
  int v19; // ebx
  unsigned int v20; // edi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // r8d
  unsigned int v26; // eax
  int v27; // ecx
  unsigned int v28; // esi
  HANDLE v29; // rax
  _DWORD *v30; // rax
  char *v31; // r8
  unsigned int v32; // ecx
  unsigned int i; // edx
  unsigned int v34; // eax
  char *v35; // rdx
  unsigned int v36; // ecx
  unsigned int j; // r8d
  unsigned int v38; // eax
  char *v39; // rdx
  unsigned int v40; // ecx
  unsigned int k; // r8d
  unsigned int v42; // eax
  SIZE_T v43; // rax
  unsigned int v44; // edx
  _WORD *v45; // rcx
  __int64 v46; // r8
  HANDLE v47; // rax
  HANDLE v48; // rax
  HANDLE v49; // rax
  HANDLE v50; // rax
  unsigned int *v51; // rax
  int *v52; // rax
  __int64 v53; // r9
  _DWORD *v54; // r8
  unsigned int v55; // ecx
  unsigned int v56; // eax
  _DWORD *v57; // r8
  unsigned int m; // ecx
  unsigned int v59; // eax
  _DWORD *v60; // rdx
  unsigned int v61; // ecx
  unsigned int n; // r8d
  unsigned int v63; // eax
  unsigned int v64; // ecx
  unsigned __int64 v65; // rsi
  HANDLE v66; // rax
  _DWORD *v67; // rax
  void *v68; // r14
  _DWORD *v69; // rdx
  HANDLE v70; // rax
  unsigned __int64 v71; // rax
  SIZE_T v72; // rsi
  HANDLE v73; // rax
  LPVOID v74; // rax
  unsigned int v75; // r9d
  void *v76; // rsi
  unsigned __int8 v77; // al
  unsigned __int64 v78; // rcx
  unsigned __int8 *v79; // r10
  _BYTE *v80; // r8
  int v81; // edx
  unsigned int v82; // r8d
  unsigned int v83; // r9d
  _BYTE *v84; // rdi
  unsigned __int64 v85; // r13
  int v86; // r14d
  int v87; // r15d
  int v88; // eax
  int v89; // esi
  int v90; // r11d
  int v91; // edx
  int v92; // r9d
  int v93; // r10d
  int v94; // r9d
  int v95; // r10d
  int v96; // r8d
  int v97; // r9d
  int v98; // r10d
  unsigned int v99; // edx
  int v100; // r8d
  int v101; // ecx
  int v102; // edx
  int v103; // r8d
  int v104; // r9d
  int v105; // edx
  unsigned int v106; // r8d
  unsigned int v107; // r9d
  int v108; // edx
  int v109; // r8d
  int v110; // r9d
  int v111; // edx
  int v112; // r8d
  int v113; // r9d
  int v114; // edx
  int v115; // r8d
  unsigned int v116; // r9d
  int v117; // edx
  int v118; // ecx
  HANDLE v119; // rax
  _DWORD *v120; // rsi
  HANDLE v121; // rax
  void *v122; // rax
  HANDLE v123; // rax
  _OWORD *v124; // rax
  HANDLE v125; // rax
  _QWORD *v126; // rax
  int v127; // esi
  const void *v128; // rdx
  _QWORD *v129; // rsi
  HANDLE v130; // rax
  _OWORD *v131; // rax
  _OWORD *v132; // r14
  HANDLE v133; // rax
  _QWORD *v134; // rax
  HANDLE v135; // rax
  _DWORD *v136; // rax
  unsigned int v137; // r10d
  unsigned __int64 v138; // r8
  unsigned int v139; // ecx
  unsigned int ii; // edx
  unsigned int v141; // eax
  _DWORD *v142; // rbx
  void *v143; // r12
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  unsigned __int64 v147; // rdx
  unsigned int v148; // ecx
  unsigned int jj; // r8d
  unsigned int v150; // eax
  unsigned __int64 v151; // rdx
  unsigned int v152; // ecx
  unsigned int kk; // r8d
  unsigned int v154; // eax
  LPVOID v155; // rax
  unsigned int v156; // eax
  unsigned int v157; // r12d
  HANDLE v158; // rax
  _DWORD *v159; // rax
  _DWORD *v160; // rdx
  HANDLE v161; // rax
  LPVOID v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  void *v167; // rcx
  HANDLE v168; // rax
  LPVOID v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  int *v174; // rax
  int v175; // ecx
  _DWORD *v176; // rdx
  int i4; // r9d
  __int64 v178; // rax
  _DWORD *v179; // r8
  void *v180; // rax
  HANDLE v181; // rax
  LPVOID *v182; // r14
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  LPVOID *v189; // r14
  HANDLE v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  int *v195; // rsi
  int v196; // r10d
  _DWORD *v197; // rcx
  int i1; // r8d
  _DWORD *v199; // rdx
  LPVOID *v200; // rax
  _DWORD *v201; // rcx
  unsigned int i2; // r8d
  _DWORD *v203; // rdx
  _DWORD *v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // r9d
  size_t v207; // r8
  unsigned int *v208; // rdx
  _DWORD *v209; // rcx
  unsigned int i3; // r9d
  _DWORD *v211; // rdx
  unsigned int *v212; // rax
  unsigned int v213; // r9d
  unsigned int v214; // esi
  _DWORD *v215; // rcx
  _DWORD *v216; // rdx
  _DWORD *v217; // rdx
  unsigned int v218; // edx
  unsigned int v219; // esi
  HANDLE v220; // rax
  __int128 v221; // rax
  FARPROC v222; // rax
  int v223; // eax
  unsigned int v224; // r8d
  int v225; // edx
  unsigned int v226; // eax
  unsigned int v227; // esi
  HANDLE v228; // rax
  _DWORD *v229; // rax
  const void **v230; // rsi
  HANDLE v231; // rax
  SIZE_T v232; // r8
  _DWORD *v233; // rdx
  unsigned int *v234; // rcx
  char *v235; // rax
  char *v236; // r8
  char *v237; // rcx
  void *v238; // rcx
  SIZE_T v239; // rcx
  SIZE_T v240; // r9
  SIZE_T v241; // r11
  unsigned int v242; // r10d
  SIZE_T v243; // r10
  unsigned int v244; // esi
  unsigned int v245; // r11d
  unsigned int v246; // r9d
  unsigned int v247; // esi
  HANDLE v248; // rax
  _QWORD *v249; // rax
  SIZE_T v250; // rdx
  _QWORD *v251; // rsi
  const void *v252; // r14
  HANDLE v253; // rax
  size_t v254; // r15
  void *v255; // rax
  void *v256; // r15
  HANDLE v257; // rax
  size_t v258; // r14
  void *v259; // rax
  const void *v260; // r14
  unsigned int v261; // eax
  unsigned int v262; // r15d
  HANDLE v263; // rax
  void *v264; // rax
  int v265; // esi
  LPVOID v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  void *v271; // r14
  unsigned __int64 v272; // rsi
  unsigned int *v273; // rax
  unsigned int *v274; // r10
  unsigned __int8 v275; // al
  unsigned __int8 *v276; // r11
  unsigned __int64 v277; // rdx
  int v278; // r9d
  unsigned int v279; // r8d
  int v280; // r15d
  unsigned __int64 v281; // r13
  _BYTE *v282; // rbx
  int v283; // r12d
  int v284; // r10d
  unsigned int v285; // eax
  int v286; // r14d
  int v287; // edx
  int v288; // esi
  unsigned int v289; // r8d
  int v290; // r9d
  unsigned int v291; // edx
  int v292; // r8d
  int v293; // r9d
  unsigned int v294; // edx
  int v295; // r8d
  int v296; // r10d
  int v297; // r11d
  unsigned int v298; // r9d
  int v299; // r8d
  unsigned int v300; // r9d
  int v301; // r10d
  int v302; // r11d
  int v303; // edx
  int v304; // r8d
  unsigned int v305; // r9d
  int v306; // edx
  int v307; // r10d
  int v308; // r8d
  unsigned int v309; // r9d
  int v310; // ecx
  int v311; // r8d
  unsigned __int64 i5; // rcx
  signed int v313; // eax
  unsigned int v314; // r14d
  int v315; // r9d
  int v316; // r8d
  unsigned int v317; // ecx
  unsigned int v318; // r9d
  int v319; // r14d
  int v320; // ecx
  unsigned int v321; // r11d
  _BYTE *v322; // rbx
  char v323; // di
  void *v324; // rax
  unsigned int v325; // r9d
  int v326; // edx
  unsigned int v327; // r8d
  int v328; // r9d
  _BYTE *v329; // rdi
  char *v330; // r13
  unsigned int v331; // r14d
  int v332; // r12d
  int v333; // r15d
  int v334; // esi
  int v335; // r11d
  int v336; // edx
  int v337; // r9d
  int v338; // r10d
  int v339; // r9d
  int v340; // r10d
  int v341; // r8d
  int v342; // r9d
  int v343; // r10d
  unsigned int v344; // edx
  int v345; // r8d
  int v346; // ecx
  int v347; // edx
  int v348; // r8d
  int v349; // r9d
  int v350; // edx
  unsigned int v351; // r8d
  unsigned int v352; // r9d
  int v353; // edx
  int v354; // r8d
  int v355; // r9d
  int v356; // edx
  int v357; // r8d
  int v358; // r9d
  int v359; // edx
  int v360; // r8d
  unsigned int v361; // r9d
  int v362; // edx
  unsigned int v363; // r9d
  unsigned __int8 *v364; // r10
  unsigned int *v365; // r12
  unsigned __int8 v366; // al
  const void **v367; // rsi
  HANDLE v368; // rax
  unsigned int *v369; // rax
  unsigned int *v370; // rbx
  HANDLE v371; // rax
  void *v372; // rax
  HANDLE v373; // rax
  _OWORD *v374; // rax
  HANDLE v375; // rax
  _QWORD *v376; // rax
  LPVOID v377; // rax
  HANDLE v378; // rax
  HANDLE v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  HANDLE v382; // rax
  LPVOID v383; // rax
  HANDLE v384; // rax
  void *v385; // rbx
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  HANDLE v394; // rax
  _QWORD *v395; // rbx
  void *v396; // rdi
  HANDLE v397; // rax
  void *v398; // rdi
  HANDLE v399; // rax
  void *v400; // rdi
  HANDLE v401; // rax
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  int v405; // ecx
  unsigned int v406; // r10d
  int v407; // edx
  unsigned int v408; // eax
  unsigned int v409; // r11d
  _DWORD *v410; // r10
  unsigned int v411; // eax
  _DWORD *v412; // rbx
  unsigned int v413; // eax
  unsigned int v414; // ebx
  HANDLE v415; // rax
  unsigned int *v416; // rax
  void *v417; // rbx
  FARPROC ProcAddress; // rax
  int LastError; // eax
  unsigned int v420; // edx
  unsigned int *v421; // r10
  unsigned int mm; // eax
  unsigned int *v423; // rbx
  unsigned int v424; // eax
  int v425; // edx
  int v426; // edx
  unsigned int v427; // ecx
  unsigned int v428; // ebx
  HANDLE v429; // rax
  char *v430; // rax
  char *v431; // rbx
  HANDLE v432; // rax
  char *v433; // r8
  char *v434; // rdx
  unsigned int *v435; // rcx
  char *v436; // rax
  char *v437; // r8
  char *v438; // rcx
  void *v439; // r8
  SIZE_T v440; // rcx
  char *v441; // r8
  unsigned __int64 v442; // r10
  unsigned int v443; // r9d
  SIZE_T v444; // r9
  unsigned int v445; // r11d
  unsigned int v446; // r10d
  unsigned int v447; // r8d
  unsigned int v448; // r11d
  HANDLE v449; // rax
  _DWORD *v450; // rax
  unsigned __int64 v451; // rdx
  HANDLE v452; // rax
  void *v453; // rcx
  HANDLE v454; // rax
  void *v455; // rcx
  SIZE_T v456; // rcx
  HANDLE v457; // rax
  void *v458; // rcx
  int v459; // ecx
  LPVOID v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  HANDLE v463; // rax
  HANDLE v464; // rax
  int v465; // ecx
  void *v466; // rax
  _DWORD *v467; // r9
  unsigned __int64 v468; // r8
  unsigned __int8 v469; // al
  unsigned __int8 *v470; // r10
  unsigned __int64 v471; // rdx
  unsigned int v472; // r10d
  int v473; // r15d
  unsigned __int8 *v474; // r14
  int v475; // r12d
  char *v476; // r13
  _BYTE *v477; // rax
  int v478; // ecx
  int v479; // esi
  int v480; // ebx
  int v481; // esi
  int v482; // ebx
  unsigned int v483; // r8d
  int v484; // r9d
  unsigned int v485; // edx
  int v486; // r8d
  int v487; // r9d
  unsigned int v488; // edx
  int v489; // r8d
  int v490; // r10d
  int v491; // r11d
  unsigned int v492; // r9d
  int v493; // edx
  int v494; // r8d
  unsigned int v495; // r9d
  int v496; // edx
  int v497; // r8d
  int v498; // r9d
  int v499; // edx
  int v500; // r8d
  int v501; // r9d
  int v502; // r10d
  unsigned int v503; // r8d
  unsigned int v504; // r11d
  int v505; // r10d
  unsigned __int64 v506; // rcx
  char *v507; // rdx
  char *v508; // r10
  void *v509; // rax
  HANDLE v510; // rax
  void *v511; // rcx
  void *v512; // r8
  unsigned int v513; // r10d
  int v514; // eax
  unsigned int v515; // r11d
  unsigned int v516; // r10d
  bool v517; // sf
  int v518; // ecx
  int v519; // edi
  int v520; // r14d
  int v521; // r11d
  char v522; // r13
  _BYTE *v523; // rcx
  unsigned int v524; // r11d
  int v525; // ebx
  int v526; // edi
  int v527; // r14d
  char v528; // al
  __int64 v529; // rax
  int v530; // esi
  _DWORD *v531; // r11
  void *v532; // rax
  void *v533; // r11
  HANDLE v534; // rax
  SIZE_T v535; // rcx
  void *v536; // rdx
  void *v537; // r8
  void *v538; // r9
  unsigned __int64 v539; // rdx
  void *v540; // rax
  unsigned __int64 v541; // r8
  SIZE_T v542; // rdx
  _BYTE *v543; // r11
  void *v544; // rdi
  unsigned int *v545; // r11
  SIZE_T v546; // r11
  unsigned __int64 v547; // r11
  __int64 v548; // rdx
  unsigned int v549; // r10d
  _DWORD *v550; // rcx
  LPVOID v551; // rcx
  int nn; // r10d
  unsigned int v553; // r11d
  int v554; // eax
  int v555; // r10d
  int v556; // eax
  int v557; // r11d
  int v558; // r8d
  unsigned int v559; // ecx
  unsigned int v560; // r9d
  unsigned int v561; // ecx
  int v562; // r11d
  _BYTE *v563; // rdi
  char v564; // bl
  unsigned int v565; // r9d
  unsigned int v566; // r11d
  int v567; // ebx
  int v568; // r8d
  char v569; // di
  unsigned int v570; // r9d
  unsigned int v571; // edi
  unsigned int v572; // ecx
  int v573; // r11d
  _BYTE *v574; // rbx
  char v575; // r13
  HANDLE v576; // rax
  int v577; // [rsp+30h] [rbp-D0h]
  int v578; // [rsp+34h] [rbp-CCh]
  unsigned int v579; // [rsp+34h] [rbp-CCh]
  unsigned int v580; // [rsp+38h] [rbp-C8h] BYREF
  int v581; // [rsp+3Ch] [rbp-C4h]
  LPVOID v582; // [rsp+40h] [rbp-C0h]
  LPVOID v583; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T v584; // [rsp+50h] [rbp-B0h]
  LPVOID v585; // [rsp+58h] [rbp-A8h]
  LPVOID v586; // [rsp+60h] [rbp-A0h]
  LPVOID v587; // [rsp+68h] [rbp-98h]
  unsigned __int8 v588; // [rsp+70h] [rbp-90h]
  LPVOID v589; // [rsp+78h] [rbp-88h]
  SIZE_T v590; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+88h] [rbp-78h]
  LPVOID v592; // [rsp+90h] [rbp-70h]
  LPVOID v593; // [rsp+98h] [rbp-68h]
  unsigned int *v594; // [rsp+A0h] [rbp-60h]
  LPVOID v595; // [rsp+A8h] [rbp-58h]
  LPVOID v596; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v597; // [rsp+B8h] [rbp-48h]
  LPVOID v598; // [rsp+C0h] [rbp-40h]
  void *Src[2]; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v600; // [rsp+D8h] [rbp-28h]
  unsigned int v601; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+E8h] [rbp-18h]
  LPVOID v603; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h]
  size_t v605[2]; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v606; // [rsp+110h] [rbp+10h]
  SIZE_T v607; // [rsp+118h] [rbp+18h] BYREF
  int v608; // [rsp+120h] [rbp+20h]
  const void **v609; // [rsp+128h] [rbp+28h]
  unsigned int v610; // [rsp+130h] [rbp+30h]
  void *v611; // [rsp+138h] [rbp+38h]
  SIZE_T v612; // [rsp+140h] [rbp+40h]
  HMODULE phModule; // [rsp+148h] [rbp+48h] BYREF
  HMODULE hModule; // [rsp+150h] [rbp+50h] BYREF
  __int128 v615; // [rsp+158h] [rbp+58h] BYREF
  __int128 v616; // [rsp+168h] [rbp+68h]
  __int128 v617; // [rsp+178h] [rbp+78h] BYREF
  __int128 v618; // [rsp+188h] [rbp+88h]
  unsigned int *v619; // [rsp+198h] [rbp+98h]

  v600 = (SIZE_T)a2;
  v619 = a1;
  if ( !a2 )
    return (unsigned int)-2147024809;
  v610 = 0;
  v3 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v4 = v3;
  if ( v3 )
  {
    lpMem = v3;
    *(_OWORD *)Src = 0LL;
    v585 = 0LL;
    v596 = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v578 = -805306367;
    v586 = v6;
    v7 = 0LL;
    v608 = -1;
    if ( !v6 )
    {
      v16 = -1073741801;
      v577 = 0;
      v14 = 0;
      v17 = 0LL;
      v15 = 0;
      goto LABEL_80;
    }
    *v6 = xmmword_180724110;
    v6[1] = xmmword_180724120;
    v6[2] = xmmword_180724130;
    v6[3] = xmmword_180724140;
    v6[4] = xmmword_180724150;
    v6[5] = xmmword_180724160;
    v6[6] = xmmword_180724170;
    v6[7] = xmmword_180724180;
    v6[8] = xmmword_180724190;
    v6[9] = xmmword_1807241A0;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( v9 )
    {
      v11 = v586;
      *v9 = qword_180724108;
      v585 = v9;
      v607 = __rdtsc();
      v577 = 0;
      v12 = a2;
      v13 = 0x7FFFFFFFLL;
      v14 = 0;
      v15 = 0;
      while ( *v12 )
      {
        ++v12;
        if ( !--v13 )
        {
          v16 = -1073741762;
          goto LABEL_11;
        }
      }
      v577 = 0;
      if ( (unsigned int)(2 * (0x7FFFFFFF - v13) + 6) < 4 )
      {
        v16 = -1073741675;
LABEL_11:
        v17 = v11;
        goto LABEL_12;
      }
      v22 = 2 * (0x7FFFFFFF - v13) + 202;
      v581 = 0;
      v23 = -1;
      if ( v22 >= 0xC4 )
        v23 = 2 * (0x7FFFFFFF - v13) + 202;
      v16 = v22 < 0xC4 ? -805306219 : 0x10000000;
      if ( v22 < 0xC4
        || ((v24 = v23 + 8, v23 + 8 < v23) ? (v25 = -1, v26 = 7) : (v25 = v23 + 8, v26 = v23 + 16),
            v16 = v24 < v23 ? -805306219 : 0x10000000,
            v24 < v23) )
      {
        v577 = 0;
        goto LABEL_67;
      }
      v27 = -1;
      if ( v26 >= v25 )
        v27 = v26;
      v16 = v26 < v25 ? -805306219 : 0x10000000;
      if ( v26 < v25 )
        goto LABEL_67;
      HIDWORD(Src[0]) = v27;
      v28 = v27;
      v29 = GetProcessHeap();
      v30 = HeapAlloc(v29, 8u, v28);
      v7 = 0LL;
      if ( v30 )
      {
        Src[1] = v30;
        LODWORD(Src[0]) = 0;
        v14 = 0;
        v577 = 0;
        v15 = 0;
        if ( v30 + 1 < v30 )
          goto LABEL_38;
        if ( v30 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_752;
        *v30 = 4;
        v30[1] = 0;
        v31 = (char *)Src[1];
        v32 = ++LODWORD(Src[0]);
        if ( Src[1] )
        {
          for ( i = 0; i < v32; ++i )
          {
            v34 = *(_DWORD *)v31 + 4;
            if ( *(_DWORD *)v31 >= 0xFFFFFFFC || &v31[v34] < v31 )
              goto LABEL_38;
            v31 += v34;
          }
          if ( v31 + 4 < v31 )
            goto LABEL_38;
          if ( v31 + 164 > (char *)Src[1] + HIDWORD(Src[0]) )
            goto LABEL_752;
          v11 = v586;
          *(_DWORD *)v31 = 160;
          *(_OWORD *)(v31 + 4) = *v11;
          *(_OWORD *)(v31 + 20) = v11[1];
          *(_OWORD *)(v31 + 36) = v11[2];
          *(_OWORD *)(v31 + 52) = v11[3];
          *(_OWORD *)(v31 + 68) = v11[4];
          *(_OWORD *)(v31 + 84) = v11[5];
          *(_OWORD *)(v31 + 100) = v11[6];
          *(_OWORD *)(v31 + 116) = v11[7];
          *(_OWORD *)(v31 + 132) = v11[8];
          *(_OWORD *)(v31 + 148) = v11[9];
        }
        else
        {
          v16 = RtlUIntAdd(HIDWORD(Src[0]), 164LL, (char *)Src + 4);
          if ( v16 < 0 )
            goto LABEL_39;
          v11 = v586;
        }
        v35 = (char *)Src[1];
        v36 = ++LODWORD(Src[0]);
        if ( Src[1] )
        {
          for ( j = (unsigned int)v7; j < v36; ++j )
          {
            v38 = *(_DWORD *)v35 + 4;
            if ( *(_DWORD *)v35 >= 0xFFFFFFFC || &v35[v38] < v35 )
              goto LABEL_57;
            v35 += v38;
          }
          if ( v35 + 4 < v35 )
          {
LABEL_57:
            v16 = -1073741675;
LABEL_58:
            v17 = v11;
LABEL_40:
            if ( v16 < 0 )
              goto LABEL_80;
            goto LABEL_106;
          }
          if ( v35 + 12 > (char *)Src[1] + HIDWORD(Src[0]) )
          {
            v16 = -1073741789;
            goto LABEL_58;
          }
          v10 = v585;
          *(_DWORD *)v35 = 8;
          *(_QWORD *)(v35 + 4) = *v10;
        }
        else
        {
          v16 = RtlUIntAdd(HIDWORD(Src[0]), 12LL, (char *)Src + 4);
          if ( v16 < 0 )
            goto LABEL_58;
          v10 = v585;
        }
        v39 = (char *)Src[1];
        v40 = ++LODWORD(Src[0]);
        if ( Src[1] )
        {
          for ( k = 0; k < v40; ++k )
          {
            v42 = *(_DWORD *)v39 + 4;
            if ( *(_DWORD *)v39 >= 0xFFFFFFFC || &v39[v42] < v39 )
              goto LABEL_66;
            v39 += v42;
          }
          if ( v39 + 4 < v39 )
          {
LABEL_66:
            v16 = -1073741675;
          }
          else
          {
            if ( v39 + 12 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v43 = v607;
              *(_DWORD *)v39 = 8;
              *(_QWORD *)(v39 + 4) = v43;
              v44 = LODWORD(Src[0]) + 1;
LABEL_71:
              v45 = (_WORD *)v600;
              v46 = 0x7FFFFFFFLL;
              LODWORD(Src[0]) = v44;
              while ( *v45 )
              {
                ++v45;
                if ( !--v46 )
                {
                  v16 = -1073741762;
                  goto LABEL_77;
                }
              }
              if ( 0x7FFFFFFF - v46 + 1 < (unsigned __int64)(0x7FFFFFFF - v46) )
              {
                v16 = -1073741675;
LABEL_77:
                v577 = 0;
                goto LABEL_11;
              }
              v7 = 0LL;
              v53 = (unsigned int)(2 * (0x7FFFFFFF - v46 + 1));
              if ( (_DWORD)v53 )
              {
                v54 = Src[1];
                if ( Src[1] )
                {
                  v55 = 0;
                  v577 = 0;
                  while ( v55 < v44 )
                  {
                    v56 = *v54 + 4;
                    if ( *v54 >= 0xFFFFFFFC || (_DWORD *)((char *)v54 + v56) < v54 )
                      goto LABEL_113;
                    v54 = (_DWORD *)((char *)v54 + v56);
                    ++v55;
                  }
                  if ( v54 + 1 < v54 )
                  {
LABEL_113:
                    v16 = -1073741675;
                    goto LABEL_114;
                  }
                  if ( (char *)v54 + v53 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
                  {
                    v16 = -1073741789;
                  }
                  else
                  {
                    v128 = (const void *)v600;
                    *v54 = v53;
                    v16 = 0;
                    memcpy_0(v54 + 1, v128, (unsigned int)v53);
                    v44 = ++LODWORD(Src[0]);
                  }
                  v7 = 0LL;
                  goto LABEL_114;
                }
                v325 = v53 + 4;
                if ( v325 >= 4 )
                {
                  v556 = RtlUIntAdd(HIDWORD(Src[0]), v325, (char *)Src + 4);
                  v44 = (unsigned int)Src[0];
                  v16 = v556;
                  v577 = 0;
                  if ( v556 >= 0 )
                  {
                    v44 = LODWORD(Src[0]) + 1;
                    v16 = (int)v7;
                    ++LODWORD(Src[0]);
                  }
                  goto LABEL_114;
                }
                v16 = -1073741675;
              }
              else
              {
                v16 = -1073741811;
              }
              v577 = 0;
LABEL_114:
              if ( v16 < 0 )
              {
                v11 = v586;
                v10 = v585;
                goto LABEL_11;
              }
              v57 = Src[1];
              if ( !Src[1] )
              {
                v16 = RtlUIntAdd(HIDWORD(Src[0]), 8LL, (char *)Src + 4);
                if ( v16 < 0 )
                  goto LABEL_39;
                goto LABEL_124;
              }
              for ( m = (unsigned int)v7; m < v44; ++m )
              {
                v59 = *v57 + 4;
                if ( *v57 >= 0xFFFFFFFC || (_DWORD *)((char *)v57 + v59) < v57 )
                  goto LABEL_38;
                v57 = (_DWORD *)((char *)v57 + v59);
              }
              if ( v57 + 1 < v57 )
                goto LABEL_38;
              if ( v57 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              {
                *v57 = 4;
                v57[1] = (_DWORD)v7;
LABEL_124:
                v60 = Src[1];
                v61 = ++LODWORD(Src[0]);
                if ( !Src[1] )
                {
                  v16 = RtlUIntAdd(HIDWORD(Src[0]), 8LL, (char *)Src + 4);
                  if ( v16 >= 0 )
                    goto LABEL_133;
LABEL_39:
                  v17 = v586;
                  goto LABEL_40;
                }
                for ( n = (unsigned int)v7; n < v61; ++n )
                {
                  v63 = *v60 + 4;
                  if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v63) < v60 )
                    goto LABEL_38;
                  v60 = (_DWORD *)((char *)v60 + v63);
                }
                if ( v60 + 1 >= v60 )
                {
                  if ( v60 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                  {
                    *v60 = 4;
                    v60[1] = 4;
LABEL_133:
                    ++LODWORD(Src[0]);
                    v600 = __rdtsc();
                    v64 = HIDWORD(Src[0]) + 8;
                    if ( HIDWORD(Src[0]) < 0xFFFFFFF8 )
                    {
                      v65 = 8 * (unsigned int)(((unsigned __int64)v64 + 7) >> 3);
                      if ( (unsigned int)v65 >= v64 )
                      {
                        v66 = GetProcessHeap();
                        v67 = HeapAlloc(v66, 8u, (unsigned int)v65);
                        v7 = 0LL;
                        v68 = v67;
                        if ( !v67 )
                        {
                          v16 = -805306345;
                          goto LABEL_79;
                        }
                        v69 = v67 + 1;
                        *v67 = Src[0];
                        if ( v67 + 1 >= v67 )
                        {
                          *v69 = HIDWORD(Src[0]);
                          if ( v67 + 2 >= v69 )
                          {
                            *(_QWORD *)&v67[v65 / 4 - 2] = v600;
                            v601 = 0;
                            v587 = 0LL;
                            v589 = 0LL;
                            v590 = 0LL;
                            v593 = 0LL;
                            v592 = 0LL;
                            memcpy_0(v67 + 2, Src[1], HIDWORD(Src[0]));
                            v71 = (unsigned int)v65;
                            v72 = v65 + 8;
                            dwBytes = v72;
                            v583 = (LPVOID)v71;
                            v73 = GetProcessHeap();
                            v74 = HeapAlloc(v73, 0, v72);
                            v75 = 0;
                            v600 = (SIZE_T)v74;
                            v76 = v74;
                            if ( !v74 )
                            {
                              v16 = -805306367;
LABEL_241:
                              v181 = GetProcessHeap();
                              HeapFree(v181, 0, v68);
                              v7 = 0LL;
LABEL_242:
                              v182 = (LPVOID *)v587;
                              if ( v587 )
                              {
                                v598 = (LPVOID)*((_QWORD *)v587 + 1);
                                if ( v598 )
                                {
                                  v183 = GetProcessHeap();
                                  HeapFree(v183, 0, v598);
                                  *((_QWORD *)v587 + 1) = 0LL;
                                }
                                v598 = v182[3];
                                if ( v598 )
                                {
                                  v184 = GetProcessHeap();
                                  HeapFree(v184, 0, v598);
                                  v182[3] = 0LL;
                                }
                                v598 = v182[5];
                                if ( v598 )
                                {
                                  v185 = GetProcessHeap();
                                  HeapFree(v185, 0, v598);
                                  v182[5] = 0LL;
                                }
                                v186 = GetProcessHeap();
                                HeapFree(v186, 0, v182);
                                v7 = 0LL;
                              }
                              if ( v589 )
                              {
                                v187 = GetProcessHeap();
                                HeapFree(v187, 0, v589);
                                v7 = 0LL;
                              }
                              if ( v590 )
                              {
                                v188 = GetProcessHeap();
                                HeapFree(v188, 0, (LPVOID)v590);
                                v7 = 0LL;
                              }
                              v189 = (LPVOID *)v593;
                              if ( v593 )
                              {
                                v598 = (LPVOID)*((_QWORD *)v593 + 1);
                                if ( v598 )
                                {
                                  v190 = GetProcessHeap();
                                  HeapFree(v190, 0, v598);
                                  *((_QWORD *)v593 + 1) = 0LL;
                                }
                                v598 = v189[3];
                                if ( v598 )
                                {
                                  v191 = GetProcessHeap();
                                  HeapFree(v191, 0, v598);
                                  v189[3] = 0LL;
                                }
                                v598 = v189[5];
                                if ( v598 )
                                {
                                  v192 = GetProcessHeap();
                                  HeapFree(v192, 0, v598);
                                  v189[5] = 0LL;
                                }
                                v193 = GetProcessHeap();
                                HeapFree(v193, 0, v189);
                                v7 = 0LL;
                              }
                              if ( v592 )
                              {
                                v194 = GetProcessHeap();
                                HeapFree(v194, 0, v592);
                                v7 = 0LL;
                              }
                              if ( v16 < 0 )
                                goto LABEL_79;
                              if ( !v601 )
                              {
                                v10 = v585;
                                v16 = -1073425151;
                                v17 = v586;
LABEL_12:
                                v585 = v10;
LABEL_15:
                                v7 = 0LL;
LABEL_80:
                                Src[0] = 0LL;
                                lpMem = Src[1];
                                if ( Src[1] )
                                {
                                  v47 = GetProcessHeap();
                                  HeapFree(v47, 0, lpMem);
                                  v7 = 0LL;
                                  Src[1] = 0LL;
                                }
                                if ( v596 != v7 )
                                {
                                  v48 = GetProcessHeap();
                                  HeapFree(v48, 0, v596);
                                  v7 = 0LL;
                                }
                                if ( v17 )
                                {
                                  v49 = GetProcessHeap();
                                  HeapFree(v49, 0, v17);
                                  v7 = 0LL;
                                }
                                if ( v585 )
                                {
                                  v50 = GetProcessHeap();
                                  HeapFree(v50, 0, v585);
                                  v7 = 0LL;
                                }
                                if ( v16 < 0 )
                                {
                                  v18 = v7;
                                  if ( v4 )
                                  {
                                    LocalFree(v4);
                                    v18 = 0LL;
                                    v51 = 0LL;
                                  }
                                  else
                                  {
                                    v51 = v7;
                                  }
                                  switch ( v16 )
                                  {
                                    case -805306316:
                                      LODWORD(v584) = -1073418222;
                                      goto LABEL_17;
                                    case -805306139:
                                    case -1073425151:
                                      LODWORD(v584) = -1073418201;
                                      goto LABEL_17;
                                    case -805306306:
                                      LODWORD(v584) = -1073418200;
                                      goto LABEL_17;
                                  }
                                  v18 = v51;
                                  if ( v16 != -2147024774 )
                                  {
                                    LODWORD(v584) = v16;
                                    goto LABEL_17;
                                  }
LABEL_702:
                                  v19 = -1073418210;
                                  goto LABEL_18;
                                }
                                if ( !v15 )
                                {
LABEL_20:
                                  v18 = v4;
                                  if ( v14 == 4 )
                                  {
                                    v20 = *v4;
                                    v19 = (int)v7;
                                    goto LABEL_22;
                                  }
                                  goto LABEL_702;
                                }
                                v586 = v7;
                                *(_OWORD *)v605 = 0LL;
                                v129 = v7;
                                v130 = GetProcessHeap();
                                v131 = HeapAlloc(v130, 8u, 0xA0uLL);
                                LODWORD(v7) = 0;
                                Size = (SIZE_T)v131;
                                v132 = v131;
                                if ( v131 )
                                {
                                  *v131 = xmmword_180724110;
                                  v131[1] = xmmword_180724120;
                                  v131[2] = xmmword_180724130;
                                  v131[3] = xmmword_180724140;
                                  v131[4] = xmmword_180724150;
                                  v131[5] = xmmword_180724160;
                                  v131[6] = xmmword_180724170;
                                  v131[7] = xmmword_180724180;
                                  v131[8] = xmmword_180724190;
                                  v131[9] = xmmword_1807241A0;
                                  v133 = GetProcessHeap();
                                  v134 = HeapAlloc(v133, 8u, 8uLL);
                                  LODWORD(v7) = 0;
                                  v607 = (SIZE_T)v134;
                                  if ( v134 )
                                  {
                                    *v134 = qword_180724108;
                                    lpMem = (LPVOID)__rdtsc();
                                    HIDWORD(v605[0]) = 196;
                                    v135 = GetProcessHeap();
                                    v136 = HeapAlloc(v135, 8u, 0xC4uLL);
                                    LODWORD(v7) = 0;
                                    if ( v136 )
                                    {
                                      v129 = (_QWORD *)v607;
                                      dwBytes = v607;
                                      v605[1] = (size_t)v136;
                                      LODWORD(v605[0]) = 0;
                                      v137 = 4;
                                      if ( v136 + 1 < v136 || (unsigned __int64)(v136 + 2) > v605[1] + HIDWORD(v605[0]) )
                                        goto LABEL_169;
                                      *v136 = 4;
                                      v136[1] = 4;
                                      v138 = v605[1];
                                      v139 = ++LODWORD(v605[0]);
                                      if ( v605[1] )
                                      {
                                        for ( ii = 0; ii < v139; ++ii )
                                        {
                                          v141 = *(_DWORD *)v138 + 4;
                                          if ( v141 < 4 || v138 + v141 < v138 )
                                            goto LABEL_169;
                                          v138 += v141;
                                        }
                                        if ( v138 + 4 < v138 || v138 + 164 > v605[1] + HIDWORD(v605[0]) )
                                          goto LABEL_169;
                                        *(_DWORD *)v138 = 160;
                                        *(_OWORD *)(v138 + 4) = *v132;
                                        *(_OWORD *)(v138 + 20) = v132[1];
                                        *(_OWORD *)(v138 + 36) = v132[2];
                                        *(_OWORD *)(v138 + 52) = v132[3];
                                        *(_OWORD *)(v138 + 68) = v132[4];
                                        *(_OWORD *)(v138 + 84) = v132[5];
                                        *(_OWORD *)(v138 + 100) = v132[6];
                                        *(_OWORD *)(v138 + 116) = v132[7];
                                        *(_OWORD *)(v138 + 132) = v132[8];
                                        *(_OWORD *)(v138 + 148) = v132[9];
                                      }
                                      else
                                      {
                                        v580 = 0;
                                        if ( (int)RtlUIntAdd(4LL, 160LL, &v580) < 0
                                          || (int)RtlUIntAdd(HIDWORD(v605[0]), v580, (char *)v605 + 4) < 0 )
                                        {
                                          goto LABEL_169;
                                        }
                                      }
                                      v147 = v605[1];
                                      v148 = ++LODWORD(v605[0]);
                                      if ( v605[1] )
                                      {
                                        for ( jj = (unsigned int)v7; jj < v148; ++jj )
                                        {
                                          v150 = *(_DWORD *)v147 + 4;
                                          if ( v150 < v137 || v147 + v150 < v147 )
                                            goto LABEL_169;
                                          v147 += v150;
                                        }
                                        if ( v147 + 4 < v147 || v147 + 12 > v605[1] + HIDWORD(v605[0]) )
                                          goto LABEL_169;
                                        *(_DWORD *)v147 = 8;
                                        *(_QWORD *)(v147 + 4) = *v129;
                                      }
                                      else
                                      {
                                        v580 = (unsigned int)v7;
                                        if ( (int)RtlUIntAdd(v137, 8LL, &v580) < 0
                                          || (int)RtlUIntAdd(HIDWORD(v605[0]), v580, (char *)v605 + 4) < 0 )
                                        {
                                          goto LABEL_169;
                                        }
                                      }
                                      v151 = v605[1];
                                      v152 = ++LODWORD(v605[0]);
                                      if ( v605[1] )
                                      {
                                        for ( kk = (unsigned int)v7; kk < v152; ++kk )
                                        {
                                          v154 = *(_DWORD *)v151 + 4;
                                          if ( v154 < v137 || v151 + v154 < v151 )
                                            goto LABEL_169;
                                          v151 += v154;
                                        }
                                        if ( v151 + 4 < v151 || v151 + 12 > v605[1] + HIDWORD(v605[0]) )
                                          goto LABEL_169;
                                        v155 = lpMem;
                                        *(_DWORD *)v151 = 8;
                                        *(_QWORD *)(v151 + 4) = v155;
                                      }
                                      else
                                      {
                                        v580 = (unsigned int)v7;
                                        if ( (int)RtlUIntAdd(v137, 8LL, &v580) < 0
                                          || (int)RtlUIntAdd(HIDWORD(v605[0]), v580, (char *)v605 + 4) < 0 )
                                        {
                                          goto LABEL_169;
                                        }
                                      }
                                      ++LODWORD(v605[0]);
                                      v601 = 8;
                                      v580 = (unsigned int)v7;
                                      if ( (int)RtlUIntAdd(v137, 8LL, &v580) >= 0
                                        && (int)RtlUIntAdd(8LL, v580, &v601) >= 0 )
                                      {
                                        v598 = (LPVOID)__rdtsc();
                                        if ( (unsigned int)(HIDWORD(v605[0]) + 8) >= 8 )
                                        {
                                          v156 = (HIDWORD(v605[0]) + 15) & 0xFFFFFFF8;
                                          LODWORD(v597) = v156;
                                          if ( v156 >= HIDWORD(v605[0]) + 8 )
                                          {
                                            v157 = (HIDWORD(v605[0]) + 15) & 0xFFFFFFF8;
                                            lpMem = (LPVOID)v156;
                                            v158 = GetProcessHeap();
                                            v159 = HeapAlloc(v158, 8u, v157);
                                            LODWORD(v7) = 0;
                                            v582 = v159;
                                            if ( v159 )
                                            {
                                              v160 = v159 + 1;
                                              *v159 = v605[0];
                                              if ( v159 + 1 >= v159 )
                                              {
                                                *v160 = HIDWORD(v605[0]);
                                                if ( v159 + 2 >= v160 )
                                                {
                                                  v367 = 0LL;
                                                  v365 = 0LL;
                                                  LODWORD(v603) = 0;
                                                  v585 = 0LL;
                                                  *(_QWORD *)((char *)v159 + (_QWORD)lpMem - 8) = v598;
                                                  v595 = 0LL;
                                                  v596 = 0LL;
                                                  v593 = 0LL;
                                                  memcpy_0(v159 + 2, (const void *)v605[1], HIDWORD(v605[0]));
                                                  v583 = (LPVOID)(unsigned int)v597;
                                                  v590 = (unsigned int)v597 + 8LL;
                                                  v540 = DirectUI::HAlloc((DirectUI *)v590, v539);
                                                  v541 = 0LL;
                                                  v589 = v540;
                                                  v542 = (SIZE_T)v540;
                                                  if ( !v540 )
                                                    goto LABEL_484;
                                                  v366 = 0;
                                                  v364 = (unsigned __int8 *)v582;
                                                  v543 = v582;
                                                  v579 = v601;
                                                  v594 = v4;
                                                  do
                                                  {
                                                    v366 ^= v543[v541++];
                                                    v582 = v364;
                                                  }
                                                  while ( v541 < (unsigned __int64)v583 );
                                                  v600 = v542;
                                                  v588 = v366;
                                                  v592 = (LPVOID)0xC81ECB17B1B54A58LL;
                                                  v326 = (unsigned __int8)v583 & 7;
                                                  if ( ((unsigned __int8)v583 & 7) != 0 )
                                                  {
                                                    v565 = 0;
                                                    v580 = 0;
                                                    v566 = 0;
                                                    LODWORD(v584) = 0;
                                                    v567 = 0;
                                                    do
                                                    {
                                                      v568 = *v364;
                                                      v569 = 8 * v565;
                                                      ++v364;
                                                      if ( v565 >= 4 )
                                                        v566 |= v568 << (56 - v569);
                                                      else
                                                        v567 |= v568 << (24 - v569);
                                                      ++v565;
                                                    }
                                                    while ( (int)v565 < v326 );
                                                    LODWORD(v584) = v567;
                                                    v580 = v566;
                                                    v327 = v567 ^ 0xB17A307A;
                                                    v570 = v566 ^ 0x42F6B18D;
                                                    v571 = 0;
                                                    v572 = v567 ^ 0xB17A307A;
                                                    v573 = v566 ^ 0x42F6B18D;
                                                    if ( ((unsigned __int8)v583 & 7) != 0 )
                                                    {
                                                      v574 = (_BYTE *)v600;
                                                      do
                                                      {
                                                        lpMem = v574 + 1;
                                                        if ( v571 >= 4 )
                                                        {
                                                          v573 = __ROR4__(v573, 24);
                                                          v575 = v573;
                                                        }
                                                        else
                                                        {
                                                          v572 = __ROR4__(v572, 24);
                                                          v575 = v572;
                                                        }
                                                        *v574 = v575;
                                                        ++v571;
                                                        v574 = lpMem;
                                                      }
                                                      while ( (int)v571 < v326 );
                                                      v600 = (SIZE_T)lpMem;
                                                      v14 = v577;
                                                    }
                                                    if ( (unsigned int)v326 <= 4 )
                                                    {
                                                      v328 = 0;
                                                      if ( (unsigned int)v326 < 4 )
                                                        v327 = v327 >> (32 - 8 * v326) << (32 - 8 * v326);
                                                    }
                                                    else
                                                    {
                                                      v328 = v570 >> (64 - 8 * v326) << (64 - 8 * v326);
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v327 = 0;
                                                    LODWORD(v584) = 0;
                                                    v328 = -1;
                                                    v580 = 0;
                                                    v582 = v364;
                                                    v579 = v601;
                                                    v594 = v4;
                                                  }
                                                  lpMem = (LPVOID)((unsigned __int64)v583 >> 3);
                                                  if ( (unsigned __int64)v583 >> 3 )
                                                  {
                                                    v329 = (_BYTE *)v600;
                                                    v330 = (char *)lpMem;
                                                    v331 = v580;
                                                    v332 = v584;
                                                    v333 = WORD2(v592);
                                                    LODWORD(v597) = WORD1(v592);
                                                    do
                                                    {
                                                      v334 = v364[3] | ((v364[2] | (((*v364 << 8) | v364[1]) << 8)) << 8);
                                                      v335 = v364[7] | ((v364[6] | ((v364[5] | (v364[4] << 8)) << 8)) << 8);
                                                      lpMem = v364 + 8;
                                                      v336 = v328 ^ v335;
                                                      v337 = (v328 ^ v335) - 19032;
                                                      v338 = __ROR4__(v327 ^ v334 ^ v337, 15);
                                                      v339 = v327 ^ v334 ^ HIDWORD(v592) ^ v337;
                                                      v340 = v336 ^ (__ROR4__(v339, 7) + WORD1(v592) * v338);
                                                      v341 = v339 ^ (v333 * __ROR4__(v340 - 1313519016, 9)
                                                                   - __ROR4__(v340, 10));
                                                      v342 = v340 ^ (__ROR4__(v341, 27)
                                                                   + HIWORD(v592) * __ROR4__(v341 ^ v333, 28));
                                                      v343 = HIDWORD(v592);
                                                      v344 = v341 ^ (HIDWORD(v592) - (v342 ^ 0xB1B54A58));
                                                      v345 = v342 ^ (WORD1(v592) * (v344 - 19032) - (v344 >> 6));
                                                      v346 = v344 ^ (19032 * (v333 ^ __ROR4__(v345, 15)));
                                                      v347 = v345 ^ (v333 * (HIWORD(v592) + __ROR4__(~v346, 3)));
                                                      v348 = v346 ^ (v347 - HIDWORD(v592) - 19032);
                                                      v349 = v347 ^ (v597 * (v348 ^ HIWORD(v592))) ^ __ROR4__(v348, 10);
                                                      v350 = v348 ^ __ROR4__(v349, 3) ^ (v333
                                                                                       * __ROR4__(v349 ^ 0x4A58, 26));
                                                      v351 = v349 ^ (19032 * (__ROR4__(v350, 15) - HIWORD(v592)));
                                                      v352 = v350 ^ (19032 * (v351 ^ HIWORD(v592))) ^ ((v351 ^ (v351 >> 14)) >> 1) ^ (19032 * __ROR4__(v351 - v333, 29));
                                                      v353 = v351 ^ (WORD1(v592) * (v352 - v333) - (v352 >> 13));
                                                      v354 = v352 ^ __ROR4__(v353, 11) ^ (v333
                                                                                        * __ROR4__(
                                                                                            -1313519016 - v353,
                                                                                            9));
                                                      v355 = v353 ^ (v354 - HIWORD(v592) + 1313519016);
                                                      v356 = v354 ^ (19032 * (v355 ^ WORD1(v592)) - __ROR4__(v355, 7));
                                                      v357 = v355 ^ (WORD1(v592) * __ROR4__(v356 ^ HIWORD(v592), 28)
                                                                   - __ROR4__(v356, 16));
                                                      v358 = v356 ^ (__ROR4__(v357, 4)
                                                                   + v333 * __ROR4__(-1313519016 - v357, 10));
                                                      v359 = v357 ^ __ROR4__(v358, 9) ^ (HIWORD(v592)
                                                                                       * __ROR4__(v358 + 1313519016, 4));
                                                      v360 = v358 ^ (19032 * __ROR4__(HIDWORD(v592) ^ v359, 24)
                                                                   - __ROR4__(v359, 30));
                                                      v361 = v359 ^ (WORD1(v592) * __ROR4__(HIDWORD(v592) - v360, 11)
                                                                   - __ROR4__(v360, 12));
                                                      v362 = v360 ^ (v361 >> 8) ^ (v333 * (v361 ^ WORD1(v592)));
                                                      v327 = v332 ^ v362;
                                                      v329[3] = v332 ^ v362;
                                                      v363 = v343 ^ v362 ^ v361 ^ 0xB1B54A58;
                                                      v364 = (unsigned __int8 *)lpMem;
                                                      v328 = v331 ^ v363;
                                                      v329[7] = v328;
                                                      LOBYTE(v346) = __ROR4__(v332 ^ v362, 8);
                                                      v332 = v334;
                                                      v329[2] = v346;
                                                      v331 = v335;
                                                      v329[6] = __ROR4__(v328, 8);
                                                      v329[1] = __ROR4__(v327, 16);
                                                      v329[5] = __ROR4__(v328, 16);
                                                      *v329 = __ROR4__(v327, 24);
                                                      v329[4] = __ROR4__(v328, 24);
                                                      v329 += 8;
                                                      --v330;
                                                    }
                                                    while ( v330 );
                                                    v365 = (unsigned int *)v595;
                                                    v366 = v588;
                                                    v367 = (const void **)v595;
                                                    v4 = v594;
                                                    v14 = v577;
                                                    v132 = (_OWORD *)Size;
                                                  }
                                                  *(_QWORD *)((char *)v583 + (_QWORD)v589) = v366;
                                                  v368 = GetProcessHeap();
                                                  v369 = (unsigned int *)HeapAlloc(v368, 8u, 0x30uLL);
                                                  v370 = v369;
                                                  if ( v369 )
                                                  {
                                                    v583 = v369;
                                                    *v369 = v590;
                                                    v371 = GetProcessHeap();
                                                    v372 = HeapAlloc(v371, 8u, (unsigned int)v590);
                                                    if ( v372 )
                                                    {
                                                      *((_QWORD *)v370 + 1) = v372;
                                                      memcpy_0(v372, v589, (unsigned int)v590);
                                                      v370[4] = 160;
                                                      v373 = GetProcessHeap();
                                                      v374 = HeapAlloc(v373, 8u, 0xA0uLL);
                                                      if ( v374 )
                                                      {
                                                        *((_QWORD *)v370 + 3) = v374;
                                                        *v374 = xmmword_1807241B0;
                                                        v374[1] = xmmword_1807241C0;
                                                        v374[2] = xmmword_1807241D0;
                                                        v374[3] = xmmword_1807241E0;
                                                        v374[4] = xmmword_1807241F0;
                                                        v374[5] = xmmword_180724200;
                                                        v374[6] = xmmword_180724210;
                                                        v374[7] = xmmword_180724220;
                                                        v374[8] = xmmword_180724230;
                                                        v374[9] = xmmword_180724240;
                                                        v370[8] = 8;
                                                        v375 = GetProcessHeap();
                                                        v376 = HeapAlloc(v375, 8u, 8uLL);
                                                        if ( v376 )
                                                        {
                                                          *((_QWORD *)v370 + 5) = v376;
                                                          *v376 = qword_180724250;
                                                          v581 = 0;
LABEL_478:
                                                          v367 = (const void **)v370;
                                                          goto LABEL_479;
                                                        }
                                                      }
                                                    }
                                                    v370 = 0LL;
                                                    v377 = v583;
                                                    v581 = -1073741801;
                                                    lpMem = (LPVOID)*((_QWORD *)v583 + 1);
                                                    if ( lpMem )
                                                    {
                                                      v378 = GetProcessHeap();
                                                      HeapFree(v378, 0, lpMem);
                                                      v377 = v583;
                                                      *((_QWORD *)v583 + 1) = 0LL;
                                                    }
                                                    lpMem = (LPVOID)*((_QWORD *)v377 + 3);
                                                    if ( lpMem )
                                                    {
                                                      v379 = GetProcessHeap();
                                                      HeapFree(v379, 0, lpMem);
                                                      v377 = v583;
                                                      *((_QWORD *)v583 + 3) = 0LL;
                                                    }
                                                    lpMem = (LPVOID)*((_QWORD *)v377 + 5);
                                                    if ( lpMem )
                                                    {
                                                      v380 = GetProcessHeap();
                                                      HeapFree(v380, 0, lpMem);
                                                      *((_QWORD *)v583 + 5) = 0LL;
                                                    }
                                                    v381 = GetProcessHeap();
                                                    HeapFree(v381, 0, v583);
                                                    if ( v581 >= 0 )
                                                      goto LABEL_478;
                                                  }
                                                  else
                                                  {
                                                    v581 = -1073741801;
                                                  }
LABEL_479:
                                                  v609 = v367;
                                                  v382 = GetProcessHeap();
                                                  HeapFree(v382, 0, v589);
                                                  v609 = v367;
                                                  if ( v581 < 0 )
                                                  {
                                                    v578 = v581 | 0x10000000;
LABEL_481:
                                                    v383 = v582;
LABEL_482:
                                                    LODWORD(v7) = 0;
                                                    goto LABEL_483;
                                                  }
                                                  v405 = *(_DWORD *)v367;
                                                  if ( *(_DWORD *)v367 >= 0xFFFFFFFC
                                                    || v405 + 8 < (unsigned int)(*(_DWORD *)v367 + 4)
                                                    || (v426 = v405 + *((_DWORD *)v367 + 4),
                                                        v607 = (SIZE_T)(v367 + 2),
                                                        v426 + 8 < (unsigned int)(v405 + 8))
                                                    || v426 + 12 < (unsigned int)(v426 + 8)
                                                    || (v427 = v426 + *((_DWORD *)v367 + 8) + 12,
                                                        v581 = v427,
                                                        v427 < v426 + 12) )
                                                  {
                                                    v383 = v582;
                                                    v594 = v4;
                                                    v585 = 0LL;
                                                    v578 = -805306219;
                                                    goto LABEL_482;
                                                  }
                                                  v428 = v427;
                                                  v429 = GetProcessHeap();
                                                  v430 = (char *)HeapAlloc(v429, 8u, v428);
                                                  LODWORD(v7) = 0;
                                                  v431 = v430;
                                                  if ( !v430 )
                                                    goto LABEL_665;
                                                  *(_DWORD *)v430 = *(_DWORD *)v367;
                                                  if ( v430 + 4 < v430 )
                                                    goto LABEL_558;
                                                  memcpy_0(v430 + 4, v367[1], *(unsigned int *)v367);
                                                  v433 = &v431[*(unsigned int *)v367];
                                                  lpMem = v433;
                                                  v434 = v433 + 4;
                                                  if ( v433 + 4 < v431 + 4 )
                                                    goto LABEL_558;
                                                  v435 = (unsigned int *)v607;
                                                  *(_DWORD *)v434 = *(_DWORD *)v607;
                                                  if ( v433 + 8 < v434
                                                    || (memcpy_0(v433 + 8, v367[3], *v435),
                                                        v436 = (char *)lpMem + 8,
                                                        v437 = (char *)lpMem + *(unsigned int *)v607,
                                                        lpMem = v437,
                                                        v438 = v437 + 8,
                                                        v437 + 8 < v436)
                                                    || (*(_DWORD *)v438 = *((_DWORD *)v367 + 8), v437 + 12 < v438)
                                                    || (memcpy_0(v437 + 12, v367[5], *((unsigned int *)v367 + 8)),
                                                        (char *)lpMem + *((unsigned int *)v367 + 8) + 12 < (char *)lpMem + 12) )
                                                  {
LABEL_558:
                                                    v432 = GetProcessHeap();
                                                    HeapFree(v432, 0, v431);
                                                    v578 = -805306219;
                                                    goto LABEL_481;
                                                  }
                                                  v439 = v431;
                                                  v585 = v431;
                                                  v609 = v367;
                                                  v594 = v4;
                                                  v406 = -1;
                                                  v407 = -1073741675;
                                                  if ( v579 < 0xFFFFFFF8 )
                                                    v406 = v579 + 8;
                                                  if ( v579 + 8 < 8 )
                                                  {
                                                    v407 = v579 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                                                    goto LABEL_521;
                                                  }
                                                  v408 = (v406 + 7) & 0xFFFFFFF8;
                                                  if ( v408 < v406 || (v409 = v408 + 8, v408 + 8 < v408) )
                                                  {
LABEL_538:
                                                    LODWORD(v7) = 0;
                                                    goto LABEL_544;
                                                  }
                                                  v410 = (_DWORD *)v605[1];
                                                  v411 = 0;
                                                  v594 = v4;
                                                  v609 = v367;
                                                  v585 = v431;
                                                  if ( v605[1] )
                                                  {
                                                    v585 = v431;
                                                    v609 = v367;
                                                    v594 = v4;
                                                    if ( LODWORD(v605[0]) > 1 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        LODWORD(v597) = *v410;
                                                        v412 = v410 + 1;
                                                        v580 = v411;
                                                        if ( v411 )
                                                          break;
                                                        if ( v412 < v410 )
                                                          goto LABEL_521;
                                                        v410 = (_DWORD *)((char *)v410 + (unsigned int)*v410 + 4);
                                                        if ( v410 < v412 )
                                                          goto LABEL_521;
                                                        v411 = v580 + 1;
                                                      }
                                                      if ( v412 < v410 )
                                                        goto LABEL_521;
                                                      if ( LODWORD(v605[0]) > 2 )
                                                      {
                                                        v421 = (unsigned int *)v605[1];
                                                        for ( mm = 0; ; mm = v580 + 1 )
                                                        {
                                                          v601 = *v421;
                                                          v423 = v421 + 1;
                                                          v580 = mm;
                                                          if ( mm >= 2 )
                                                            break;
                                                          if ( v423 < v421 )
                                                            goto LABEL_521;
                                                          v421 = (unsigned int *)((char *)v421 + *v421 + 4);
                                                          if ( v421 < v423 )
                                                            goto LABEL_521;
                                                        }
                                                        if ( v423 >= v421 )
                                                        {
                                                          if ( v409 < 0xFFFFFFFC )
                                                          {
                                                            v513 = v409 + 8;
                                                            if ( v409 + 8 >= v409 + 4 )
                                                            {
                                                              v514 = v409 + v597;
                                                              v515 = v409 + v597 + 8;
                                                              if ( v515 >= v513 )
                                                              {
                                                                v516 = v514 + 12;
                                                                if ( v514 + 12 >= v515 )
                                                                {
                                                                  v413 = v601 + 12 + v514;
                                                                  v580 = v413;
                                                                  if ( v413 >= v516 )
                                                                  {
                                                                    v585 = v439;
                                                                    if ( v413 <= 0x400000 )
                                                                    {
                                                                      v609 = v367;
                                                                      v594 = v4;
LABEL_522:
                                                                      v414 = v413;
                                                                      v415 = GetProcessHeap();
                                                                      v416 = (unsigned int *)HeapAlloc(v415, 8u, v414);
                                                                      LODWORD(v7) = 0;
                                                                      v365 = v416;
                                                                      if ( !v416 )
                                                                      {
                                                                        v578 = -805306345;
                                                                        v365 = 0LL;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v417 = v585;
                                                                      hModule = 0LL;
                                                                      v615 = 0LL;
                                                                      v616 = 0LL;
                                                                      if ( !v585 )
                                                                      {
                                                                        v578 = -2147024809;
                                                                        goto LABEL_828;
                                                                      }
                                                                      LODWORD(v616) = v581;
                                                                      *((_QWORD *)&v615 + 1) = v416;
                                                                      *(_QWORD *)&v615 = v585;
                                                                      *(_QWORD *)((char *)&v616 + 4) = v580;
                                                                      if ( GetModuleHandleExW(
                                                                             1u,
                                                                             L"ntdll.dll",
                                                                             &hModule)
                                                                        && (ProcAddress = GetProcAddress(
                                                                                            hModule,
                                                                                            "NtQuerySystemInformation")) != 0LL )
                                                                      {
                                                                        LastError = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(
                                                                                      134LL,
                                                                                      &v615) | 0x10000000;
                                                                        if ( LastError >= 0 )
                                                                        {
                                                                          v420 = DWORD1(v616);
                                                                          LODWORD(v7) = 0;
                                                                          goto LABEL_549;
                                                                        }
                                                                        LODWORD(v7) = 0;
                                                                      }
                                                                      else
                                                                      {
                                                                        LastError = GetLastError();
                                                                        LODWORD(v7) = 0;
                                                                        v517 = LastError < 0;
                                                                        if ( LastError > 0 )
                                                                        {
                                                                          LastError = (unsigned __int16)LastError | 0x80070000;
                                                                          v517 = LastError < 0;
                                                                        }
                                                                        if ( !v517 )
                                                                        {
                                                                          v578 = -2147467259;
                                                                          goto LABEL_828;
                                                                        }
                                                                      }
                                                                      if ( LastError == -805306333 )
                                                                      {
                                                                        v578 = -2147024774;
                                                                        goto LABEL_828;
                                                                      }
                                                                      if ( LastError < 0 )
                                                                      {
                                                                        v578 = LastError;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v420 = v580;
LABEL_549:
                                                                      if ( v420 < 4 )
                                                                        goto LABEL_827;
                                                                      if ( v365 + 1 < v365 )
                                                                      {
LABEL_551:
                                                                        v578 = -805306219;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v440 = *v365;
                                                                      LODWORD(v597) = v440;
                                                                      if ( v420 - 4 < (unsigned int)v440 )
                                                                        goto LABEL_827;
                                                                      v441 = (char *)v365 + v440;
                                                                      v607 = v440;
                                                                      v442 = (unsigned __int64)v365 + v440 + 4;
                                                                      if ( v442 < (unsigned __int64)(v365 + 1) )
                                                                        goto LABEL_551;
                                                                      v443 = v440 + 4;
                                                                      if ( (unsigned int)v440 >= 0xFFFFFFFC )
                                                                        goto LABEL_551;
                                                                      if ( v420 - v443 < 4 )
                                                                      {
LABEL_827:
                                                                        v578 = -805306306;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v595 = v441 + 8;
                                                                      if ( (unsigned __int64)(v441 + 8) < v442
                                                                        || (int)v440 + 8 < v443 )
                                                                      {
                                                                        goto LABEL_570;
                                                                      }
                                                                      v444 = *((unsigned int *)v441 + 1);
                                                                      v580 = v444;
                                                                      if ( v420 - ((_DWORD)v440 + 8) >= (unsigned int)v444 )
                                                                      {
                                                                        v600 = v444;
                                                                        lpMem = &v441[v444 + 8];
                                                                        if ( lpMem < v441 + 8 )
                                                                          goto LABEL_570;
                                                                        v445 = v444 + v440 + 8;
                                                                        if ( v445 < (int)v440 + 8 )
                                                                          goto LABEL_570;
                                                                        if ( v420 - v445 >= 4 )
                                                                        {
                                                                          v592 = &v441[v444 + 12];
                                                                          if ( v592 < lpMem )
                                                                            goto LABEL_570;
                                                                          v446 = v444 + v440 + 12;
                                                                          if ( v446 < v445 )
                                                                            goto LABEL_570;
                                                                          v447 = *(_DWORD *)lpMem;
                                                                          v601 = v447;
                                                                          if ( v420 - v446 >= v447 )
                                                                          {
                                                                            v448 = v447 + v444 + v440 + 12;
                                                                            if ( v448 >= v446 )
                                                                            {
                                                                              if ( v420 == v448
                                                                                && v447
                                                                                 + (unsigned int)v444
                                                                                 + (unsigned int)v440
                                                                                 + 12LL == v420 )
                                                                              {
                                                                                v449 = GetProcessHeap();
                                                                                v450 = HeapAlloc(v449, 8u, 0x30uLL);
                                                                                LODWORD(v7) = 0;
                                                                                v583 = v450;
                                                                                if ( v450 )
                                                                                {
                                                                                  if ( v365 == (unsigned int *)-4LL )
                                                                                  {
                                                                                    *v450 = 0;
                                                                                    *((_QWORD *)v450 + 1) = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *v450 = v597;
                                                                                    v452 = GetProcessHeap();
                                                                                    v453 = HeapAlloc(v452, 8u, v607);
                                                                                    if ( !v453 )
                                                                                      goto LABEL_594;
                                                                                    *((_QWORD *)v583 + 1) = v453;
                                                                                    memcpy_0(v453, v365 + 1, v607);
                                                                                    v450 = v583;
                                                                                  }
                                                                                  if ( v595 )
                                                                                  {
                                                                                    v450[4] = v580;
                                                                                    v454 = GetProcessHeap();
                                                                                    v455 = HeapAlloc(v454, 8u, v600);
                                                                                    if ( !v455 )
                                                                                      goto LABEL_594;
                                                                                    *((_QWORD *)v583 + 3) = v455;
                                                                                    memcpy_0(v455, v595, v600);
                                                                                    v450 = v583;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v450[4] = 0;
                                                                                    *((_QWORD *)v450 + 3) = 0LL;
                                                                                  }
                                                                                  if ( !v592 )
                                                                                  {
                                                                                    v450[8] = 0;
                                                                                    *((_QWORD *)v450 + 5) = 0LL;
                                                                                    goto LABEL_593;
                                                                                  }
                                                                                  v456 = v601;
                                                                                  v450[8] = v601;
                                                                                  v607 = v456;
                                                                                  v457 = GetProcessHeap();
                                                                                  v458 = HeapAlloc(v457, 8u, v607);
                                                                                  if ( v458 )
                                                                                  {
                                                                                    *((_QWORD *)v583 + 5) = v458;
                                                                                    memcpy_0(v458, v592, v607);
                                                                                    v450 = v583;
LABEL_593:
                                                                                    v596 = v450;
                                                                                    v459 = 0;
                                                                                    v383 = v582;
                                                                                    goto LABEL_601;
                                                                                  }
LABEL_594:
                                                                                  v460 = v583;
                                                                                  lpMem = (LPVOID)*((_QWORD *)v583 + 1);
                                                                                  if ( lpMem )
                                                                                  {
                                                                                    v461 = GetProcessHeap();
                                                                                    HeapFree(v461, 0, lpMem);
                                                                                    v460 = v583;
                                                                                    *((_QWORD *)v583 + 1) = 0LL;
                                                                                  }
                                                                                  lpMem = (LPVOID)*((_QWORD *)v460 + 3);
                                                                                  if ( lpMem )
                                                                                  {
                                                                                    v462 = GetProcessHeap();
                                                                                    HeapFree(v462, 0, lpMem);
                                                                                    v460 = v583;
                                                                                    *((_QWORD *)v583 + 3) = 0LL;
                                                                                  }
                                                                                  lpMem = (LPVOID)*((_QWORD *)v460 + 5);
                                                                                  if ( lpMem )
                                                                                  {
                                                                                    v463 = GetProcessHeap();
                                                                                    HeapFree(v463, 0, lpMem);
                                                                                    *((_QWORD *)v583 + 5) = 0LL;
                                                                                  }
                                                                                  v464 = GetProcessHeap();
                                                                                  HeapFree(v464, 0, v583);
                                                                                  v459 = -1073741801;
                                                                                  v383 = v582;
                                                                                  v585 = v417;
                                                                                  v609 = v367;
                                                                                  v594 = v4;
LABEL_601:
                                                                                  v595 = v365;
                                                                                  v465 = v459 | 0x10000000;
                                                                                  if ( v465 < 0 )
                                                                                  {
                                                                                    v578 = v465;
                                                                                    goto LABEL_482;
                                                                                  }
                                                                                  LODWORD(v7) = 0;
                                                                                  if ( !v596
                                                                                    || (v593 = (LPVOID)*((_QWORD *)v596 + 1)) == 0LL
                                                                                    || !*(_DWORD *)v596 )
                                                                                  {
                                                                                    v578 = -805306355;
                                                                                    goto LABEL_617;
                                                                                  }
                                                                                  v592 = (LPVOID)(*(unsigned int *)v596
                                                                                                - 8LL);
                                                                                  v466 = DirectUI::HAlloc(
                                                                                           (DirectUI *)v592,
                                                                                           v451);
                                                                                  LODWORD(v7) = 0;
                                                                                  v598 = v466;
                                                                                  v467 = v466;
                                                                                  if ( !v466 )
                                                                                  {
LABEL_616:
                                                                                    v578 = -805306367;
LABEL_617:
                                                                                    v593 = 0LL;
                                                                                    goto LABEL_828;
                                                                                  }
                                                                                  v468 = (unsigned __int64)v592;
                                                                                  v469 = 0;
                                                                                  v470 = (unsigned __int8 *)v593;
                                                                                  v588 = 0;
                                                                                  v583 = (LPVOID)0x7F1137FAB69605ELL;
                                                                                  v607 = (SIZE_T)v593;
                                                                                  v600 = (SIZE_T)v467;
                                                                                  LODWORD(v584) = 0;
                                                                                  v471 = (unsigned __int8)v592 & 7;
                                                                                  if ( ((unsigned __int8)v592 & 7) != 0 )
                                                                                  {
                                                                                    v608 = 0;
                                                                                    v580 = 0;
                                                                                    v518 = 0;
                                                                                    v519 = 0;
                                                                                    v520 = 0;
                                                                                    do
                                                                                    {
                                                                                      v521 = *v470;
                                                                                      v522 = 8 * v518;
                                                                                      ++v470;
                                                                                      if ( (unsigned int)v518 >= 4 )
                                                                                        v520 |= v521 << (56 - v522);
                                                                                      else
                                                                                        v519 |= v521 << (24 - v522);
                                                                                      v518 = v580 + 1;
                                                                                      v580 = v518;
                                                                                    }
                                                                                    while ( v518 < (int)v471 );
                                                                                    v14 = v577;
                                                                                    v523 = v467;
                                                                                    v608 = v520;
                                                                                    v132 = (_OWORD *)Size;
                                                                                    LODWORD(v584) = v519;
                                                                                    v607 = (SIZE_T)v470;
                                                                                    v472 = v519 ^ 0x92F65A5;
                                                                                    v524 = v608 ^ 0x699A899C;
                                                                                    LODWORD(v597) = 0;
                                                                                    if ( ((unsigned __int8)v592 & 7) != 0 )
                                                                                    {
                                                                                      v525 = v597;
                                                                                      v526 = v519 ^ 0x92F65A5;
                                                                                      v527 = v608 ^ 0x699A899C;
                                                                                      do
                                                                                      {
                                                                                        lpMem = v523 + 1;
                                                                                        if ( (unsigned int)v525 >= 4 )
                                                                                        {
                                                                                          v527 = __ROR4__(v527, 24);
                                                                                          v528 = v527;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v526 = __ROR4__(v526, 24);
                                                                                          v528 = v526;
                                                                                        }
                                                                                        *v523 = v528;
                                                                                        ++v525;
                                                                                        v523 = lpMem;
                                                                                      }
                                                                                      while ( v525 < (int)v471 );
                                                                                      v132 = (_OWORD *)Size;
                                                                                      v417 = v585;
                                                                                      v600 = (SIZE_T)lpMem;
                                                                                      v469 = v588;
                                                                                    }
                                                                                    if ( (unsigned int)v471 <= 4 )
                                                                                    {
                                                                                      LODWORD(v7) = 0;
                                                                                      if ( (unsigned int)v471 < 4 )
                                                                                      {
                                                                                        v471 = (unsigned int)(8 * v471);
                                                                                        v472 = v472 >> (32 - v471) << (32 - v471);
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v471 = (unsigned int)(8 * v471);
                                                                                      LODWORD(v7) = v524 >> (64 - v471) << (64 - v471);
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v472 = 0;
                                                                                  }
                                                                                  lpMem = (LPVOID)(v468 >> 3);
                                                                                  if ( v468 >> 3 )
                                                                                  {
                                                                                    v473 = HIDWORD(v583);
                                                                                    v474 = (unsigned __int8 *)v607;
                                                                                    v475 = v584;
                                                                                    v476 = (char *)lpMem;
                                                                                    v581 = 24670;
                                                                                    LODWORD(v597) = HIDWORD(v583) ^ 0xAB69605E;
                                                                                    v477 = (_BYTE *)v600;
                                                                                    v580 = WORD2(v583);
                                                                                    do
                                                                                    {
                                                                                      v478 = v474[1];
                                                                                      v479 = *v474;
                                                                                      v480 = v474[4];
                                                                                      v474 += 8;
                                                                                      v481 = *(v474 - 5) | ((*(v474 - 6) | ((v478 | (v479 << 8)) << 8)) << 8);
                                                                                      v482 = *(v474 - 1) | ((*(v474 - 2) | ((*(v474 - 3) | (v480 << 8)) << 8)) << 8);
                                                                                      v483 = (unsigned int)v7 ^ v482 ^ v473 ^ v472 ^ v481 ^ 0xAB69605E;
                                                                                      v484 = v472 ^ v481 ^ (__ROR4__(v483, 22) + v580 * __ROR4__(v483 + 1419157410, 27));
                                                                                      v485 = v483 ^ (WORD1(v583) * __ROR4__(v484 + v473, 9) - __ROR4__(v484, 30));
                                                                                      v486 = v484 ^ (v581 * (v485 - v580) - (v485 >> 13));
                                                                                      v487 = v485 ^ (HIWORD(v583) * __ROR4__(WORD1(v583) ^ v486, 26) - __ROR4__(v486, 30));
                                                                                      v488 = v486 ^ (v473 - (v487 ^ 0xAB69605E));
                                                                                      v489 = v487 ^ (WORD1(v583) * (v488 ^ v580)) ^ __ROR4__(v488, 6);
                                                                                      v490 = v488 ^ (__ROR4__(v489, 30) + v581 * __ROR4__(v473 + v489, 15));
                                                                                      v491 = v489 ^ (HIWORD(v583) * __ROR4__(v490 + 1419157410, 14) - __ROR4__(v490, 24));
                                                                                      v492 = v490 ^ __ROR4__(v491, 10) ^ (v580 * __ROR4__(v491 ^ 0xAB69605E, 12));
                                                                                      v493 = v491 ^ (v492 >> 10) ^ (WORD1(v583) * (HIWORD(v583) ^ v492));
                                                                                      v494 = v492 ^ (HIWORD(v583) * (v581 + __ROR4__(~v493, 5)));
                                                                                      v495 = v493 ^ (v494 - HIWORD(v583)) ^ 0xAB69605E;
                                                                                      v496 = v494 ^ ((v495 >> 2) + v580 * __ROR4__(v495 ^ HIWORD(v583), 30));
                                                                                      v497 = v495 ^ (__ROR4__(v496, 25) + WORD1(v583) * __ROR4__(v496 - v473, 6));
                                                                                      v498 = v496 ^ (v581 * (v580 ^ v497) + __ROR4__(v497, 9));
                                                                                      v499 = v497 ^ (__ROR4__(v498, 25) + HIWORD(v583) * __ROR4__(v498 ^ WORD1(v583), 27));
                                                                                      v500 = v498 ^ v499 ^ v597;
                                                                                      v501 = v499 ^ (v580 * (__ROR4__(v500, 3) - WORD1(v583)));
                                                                                      v502 = v500 ^ (v581 * __ROR4__(v501 - v473, 1) - __ROR4__(v501, 6));
                                                                                      v471 = v501 ^ (__ROR4__(v502, 18) + (unsigned int)HIWORD(v583) * __ROR4__(v502 - 1419157410, 29));
                                                                                      v503 = v502 ^ (v580 * __ROR4__(v471 - 1419157410, 17) - __ROR4__(v471, 14));
                                                                                      v504 = v471 ^ (v503 >> 3) ^ (WORD1(v583) * (v503 ^ v581));
                                                                                      v505 = v504 ^ v473;
                                                                                      LODWORD(v7) = v608 ^ v504;
                                                                                      v608 = v482;
                                                                                      v472 = v475 ^ v503 ^ __ROR4__(v471 ^ (v503 >> 3) ^ (WORD1(v583) * (v503 ^ v581)), 30) ^ (v581 * __ROR4__(v505, 28));
                                                                                      v475 = v481;
                                                                                      v477[3] = v472;
                                                                                      v477[7] = (_BYTE)v7;
                                                                                      v477[2] = __ROR4__(v472, 8);
                                                                                      v477[6] = __ROR4__((_DWORD)v7, 8);
                                                                                      v477[1] = __ROR4__(v472, 16);
                                                                                      v477[5] = __ROR4__((_DWORD)v7, 16);
                                                                                      *v477 = __ROR4__(v472, 24);
                                                                                      v477[4] = __ROR4__((_DWORD)v7, 24);
                                                                                      v477 += 8;
                                                                                      --v476;
                                                                                    }
                                                                                    while ( v476 );
                                                                                    v469 = v588;
                                                                                    v4 = v594;
                                                                                    v14 = v577;
                                                                                    v132 = (_OWORD *)Size;
                                                                                    v365 = (unsigned int *)v595;
                                                                                    v367 = v609;
                                                                                    v417 = v585;
                                                                                    v467 = v598;
                                                                                  }
                                                                                  LODWORD(v7) = 0;
                                                                                  v506 = 0LL;
                                                                                  if ( v592 )
                                                                                  {
                                                                                    do
                                                                                      v469 ^= *((_BYTE *)v467 + v506++);
                                                                                    while ( v506 < (unsigned __int64)v592 );
                                                                                  }
                                                                                  if ( v469 != *(_QWORD *)((char *)v593 + (_QWORD)v592) )
                                                                                  {
                                                                                    DirectUI::HFree(
                                                                                      (DirectUI *)v467,
                                                                                      (void *)v471);
                                                                                    LODWORD(v7) = 0;
                                                                                    goto LABEL_616;
                                                                                  }
                                                                                  v511 = v582;
                                                                                  v544 = v596;
                                                                                  v585 = v417;
                                                                                  v593 = v467;
                                                                                  if ( (unsigned int)v592 < 4 )
                                                                                    goto LABEL_639;
                                                                                  v545 = v467 + 1;
                                                                                  v512 = v467;
                                                                                  if ( v467 + 1 < v467 )
                                                                                    goto LABEL_667;
                                                                                  if ( (unsigned int)((_DWORD)v592 - 4) >= 4 )
                                                                                  {
                                                                                    lpMem = v467 + 2;
                                                                                    if ( v467 + 2 < v545 )
                                                                                      goto LABEL_667;
                                                                                    v546 = *v545;
                                                                                    if ( (int)v592 - 8 >= (unsigned int)v546 )
                                                                                    {
                                                                                      if ( (unsigned int)v546 < 0xFFFFFFF8 )
                                                                                      {
                                                                                        v600 = v546;
                                                                                        v547 = (unsigned __int64)v467
                                                                                             + v546
                                                                                             + 8;
                                                                                        if ( (unsigned __int64)v467
                                                                                           + (unsigned int)v592 >= v547
                                                                                          && (unsigned int)v592
                                                                                           + -8LL
                                                                                           - v600 < 8 )
                                                                                        {
                                                                                          v601 = 0;
                                                                                          v585 = v417;
                                                                                          if ( v467 != (_DWORD *)-8LL )
                                                                                          {
                                                                                            if ( v547 < (unsigned __int64)(v467 + 2) )
                                                                                            {
LABEL_541:
                                                                                              v425 = -1073741675;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v508 = (char *)(v467 + 2);
                                                                                              v425 = 0;
                                                                                              v593 = v467;
                                                                                              while ( (unsigned __int64)v508 < v547 )
                                                                                              {
                                                                                                if ( v508 + 4 < v508 )
                                                                                                  goto LABEL_541;
                                                                                                if ( (unsigned __int64)(v508 + 4) > v547 )
                                                                                                  goto LABEL_669;
                                                                                                v424 = *(_DWORD *)v508 + 4;
                                                                                                if ( *(_DWORD *)v508 >= 0xFFFFFFFC )
                                                                                                  goto LABEL_541;
                                                                                                v507 = &v508[v424];
                                                                                                if ( v507 < v508 )
                                                                                                  goto LABEL_541;
                                                                                                v582 = v511;
                                                                                                v585 = v417;
                                                                                                v596 = v544;
                                                                                                v593 = v467;
                                                                                                if ( (unsigned __int64)v507 > v547 )
                                                                                                {
                                                                                                  v425 = -1073741811;
                                                                                                  goto LABEL_668;
                                                                                                }
                                                                                                ++v601;
                                                                                                v508 += v424;
                                                                                                v425 = 0;
                                                                                              }
                                                                                              if ( v508 == (char *)v547 )
                                                                                              {
                                                                                                LODWORD(v7) = 0;
                                                                                                goto LABEL_626;
                                                                                              }
LABEL_669:
                                                                                              v425 = -1073741811;
                                                                                            }
                                                                                            goto LABEL_542;
                                                                                          }
                                                                                          LODWORD(v7) = 0;
                                                                                          v593 = (LPVOID)-8LL;
                                                                                          v425 = 0;
LABEL_626:
                                                                                          LODWORD(v597) = *v467;
                                                                                          v509 = 0LL;
                                                                                          v583 = 0LL;
                                                                                          if ( v467[1] )
                                                                                          {
                                                                                            v510 = GetProcessHeap();
                                                                                            v509 = HeapAlloc(
                                                                                                     v510,
                                                                                                     8u,
                                                                                                     v600);
                                                                                            LODWORD(v7) = 0;
                                                                                            v583 = v509;
                                                                                            if ( !v509 )
                                                                                            {
                                                                                              v425 = -1073741801;
                                                                                              goto LABEL_543;
                                                                                            }
                                                                                            v511 = v582;
                                                                                            v425 = 0;
                                                                                            v512 = v593;
                                                                                          }
                                                                                          v582 = v511;
                                                                                          v585 = v417;
                                                                                          v596 = v544;
                                                                                          v593 = v512;
                                                                                          if ( lpMem )
                                                                                          {
                                                                                            memcpy_0(v509, lpMem, v600);
                                                                                            v511 = v582;
                                                                                            LODWORD(v7) = 0;
                                                                                            v425 = 0;
                                                                                            v512 = v593;
                                                                                          }
                                                                                          v586 = v583;
                                                                                          LODWORD(v603) = v601;
                                                                                          if ( (_DWORD)v597 == v601 )
                                                                                          {
                                                                                            v593 = v512;
                                                                                            v596 = v544;
                                                                                            v585 = v417;
                                                                                            v582 = v511;
                                                                                            goto LABEL_543;
                                                                                          }
LABEL_639:
                                                                                          v425 = -1073741762;
                                                                                          goto LABEL_543;
                                                                                        }
                                                                                        goto LABEL_735;
                                                                                      }
LABEL_667:
                                                                                      v425 = -1073741675;
LABEL_668:
                                                                                      v593 = v467;
                                                                                      v596 = v544;
                                                                                      v585 = v417;
                                                                                      v582 = v511;
LABEL_542:
                                                                                      LODWORD(v7) = 0;
LABEL_543:
                                                                                      v407 = v425 | 0x10000000;
                                                                                      goto LABEL_544;
                                                                                    }
                                                                                  }
LABEL_735:
                                                                                  v425 = -1073741762;
                                                                                  goto LABEL_668;
                                                                                }
LABEL_665:
                                                                                v578 = -805306345;
                                                                                goto LABEL_828;
                                                                              }
                                                                              goto LABEL_829;
                                                                            }
LABEL_570:
                                                                            v578 = -805306219;
LABEL_571:
                                                                            v383 = v582;
                                                                            goto LABEL_482;
                                                                          }
                                                                        }
                                                                      }
LABEL_829:
                                                                      v578 = -805306306;
                                                                      goto LABEL_571;
                                                                    }
                                                                    v407 = -2147418113;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          goto LABEL_538;
                                                        }
LABEL_521:
                                                        LODWORD(v7) = 0;
                                                        v413 = 0;
                                                        v580 = 0;
                                                        if ( v407 >= 0 )
                                                          goto LABEL_522;
LABEL_544:
                                                        v578 = v407;
LABEL_828:
                                                        v383 = v582;
LABEL_483:
                                                        if ( !v383 )
                                                        {
LABEL_485:
                                                          if ( v367 )
                                                          {
                                                            v385 = (void *)v367[1];
                                                            if ( v385 )
                                                            {
                                                              v386 = GetProcessHeap();
                                                              HeapFree(v386, 0, v385);
                                                              v367[1] = 0LL;
                                                            }
                                                            v387 = (void *)v367[3];
                                                            if ( v387 )
                                                            {
                                                              v388 = GetProcessHeap();
                                                              HeapFree(v388, 0, v387);
                                                              v367[3] = 0LL;
                                                            }
                                                            v389 = (void *)v367[5];
                                                            if ( v389 )
                                                            {
                                                              v390 = GetProcessHeap();
                                                              HeapFree(v390, 0, v389);
                                                              v367[5] = 0LL;
                                                            }
                                                            v391 = GetProcessHeap();
                                                            HeapFree(v391, 0, v367);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v392 = v585;
                                                          if ( v585 )
                                                          {
                                                            v393 = GetProcessHeap();
                                                            HeapFree(v393, 0, v392);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          if ( v365 )
                                                          {
                                                            v394 = GetProcessHeap();
                                                            HeapFree(v394, 0, v365);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v395 = v596;
                                                          if ( v596 )
                                                          {
                                                            v396 = (void *)*((_QWORD *)v596 + 1);
                                                            if ( v396 )
                                                            {
                                                              v397 = GetProcessHeap();
                                                              HeapFree(v397, 0, v396);
                                                              v395[1] = 0LL;
                                                            }
                                                            v398 = (void *)v395[3];
                                                            if ( v398 )
                                                            {
                                                              v399 = GetProcessHeap();
                                                              HeapFree(v399, 0, v398);
                                                              v395[3] = 0LL;
                                                            }
                                                            v400 = (void *)v395[5];
                                                            if ( v400 )
                                                            {
                                                              v401 = GetProcessHeap();
                                                              HeapFree(v401, 0, v400);
                                                              v395[5] = 0LL;
                                                            }
                                                            v402 = GetProcessHeap();
                                                            HeapFree(v402, 0, v395);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v403 = v593;
                                                          if ( v593 )
                                                          {
                                                            v404 = GetProcessHeap();
                                                            HeapFree(v404, 0, v403);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v142 = v586;
                                                          if ( v578 >= 0 )
                                                          {
                                                            if ( (_DWORD)v603 )
                                                            {
                                                              if ( v586 )
                                                              {
                                                                v607 = (SIZE_T)v586;
                                                                if ( (int)RtlULongLongAdd(v586, 4LL, &v607) >= 0 )
                                                                {
                                                                  v550 = (_DWORD *)v607;
                                                                  if ( *v142 == (_DWORD)v7 )
                                                                    v550 = v7;
                                                                  if ( *v142 == (_DWORD)v548
                                                                    && *v550 >= (int)v7
                                                                    && v549 > 1 )
                                                                  {
                                                                    v551 = v142;
                                                                    v583 = v142;
                                                                    for ( nn = (int)v7; ; nn = v555 + 1 )
                                                                    {
                                                                      if ( nn )
                                                                      {
                                                                        RtlULongLongAdd(v551, v548, &v583);
                                                                        goto LABEL_508;
                                                                      }
                                                                      if ( (int)RtlULongLongAdd(v551, v548, &v583) < 0 )
                                                                        break;
                                                                      v554 = RtlULongLongAdd(v583, v553, &v583);
                                                                      LODWORD(v7) = 0;
                                                                      if ( v554 < 0 )
                                                                        goto LABEL_508;
                                                                      v551 = v583;
                                                                      v548 = 4LL;
                                                                    }
                                                                    LODWORD(v7) = 0;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_508:
                                                          v129 = (_QWORD *)dwBytes;
                                                          goto LABEL_170;
                                                        }
LABEL_484:
                                                        v384 = GetProcessHeap();
                                                        HeapFree(v384, 0, v582);
                                                        LODWORD(v7) = 0;
                                                        goto LABEL_485;
                                                      }
                                                    }
                                                  }
                                                  v407 = -1073741811;
                                                  goto LABEL_521;
                                                }
                                              }
                                              v161 = GetProcessHeap();
                                              HeapFree(v161, 0, v582);
                                              LODWORD(v7) = 0;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v129 = (_QWORD *)v607;
                                    }
                                  }
                                }
                                else
                                {
                                  v132 = 0LL;
                                }
LABEL_169:
                                v142 = v586;
LABEL_170:
                                v143 = (void *)v605[1];
                                v605[0] = 0LL;
                                if ( v605[1] )
                                {
                                  v144 = GetProcessHeap();
                                  HeapFree(v144, 0, v143);
                                  LODWORD(v7) = 0;
                                  v605[1] = 0LL;
                                }
                                if ( v142 )
                                {
                                  v145 = GetProcessHeap();
                                  HeapFree(v145, 0, v142);
                                  LODWORD(v7) = 0;
                                }
                                if ( v132 )
                                {
                                  v576 = GetProcessHeap();
                                  HeapFree(v576, 0, v132);
                                  LODWORD(v7) = 0;
                                }
                                if ( v129 )
                                {
                                  v146 = GetProcessHeap();
                                  HeapFree(v146, 0, v129);
                                  LODWORD(v7) = 0;
                                }
                                goto LABEL_20;
                              }
                              if ( !v596 )
                              {
                                v16 = -1073741811;
                                goto LABEL_79;
                              }
                              v577 = 0;
                              if ( (char *)v596 + 4 < v596 )
                                goto LABEL_78;
                              v195 = 0LL;
                              if ( *(_DWORD *)v596 )
                                v195 = (int *)((char *)v596 + 4);
                              if ( *(_DWORD *)v596 == 4 )
                              {
                                v16 = *v195;
                                if ( v16 == -805306333 )
                                {
                                  v196 = -2147024774;
                                  v581 = -2147024774;
                                }
                                else
                                {
                                  v581 = v16;
                                  v196 = v16;
                                  if ( v16 != -2147024774 && v16 < 0 )
                                    goto LABEL_79;
                                }
                                v577 = 0;
                                if ( v601 != 6 )
                                {
                                  v16 = -1073425151;
                                  goto LABEL_79;
                                }
                                v197 = v596;
                                for ( i1 = 0; ; i1 = 1 )
                                {
                                  v199 = v197 + 1;
                                  if ( i1 )
                                    break;
                                  if ( v199 < v197 )
                                    goto LABEL_78;
                                  v197 = (_DWORD *)((char *)v197 + (unsigned int)*v197 + 4);
                                  if ( v197 < v199 )
                                    goto LABEL_78;
                                }
                                if ( v199 < v197 )
                                {
LABEL_78:
                                  v16 = -1073741675;
LABEL_79:
                                  v17 = v586;
                                  goto LABEL_80;
                                }
                                v200 = 0LL;
                                if ( *v197 )
                                  v200 = (LPVOID *)(v197 + 1);
                                if ( *v197 == 8 )
                                {
                                  v577 = 0;
                                  v201 = v596;
                                  v598 = *v200;
                                  for ( i2 = 0; ; ++i2 )
                                  {
                                    v203 = v201 + 1;
                                    if ( i2 >= 2 )
                                      break;
                                    if ( v203 < v201 )
                                      goto LABEL_78;
                                    v201 = (_DWORD *)((char *)v201 + (unsigned int)*v201 + 4);
                                    if ( v201 < v203 )
                                      goto LABEL_78;
                                  }
                                  if ( v203 >= v201 )
                                  {
                                    v204 = 0LL;
                                    if ( *v201 )
                                      v204 = v201 + 1;
                                    if ( *v201 == 4 )
                                    {
                                      v577 = 0;
                                      v205 = (unsigned int *)v596;
                                      LODWORD(v597) = *v204;
                                      v206 = 0;
                                      v581 = v196;
                                      while ( 1 )
                                      {
                                        v207 = *v205;
                                        v208 = v205 + 1;
                                        if ( v206 >= 3 )
                                          break;
                                        if ( v208 < v205 )
                                          goto LABEL_295;
                                        v205 = (unsigned int *)((char *)v205 + v207 + 4);
                                        if ( v205 < v208 )
                                          goto LABEL_295;
                                        ++v206;
                                      }
                                      if ( v208 >= v205 )
                                      {
                                        if ( (_DWORD)v207 )
                                          v7 = v205 + 1;
                                        v209 = v596;
                                        for ( i3 = 0; ; ++i3 )
                                        {
                                          v211 = v209 + 1;
                                          if ( i3 >= 4 )
                                            break;
                                          if ( v211 < v209 )
                                            goto LABEL_13;
                                          v209 = (_DWORD *)((char *)v209 + (unsigned int)*v209 + 4);
                                          if ( v209 < v211 )
                                            goto LABEL_13;
                                        }
                                        if ( v211 >= v209 )
                                        {
                                          v212 = 0LL;
                                          if ( *v209 )
                                            v212 = v209 + 1;
                                          if ( *v209 != 4 )
                                            goto LABEL_801;
                                          v577 = 0;
                                          v213 = 0;
                                          v581 = v196;
                                          v214 = *v212;
                                          v215 = v596;
                                          while ( 1 )
                                          {
                                            v216 = v215 + 1;
                                            if ( v213 >= 5 )
                                              break;
                                            if ( v216 < v215 )
                                              goto LABEL_13;
                                            v215 = (_DWORD *)((char *)v215 + (unsigned int)*v215 + 4);
                                            if ( v215 < v216 )
                                              goto LABEL_13;
                                            ++v213;
                                          }
                                          if ( v216 >= v215 )
                                          {
                                            v52 = 0LL;
                                            if ( *v215 )
                                              v52 = v215 + 1;
                                            if ( *v215 == 4 )
                                            {
                                              if ( (LPVOID)v607 == v598 )
                                              {
                                                v14 = v597;
                                                v15 = *v52;
                                                v577 = v597;
                                                if ( v214 <= 4 && (unsigned int)v207 <= 4 )
                                                {
                                                  memcpy_0(lpMem, v7, v207);
                                                  v7 = 0LL;
                                                  v16 = 0;
                                                  v17 = v586;
LABEL_106:
                                                  if ( v581 )
                                                    v16 = v581;
                                                  goto LABEL_80;
                                                }
                                                v16 = -2147024774;
                                              }
                                              else
                                              {
                                                v16 = -1073425151;
                                                v577 = 0;
                                              }
LABEL_14:
                                              v17 = v586;
                                              goto LABEL_15;
                                            }
LABEL_801:
                                            v16 = -1073741789;
                                            goto LABEL_14;
                                          }
                                        }
LABEL_13:
                                        v16 = -1073741675;
                                        goto LABEL_14;
                                      }
LABEL_295:
                                      v16 = -1073741675;
                                      goto LABEL_39;
                                    }
                                    goto LABEL_799;
                                  }
                                  goto LABEL_78;
                                }
                              }
LABEL_799:
                              v16 = -1073741789;
                              goto LABEL_79;
                            }
                            v77 = 0;
                            v78 = 0LL;
                            v79 = (unsigned __int8 *)v68;
                            v80 = v68;
                            do
                            {
                              v77 ^= v80[v78];
                              v68 = v79;
                              ++v78;
                              Size = (SIZE_T)v79;
                            }
                            while ( v78 < (unsigned __int64)v583 );
                            v588 = v77;
                            v597 = 0xC81ECB17B1B54A58uLL;
                            v595 = v76;
                            v594 = v4;
                            v577 = 0;
                            v581 = 0;
                            v81 = (unsigned __int8)v583 & 7;
                            if ( ((unsigned __int8)v583 & 7) != 0 )
                            {
                              LODWORD(v603) = 0;
                              LODWORD(v582) = 0;
                              v557 = 0;
                              do
                              {
                                v558 = *v79++;
                                v580 = 8 * v75;
                                if ( v75 >= 4 )
                                {
                                  v559 = (unsigned int)v582;
                                  v557 |= v558 << (56 - v580);
                                }
                                else
                                {
                                  v559 = (v558 << (24 - v580)) | (unsigned int)v582;
                                  LODWORD(v582) = v559;
                                }
                                ++v75;
                              }
                              while ( (int)v75 < v81 );
                              LODWORD(v603) = v557;
                              LODWORD(v584) = 0;
                              v82 = v559 ^ 0xB17A307A;
                              v560 = v557 ^ 0x42F6B18D;
                              v561 = v559 ^ 0xB17A307A;
                              v562 = v557 ^ 0x42F6B18D;
                              if ( ((unsigned __int8)v583 & 7) != 0 )
                              {
                                v563 = v76;
                                do
                                {
                                  v595 = v563 + 1;
                                  if ( (unsigned int)v584 >= 4 )
                                  {
                                    v562 = __ROR4__(v562, 24);
                                    v564 = v562;
                                  }
                                  else
                                  {
                                    v561 = __ROR4__(v561, 24);
                                    v564 = v561;
                                  }
                                  LODWORD(v584) = v584 + 1;
                                  *v563 = v564;
                                  v563 = v595;
                                }
                                while ( (int)v584 < v81 );
                              }
                              if ( (unsigned int)v81 <= 4 )
                              {
                                v83 = 0;
                                if ( (unsigned int)v81 < 4 )
                                  v82 = v82 >> (32 - 8 * v81) << (32 - 8 * v81);
                              }
                              else
                              {
                                v83 = v560 >> (64 - 8 * v81) << (64 - 8 * v81);
                              }
                            }
                            else
                            {
                              v82 = 0;
                              Size = (SIZE_T)v79;
                              v83 = -1;
                              LODWORD(v582) = 0;
                              LODWORD(v603) = 0;
                            }
                            if ( (unsigned __int64)v583 >> 3 )
                            {
                              v84 = v595;
                              v85 = (unsigned __int64)v583 >> 3;
                              v86 = (int)v603;
                              v87 = WORD2(v597);
                              LODWORD(v584) = 19032;
                              v580 = WORD1(v597);
                              v88 = (int)v582;
                              do
                              {
                                v89 = v79[3] | ((v79[2] | (((*v79 << 8) | v79[1]) << 8)) << 8);
                                v90 = v79[7] | ((v79[6] | ((v79[5] | (v79[4] << 8)) << 8)) << 8);
                                v606 = v79 + 8;
                                v91 = v83 ^ v90;
                                v92 = (v83 ^ v90) - 19032;
                                v93 = __ROR4__(v82 ^ v89 ^ v92, 15);
                                v94 = v82 ^ v89 ^ HIDWORD(v597) ^ v92;
                                v95 = v91 ^ (__ROR4__(v94, 7) + WORD1(v597) * v93);
                                v96 = v94 ^ (v87 * __ROR4__(v95 - 1313519016, 9) - __ROR4__(v95, 10));
                                v97 = v95 ^ (__ROR4__(v96, 27) + HIWORD(v597) * __ROR4__(v96 ^ v87, 28));
                                v98 = HIDWORD(v597);
                                v99 = v96 ^ (HIDWORD(v597) - (v97 ^ 0xB1B54A58));
                                v100 = v97 ^ (WORD1(v597) * (v99 - 19032) - (v99 >> 6));
                                v101 = v99 ^ (19032 * (v87 ^ __ROR4__(v100, 15)));
                                v102 = v100 ^ (v87 * (HIWORD(v597) + __ROR4__(~v101, 3)));
                                v103 = v101 ^ (v102 - 19032 - HIDWORD(v597));
                                v104 = v102 ^ (v580 * (v103 ^ HIWORD(v597))) ^ __ROR4__(v103, 10);
                                v105 = v103 ^ __ROR4__(v104, 3) ^ (v87 * __ROR4__(v104 ^ 0x4A58, 26));
                                v106 = v104 ^ (19032 * (__ROR4__(v105, 15) - HIWORD(v597)));
                                v107 = v105 ^ (19032 * (v106 ^ HIWORD(v597))) ^ ((v106 ^ (v106 >> 14)) >> 1) ^ (19032 * __ROR4__(v106 - v87, 29));
                                v108 = v106 ^ (WORD1(v597) * (v107 - v87) - (v107 >> 13));
                                v109 = v107 ^ __ROR4__(v108, 11) ^ (v87 * __ROR4__(-1313519016 - v108, 9));
                                v110 = v108 ^ (v109 - HIWORD(v597) + 1313519016);
                                v111 = v109 ^ (19032 * (v580 ^ v110) - __ROR4__(v110, 7));
                                v112 = v110 ^ (WORD1(v597) * __ROR4__(v111 ^ HIWORD(v597), 28) - __ROR4__(v111, 16));
                                v113 = v111 ^ (__ROR4__(v112, 4) + v87 * __ROR4__(-1313519016 - v112, 10));
                                v114 = v112 ^ __ROR4__(v113, 9) ^ (HIWORD(v597) * __ROR4__(v113 + 1313519016, 4));
                                v115 = v113 ^ (19032 * __ROR4__(v114 ^ HIDWORD(v597), 24) - __ROR4__(v114, 30));
                                v116 = v114 ^ (WORD1(v597) * __ROR4__(HIDWORD(v597) - v115, 11) - __ROR4__(v115, 12));
                                v117 = v115 ^ (v116 >> 8) ^ (v87 * (WORD1(v597) ^ v116));
                                v82 = v88 ^ v117;
                                v84[3] = v88 ^ v117;
                                v83 = v98 ^ v86 ^ v117 ^ v116 ^ 0xB1B54A58;
                                v118 = v88 ^ v117;
                                v79 = (unsigned __int8 *)v606;
                                v88 = v89;
                                v86 = v90;
                                v84[7] = v83;
                                v84[2] = __ROR4__(v118, 8);
                                v84[6] = __ROR4__(v83, 8);
                                v84[1] = __ROR4__(v82, 16);
                                v84[5] = __ROR4__(v83, 16);
                                *v84 = __ROR4__(v82, 24);
                                v84[4] = __ROR4__(v83, 24);
                                v84 += 8;
                                --v85;
                              }
                              while ( v85 );
                              v77 = v588;
                              v4 = v594;
                              v15 = v581;
                              v14 = 0;
                              v68 = (void *)Size;
                              v76 = (void *)v600;
                            }
                            *(_QWORD *)((char *)v583 + (_QWORD)v76) = v77;
                            v119 = GetProcessHeap();
                            v120 = HeapAlloc(v119, 8u, 0x30uLL);
                            v583 = v120;
                            if ( v120 )
                            {
                              v595 = v120;
                              *v120 = dwBytes;
                              v121 = GetProcessHeap();
                              v122 = HeapAlloc(v121, 8u, (unsigned int)dwBytes);
                              if ( !v122 )
                                goto LABEL_210;
                              *((_QWORD *)v120 + 1) = v122;
                              memcpy_0(v122, (const void *)v600, (unsigned int)dwBytes);
                              v120[4] = 160;
                              v123 = GetProcessHeap();
                              v124 = HeapAlloc(v123, 8u, 0xA0uLL);
                              if ( !v124 )
                                goto LABEL_210;
                              *((_QWORD *)v120 + 3) = v124;
                              *v124 = xmmword_1807241B0;
                              v124[1] = xmmword_1807241C0;
                              v124[2] = xmmword_1807241D0;
                              v124[3] = xmmword_1807241E0;
                              v124[4] = xmmword_1807241F0;
                              v124[5] = xmmword_180724200;
                              v124[6] = xmmword_180724210;
                              v124[7] = xmmword_180724220;
                              v124[8] = xmmword_180724230;
                              v124[9] = xmmword_180724240;
                              v120[8] = 8;
                              v125 = GetProcessHeap();
                              v126 = HeapAlloc(v125, 8u, 8uLL);
                              if ( v126 )
                              {
                                *((_QWORD *)v120 + 5) = v126;
                                v127 = 0;
                                *v126 = qword_180724250;
                                v167 = v583;
                                v583 = 0LL;
                              }
                              else
                              {
LABEL_210:
                                v162 = v595;
                                v127 = -1073741801;
                                v583 = 0LL;
                                v577 = 0;
                                Size = (SIZE_T)v68;
                                v606 = (LPVOID)*((_QWORD *)v595 + 1);
                                if ( v606 )
                                {
                                  v163 = GetProcessHeap();
                                  HeapFree(v163, 0, v606);
                                  v162 = v595;
                                  *((_QWORD *)v595 + 1) = 0LL;
                                }
                                v606 = (LPVOID)*((_QWORD *)v162 + 3);
                                if ( v606 )
                                {
                                  v164 = GetProcessHeap();
                                  HeapFree(v164, 0, v606);
                                  v162 = v595;
                                  *((_QWORD *)v595 + 3) = 0LL;
                                }
                                v606 = (LPVOID)*((_QWORD *)v162 + 5);
                                if ( v606 )
                                {
                                  v165 = GetProcessHeap();
                                  HeapFree(v165, 0, v606);
                                  *((_QWORD *)v595 + 5) = 0LL;
                                }
                                v166 = GetProcessHeap();
                                HeapFree(v166, 0, v595);
                                v167 = 0LL;
                              }
                            }
                            else
                            {
                              v127 = -1073741801;
                              v583 = 0LL;
                              v167 = 0LL;
                            }
                            v587 = v167;
                            v168 = GetProcessHeap();
                            HeapFree(v168, 0, (LPVOID)v600);
                            v169 = v583;
                            if ( v583 )
                            {
                              v606 = (LPVOID)*((_QWORD *)v583 + 1);
                              if ( v606 )
                              {
                                v170 = GetProcessHeap();
                                HeapFree(v170, 0, v606);
                                v169 = v583;
                                *((_QWORD *)v583 + 1) = 0LL;
                              }
                              v606 = (LPVOID)*((_QWORD *)v169 + 3);
                              if ( v606 )
                              {
                                v171 = GetProcessHeap();
                                HeapFree(v171, 0, v606);
                                v169 = v583;
                                *((_QWORD *)v583 + 3) = 0LL;
                              }
                              v606 = (LPVOID)*((_QWORD *)v169 + 5);
                              if ( v606 )
                              {
                                v172 = GetProcessHeap();
                                HeapFree(v172, 0, v606);
                                *((_QWORD *)v583 + 5) = 0LL;
                              }
                              v173 = GetProcessHeap();
                              HeapFree(v173, 0, v583);
                              v174 = (int *)v587;
                            }
                            else
                            {
                              v174 = (int *)v587;
                            }
                            v16 = v127 | 0x10000000;
                            if ( v16 < 0 )
                              goto LABEL_238;
                            v175 = *v174;
                            if ( (unsigned int)*v174 >= 0xFFFFFFFC
                              || v175 + 8 < (unsigned int)(*v174 + 4)
                              || (v583 = v174 + 4, v225 = v175 + v174[4], v225 + 8 < (unsigned int)(v175 + 8))
                              || v225 + 12 < (unsigned int)(v225 + 8)
                              || (v226 = v225 + *((_DWORD *)v587 + 8) + 12, v580 = v226, v226 < v225 + 12) )
                            {
                              Size = (SIZE_T)v68;
                              v577 = 0;
                              v16 = -805306219;
                              v589 = 0LL;
                              goto LABEL_234;
                            }
                            v227 = v226;
                            v228 = GetProcessHeap();
                            v229 = HeapAlloc(v228, 8u, v227);
                            v7 = 0LL;
                            v600 = (SIZE_T)v229;
                            if ( !v229 )
                            {
                              v16 = -805306345;
                              goto LABEL_412;
                            }
                            v230 = (const void **)v587;
                            *v229 = *(_DWORD *)v587;
                            if ( v229 + 1 < v229 )
                              goto LABEL_346;
                            memcpy_0(v229 + 1, v230[1], *(unsigned int *)v230);
                            v232 = v600 + *(unsigned int *)v230;
                            v606 = (LPVOID)v232;
                            v233 = (_DWORD *)(v232 + 4);
                            if ( v232 + 4 < v600 + 4 )
                              goto LABEL_346;
                            v234 = (unsigned int *)v583;
                            *v233 = *(_DWORD *)v583;
                            if ( v232 + 8 < (unsigned __int64)v233
                              || (memcpy_0((void *)(v232 + 8), v230[3], *v234),
                                  v235 = (char *)v606 + 8,
                                  v236 = (char *)v606 + *(unsigned int *)v583,
                                  v606 = v236,
                                  v237 = v236 + 8,
                                  v236 + 8 < v235)
                              || (*(_DWORD *)v237 = *((_DWORD *)v230 + 8), v236 + 12 < v237)
                              || (memcpy_0(v236 + 12, v230[5], *((unsigned int *)v230 + 8)),
                                  (char *)v606 + *((unsigned int *)v230 + 8) + 12 < (char *)v606 + 12) )
                            {
LABEL_346:
                              v231 = GetProcessHeap();
                              HeapFree(v231, 0, (LPVOID)v600);
                              v16 = -805306219;
                              goto LABEL_238;
                            }
                            v238 = (void *)v600;
                            v589 = (LPVOID)v600;
                            v587 = v230;
                            Size = (SIZE_T)v68;
                            v577 = 0;
                            v176 = Src[1];
                            if ( Src[1] && LODWORD(Src[0]) > 1 )
                            {
                              for ( i4 = 0; ; i4 = 1 )
                              {
                                v178 = (unsigned int)*v176;
                                v179 = v176 + 1;
                                LODWORD(v603) = *v176;
                                if ( i4 )
                                  break;
                                if ( v179 < v176 )
                                  goto LABEL_233;
                                v176 = (_DWORD *)((char *)v176 + v178 + 4);
                                if ( v176 < v179 )
                                  goto LABEL_233;
                              }
                              if ( v179 < v176 )
                                goto LABEL_233;
                              if ( LODWORD(Src[0]) > 2 )
                              {
                                v217 = Src[1];
                                for ( LODWORD(v584) = 0; ; LODWORD(v584) = v584 + 1 )
                                {
                                  LODWORD(v597) = *v217;
                                  v600 = (SIZE_T)(v217 + 1);
                                  v581 = v15;
                                  v583 = v4;
                                  v595 = v68;
                                  v594 = (unsigned int *)v230;
                                  dwBytes = (SIZE_T)v238;
                                  if ( (unsigned int)v584 >= 2 )
                                    break;
                                  if ( v600 < (unsigned __int64)v217 )
                                    goto LABEL_233;
                                  v217 = (_DWORD *)((char *)v217 + (unsigned int)*v217 + 4);
                                  if ( (unsigned __int64)v217 < v600 )
                                    goto LABEL_233;
                                }
                                if ( v600 >= (unsigned __int64)v217
                                  && (unsigned int)v603 < 0xFFFFFFB0
                                  && (int)v603 + 84 >= (unsigned int)((_DWORD)v603 + 80) )
                                {
                                  v218 = (_DWORD)v603 + v597 + 84;
                                  LODWORD(v584) = v218;
                                  if ( v218 >= (int)v603 + 84 )
                                  {
                                    v587 = v594;
                                    v589 = v238;
                                    v577 = 0;
                                    if ( v218 <= 0x400000 )
                                    {
                                      v219 = (_DWORD)v603 + v597 + 84;
                                      v220 = GetProcessHeap();
                                      *(_QWORD *)&v221 = HeapAlloc(v220, 8u, v219);
                                      v7 = 0LL;
                                      v590 = v221;
                                      *((_QWORD *)&v221 + 1) = v221;
                                      if ( (_QWORD)v221 )
                                      {
                                        *(_QWORD *)&v221 = dwBytes;
                                        phModule = 0LL;
                                        v617 = 0LL;
                                        v618 = 0LL;
                                        if ( !dwBytes )
                                        {
                                          v16 = -2147024809;
                                          goto LABEL_386;
                                        }
                                        v617 = v221;
                                        LODWORD(v618) = v580;
                                        *(_QWORD *)((char *)&v618 + 4) = (unsigned int)v584;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (v222 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v223 = ((__int64 (__fastcall *)(__int64, __int128 *))v222)(134LL, &v617);
                                          v16 = v223 | 0x10000000;
                                          if ( v223 >= 0 )
                                          {
                                            v224 = DWORD1(v618);
                                            v7 = 0LL;
LABEL_356:
                                            if ( v224 < 4 )
                                            {
                                              v16 = -805306306;
                                              v589 = (LPVOID)dwBytes;
                                              v587 = v594;
                                              goto LABEL_239;
                                            }
                                            *((_QWORD *)&v221 + 1) = v590;
                                            v600 = v590 + 4;
                                            if ( v590 + 4 >= v590 )
                                            {
                                              v239 = *(unsigned int *)v590;
                                              LODWORD(v597) = v239;
                                              if ( v224 - 4 >= (unsigned int)v239 )
                                              {
                                                v240 = v239 + v590;
                                                Size = v239;
                                                v241 = v239 + v590 + 4;
                                                if ( v241 >= v590 + 4 )
                                                {
                                                  v242 = v239 + 4;
                                                  if ( (unsigned int)v239 < 0xFFFFFFFC )
                                                  {
                                                    if ( v224 - v242 < 4 )
                                                    {
                                                      v16 = -805306306;
                                                      v589 = (LPVOID)dwBytes;
                                                      v180 = v594;
                                                      goto LABEL_237;
                                                    }
                                                    v611 = (void *)(v240 + 8);
                                                    if ( v240 + 8 >= v241 && (int)v239 + 8 >= v242 )
                                                    {
                                                      v243 = *(unsigned int *)(v240 + 4);
                                                      v580 = v243;
                                                      if ( v224 - ((_DWORD)v239 + 8) < (unsigned int)v243 )
                                                        goto LABEL_794;
                                                      v612 = v243;
                                                      v606 = (LPVOID)(v243 + v240 + 8);
                                                      if ( (unsigned __int64)v606 >= v240 + 8 )
                                                      {
                                                        v244 = v243 + v239 + 8;
                                                        if ( v244 >= (int)v239 + 8 )
                                                        {
                                                          if ( v224 - v244 >= 4 )
                                                          {
                                                            v598 = (LPVOID)(v243 + v240 + 12);
                                                            if ( v598 >= v606 )
                                                            {
                                                              v245 = v243 + v239 + 12;
                                                              if ( v245 >= v244 )
                                                              {
                                                                v246 = *(_DWORD *)v606;
                                                                LODWORD(v584) = v246;
                                                                if ( v224 - v245 >= v246 )
                                                                {
                                                                  v247 = v246 + v243 + v239 + 12;
                                                                  if ( v247 < v245 )
                                                                  {
                                                                    v16 = -805306219;
                                                                    goto LABEL_235;
                                                                  }
                                                                  if ( v224 == v247
                                                                    && v246 + (_DWORD)v243 + (_DWORD)v239 + 12LL == v224 )
                                                                  {
                                                                    v248 = GetProcessHeap();
                                                                    v249 = HeapAlloc(v248, 8u, 0x30uLL);
                                                                    v7 = 0LL;
                                                                    v603 = v249;
                                                                    v251 = v249;
                                                                    if ( v249 )
                                                                    {
                                                                      v252 = (const void *)v600;
                                                                      if ( v600 )
                                                                      {
                                                                        *(_DWORD *)v249 = v597;
                                                                        v253 = GetProcessHeap();
                                                                        v254 = Size;
                                                                        v255 = HeapAlloc(v253, 8u, Size);
                                                                        if ( !v255 )
                                                                          goto LABEL_388;
                                                                        v251[1] = v255;
                                                                        memcpy_0(v255, v252, v254);
                                                                      }
                                                                      else
                                                                      {
                                                                        *(_DWORD *)v249 = 0;
                                                                        v249[1] = 0LL;
                                                                      }
                                                                      v256 = v611;
                                                                      if ( v611 )
                                                                      {
                                                                        *((_DWORD *)v251 + 4) = v580;
                                                                        v257 = GetProcessHeap();
                                                                        v258 = v612;
                                                                        v259 = HeapAlloc(v257, 8u, v612);
                                                                        if ( !v259 )
                                                                          goto LABEL_388;
                                                                        v251[3] = v259;
                                                                        memcpy_0(v259, v256, v258);
                                                                      }
                                                                      else
                                                                      {
                                                                        *((_DWORD *)v251 + 4) = 0;
                                                                        v251[3] = 0LL;
                                                                      }
                                                                      v260 = v598;
                                                                      if ( !v598 )
                                                                      {
                                                                        *((_DWORD *)v251 + 8) = 0;
                                                                        v251[5] = 0LL;
                                                                        goto LABEL_384;
                                                                      }
                                                                      v261 = v584;
                                                                      *((_DWORD *)v251 + 8) = v584;
                                                                      v262 = v261;
                                                                      v263 = GetProcessHeap();
                                                                      v264 = HeapAlloc(v263, 8u, v262);
                                                                      if ( v264 )
                                                                      {
                                                                        v251[5] = v264;
                                                                        memcpy_0(v264, v260, v262);
LABEL_384:
                                                                        v68 = v595;
                                                                        v4 = (unsigned int *)v583;
                                                                        v15 = v581;
                                                                        v589 = (LPVOID)dwBytes;
                                                                        v593 = v251;
                                                                        v265 = 0;
                                                                        v587 = v594;
                                                                        goto LABEL_395;
                                                                      }
LABEL_388:
                                                                      v265 = -1073741801;
                                                                      v68 = v595;
                                                                      v4 = (unsigned int *)v583;
                                                                      v15 = v581;
                                                                      v589 = (LPVOID)dwBytes;
                                                                      v266 = v603;
                                                                      v587 = v594;
                                                                      Size = (SIZE_T)v595;
                                                                      v594 = (unsigned int *)v583;
                                                                      v598 = (LPVOID)*((_QWORD *)v603 + 1);
                                                                      if ( v598 )
                                                                      {
                                                                        v267 = GetProcessHeap();
                                                                        HeapFree(v267, 0, v598);
                                                                        v266 = v603;
                                                                        *((_QWORD *)v603 + 1) = 0LL;
                                                                      }
                                                                      v598 = (LPVOID)*((_QWORD *)v266 + 3);
                                                                      if ( v598 )
                                                                      {
                                                                        v268 = GetProcessHeap();
                                                                        HeapFree(v268, 0, v598);
                                                                        v266 = v603;
                                                                        *((_QWORD *)v603 + 3) = 0LL;
                                                                      }
                                                                      v598 = (LPVOID)*((_QWORD *)v266 + 5);
                                                                      if ( v598 )
                                                                      {
                                                                        v269 = GetProcessHeap();
                                                                        HeapFree(v269, 0, v598);
                                                                        *((_QWORD *)v603 + 5) = 0LL;
                                                                      }
                                                                      v270 = GetProcessHeap();
                                                                      HeapFree(v270, 0, v603);
                                                                      v250 = v590;
LABEL_395:
                                                                      v581 = v15;
                                                                      v577 = 0;
                                                                      v594 = v4;
                                                                      Size = (SIZE_T)v68;
                                                                      v16 = v265 | 0x10000000;
                                                                      if ( v16 >= 0 )
                                                                      {
                                                                        v7 = 0LL;
                                                                        if ( !v593
                                                                          || (v271 = (void *)*((_QWORD *)v593 + 1),
                                                                              (v606 = v271) == 0LL)
                                                                          || !*(_DWORD *)v593 )
                                                                        {
                                                                          v16 = -805306355;
                                                                          goto LABEL_411;
                                                                        }
                                                                        v611 = (void *)(*(unsigned int *)v593 - 8LL);
                                                                        v272 = (unsigned __int64)v611;
                                                                        v273 = (unsigned int *)DirectUI::HAlloc(
                                                                                                 (DirectUI *)v611,
                                                                                                 v250);
                                                                        v7 = 0LL;
                                                                        v612 = (SIZE_T)v273;
                                                                        v274 = v273;
                                                                        if ( !v273 )
                                                                        {
LABEL_410:
                                                                          v16 = -805306367;
LABEL_411:
                                                                          v592 = 0LL;
LABEL_412:
                                                                          v68 = (void *)Size;
                                                                          goto LABEL_240;
                                                                        }
                                                                        v275 = 0;
                                                                        v583 = (LPVOID)0x7F1137FAB69605ELL;
                                                                        v588 = 0;
                                                                        v595 = v271;
                                                                        v276 = (unsigned __int8 *)v271;
                                                                        v600 = (SIZE_T)v274;
                                                                        v277 = v272 & 7;
                                                                        if ( (v272 & 7) != 0 )
                                                                        {
                                                                          v580 = 0;
                                                                          LODWORD(v603) = 0;
                                                                          v314 = 0;
                                                                          v315 = 0;
                                                                          do
                                                                          {
                                                                            v316 = *v276++;
                                                                            v580 = 8 * v315;
                                                                            if ( (unsigned int)v315 >= 4 )
                                                                            {
                                                                              v317 = (unsigned int)v603;
                                                                              v314 |= v316 << (56 - v580);
                                                                            }
                                                                            else
                                                                            {
                                                                              v317 = (v316 << (24 - v580)) | (unsigned int)v603;
                                                                              LODWORD(v603) = v317;
                                                                            }
                                                                            ++v315;
                                                                          }
                                                                          while ( v315 < (int)v277 );
                                                                          v580 = v314;
                                                                          v595 = v276;
                                                                          v279 = v317 ^ 0x92F65A5;
                                                                          v318 = v314 ^ 0x699A899C;
                                                                          v319 = 0;
                                                                          v320 = v317 ^ 0x92F65A5;
                                                                          v321 = v318;
                                                                          if ( (v272 & 7) != 0 )
                                                                          {
                                                                            v322 = v274;
                                                                            do
                                                                            {
                                                                              v598 = v322 + 1;
                                                                              if ( (unsigned int)v319 >= 4 )
                                                                              {
                                                                                v321 = __ROR4__(v321, 24);
                                                                                v323 = v321;
                                                                              }
                                                                              else
                                                                              {
                                                                                v320 = __ROR4__(v320, 24);
                                                                                v323 = v320;
                                                                              }
                                                                              *v322 = v323;
                                                                              ++v319;
                                                                              v322 = v598;
                                                                            }
                                                                            while ( v319 < (int)v277 );
                                                                            v600 = (SIZE_T)v598;
                                                                          }
                                                                          if ( (unsigned int)v277 <= 4 )
                                                                          {
                                                                            v278 = 0;
                                                                            if ( (unsigned int)v277 < 4 )
                                                                            {
                                                                              v277 = (unsigned int)(8 * v277);
                                                                              v279 = v279 >> (32 - v277) << (32 - v277);
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v277 = (unsigned int)(8 * v277);
                                                                            v278 = v318 >> (64 - v277) << (64 - v277);
                                                                          }
                                                                          v276 = (unsigned __int8 *)v595;
                                                                        }
                                                                        else
                                                                        {
                                                                          v580 = -1;
                                                                          LODWORD(v603) = 0;
                                                                          v278 = 0;
                                                                          v279 = 0;
                                                                        }
                                                                        if ( v272 >> 3 )
                                                                        {
                                                                          v280 = HIDWORD(v583);
                                                                          v281 = v272 >> 3;
                                                                          v282 = (_BYTE *)v600;
                                                                          v283 = (int)v603;
                                                                          v284 = WORD2(v583);
                                                                          LODWORD(v582) = 24670;
                                                                          v285 = v580;
                                                                          LODWORD(v584) = WORD2(v583);
                                                                          do
                                                                          {
                                                                            v286 = v276[3] | ((v276[2] | ((v276[1] | (*v276 << 8)) << 8)) << 8);
                                                                            v287 = v279 ^ v286;
                                                                            v288 = v276[7] | ((v276[6] | ((v276[5] | (v276[4] << 8)) << 8)) << 8);
                                                                            v595 = v276 + 8;
                                                                            v289 = v280 ^ v278 ^ v288 ^ v279 ^ v286 ^ 0xAB69605E;
                                                                            v290 = v287 ^ (__ROR4__(v289, 22)
                                                                                         + v284
                                                                                         * __ROR4__(
                                                                                             v289 + 1419157410,
                                                                                             27));
                                                                            v291 = v289 ^ (WORD1(v583)
                                                                                         * __ROR4__(v290 + v280, 9)
                                                                                         - __ROR4__(v290, 30));
                                                                            v292 = v290 ^ ((_DWORD)v582 * (v291 - v284)
                                                                                         - (v291 >> 13));
                                                                            v293 = v291 ^ (HIWORD(v583)
                                                                                         * __ROR4__(
                                                                                             WORD1(v583) ^ v292,
                                                                                             26)
                                                                                         - __ROR4__(v292, 30));
                                                                            v294 = v292 ^ (v280 - (v293 ^ 0xAB69605E));
                                                                            v295 = v293 ^ (WORD1(v583) * (v294 ^ v284)) ^ __ROR4__(v294, 6);
                                                                            v296 = v294 ^ (__ROR4__(v295, 30)
                                                                                         + (_DWORD)v582
                                                                                         * __ROR4__(v295 + v280, 15));
                                                                            v297 = v295 ^ (HIWORD(v583)
                                                                                         * __ROR4__(
                                                                                             v296 + 1419157410,
                                                                                             14)
                                                                                         - __ROR4__(v296, 24));
                                                                            v298 = v296 ^ __ROR4__(v297, 10) ^ (v584 * __ROR4__(v297 ^ 0xAB69605E, 12));
                                                                            v299 = v298 ^ (HIWORD(v583)
                                                                                         * ((_DWORD)v582
                                                                                          + __ROR4__(
                                                                                              ~(v297 ^ (v298 >> 10) ^ (WORD1(v583) * (HIWORD(v583) ^ v298))),
                                                                                              5)));
                                                                            v300 = v297 ^ (v298 >> 10) ^ (WORD1(v583) * (HIWORD(v583) ^ v298)) ^ (v299 - HIWORD(v583)) ^ 0xAB69605E;
                                                                            v301 = v299 ^ ((v300 >> 2)
                                                                                         + v584
                                                                                         * __ROR4__(
                                                                                             v300 ^ HIWORD(v583),
                                                                                             30));
                                                                            v302 = v300 ^ (__ROR4__(v301, 25)
                                                                                         + WORD1(v583)
                                                                                         * __ROR4__(v301 - v280, 6));
                                                                            v303 = v301 ^ ((_DWORD)v582 * (v302 ^ v584)
                                                                                         + __ROR4__(v302, 9));
                                                                            v304 = v302 ^ (__ROR4__(v303, 25)
                                                                                         + HIWORD(v583)
                                                                                         * __ROR4__(
                                                                                             v303 ^ WORD1(v583),
                                                                                             27));
                                                                            v305 = v280 ^ v303 ^ v304 ^ 0xAB69605E;
                                                                            v306 = v304 ^ (v584
                                                                                         * (__ROR4__(v305, 3)
                                                                                          - WORD1(v583)));
                                                                            v307 = v305 ^ ((_DWORD)v582
                                                                                         * __ROR4__(v306 - v280, 1)
                                                                                         - __ROR4__(v306, 6));
                                                                            v308 = v306 ^ (__ROR4__(v307, 18)
                                                                                         + HIWORD(v583)
                                                                                         * __ROR4__(
                                                                                             v307 - 1419157410,
                                                                                             29));
                                                                            v276 = (unsigned __int8 *)v595;
                                                                            v277 = v307 ^ (unsigned int)(v584 * __ROR4__(v308 - 1419157410, 17) - __ROR4__(v308, 14));
                                                                            v309 = v308 ^ ((unsigned int)v277 >> 3) ^ (WORD1(v583) * (v277 ^ (unsigned int)v582));
                                                                            v310 = __ROR4__(v309, 30);
                                                                            v311 = v280 ^ v309;
                                                                            v278 = v285 ^ v309;
                                                                            v285 = v288;
                                                                            v284 = v584;
                                                                            v279 = v283 ^ v277 ^ v310 ^ ((_DWORD)v582 * __ROR4__(v311, 28));
                                                                            v283 = v286;
                                                                            v282[3] = v279;
                                                                            v282[7] = v278;
                                                                            v282[2] = __ROR4__(v279, 8);
                                                                            v282[6] = __ROR4__(v278, 8);
                                                                            v282[1] = __ROR4__(v279, 16);
                                                                            v282[5] = __ROR4__(v278, 16);
                                                                            *v282 = __ROR4__(v279, 24);
                                                                            v282[4] = __ROR4__(v278, 24);
                                                                            v282 += 8;
                                                                            --v281;
                                                                          }
                                                                          while ( v281 );
                                                                          v275 = v588;
                                                                          v4 = v594;
                                                                          v15 = v581;
                                                                          v14 = 0;
                                                                          v274 = (unsigned int *)v612;
                                                                          v272 = (unsigned __int64)v611;
                                                                        }
                                                                        v7 = 0LL;
                                                                        for ( i5 = 0LL; i5 < v272; ++i5 )
                                                                          v275 ^= *((_BYTE *)v274 + i5);
                                                                        if ( v275 != *(_QWORD *)((char *)v606 + v272) )
                                                                        {
                                                                          DirectUI::HFree(
                                                                            (DirectUI *)v274,
                                                                            (void *)v277);
                                                                          v7 = 0LL;
                                                                          goto LABEL_410;
                                                                        }
                                                                        v532 = v587;
                                                                        v536 = v589;
                                                                        v535 = v590;
                                                                        v537 = v593;
                                                                        v68 = (void *)Size;
                                                                        v577 = 0;
                                                                        v592 = v274;
                                                                        if ( (unsigned int)v272 < 4 )
                                                                        {
                                                                          v530 = -1073741762;
                                                                          goto LABEL_674;
                                                                        }
                                                                        v538 = v274;
                                                                        v612 = (SIZE_T)(v274 + 1);
                                                                        if ( v274 + 1 < v274 )
                                                                          goto LABEL_695;
                                                                        if ( (unsigned int)(v272 - 4) >= 4 )
                                                                        {
                                                                          v531 = v274 + 2;
                                                                          v611 = v274 + 2;
                                                                          if ( v274 + 2 < v274 + 1 )
                                                                          {
LABEL_694:
                                                                            v532 = v587;
LABEL_695:
                                                                            v530 = -1073741675;
                                                                            goto LABEL_696;
                                                                          }
                                                                          if ( (int)v272 - 8 >= v274[1] )
                                                                          {
                                                                            if ( v274[1] < 0xFFFFFFF8 )
                                                                            {
                                                                              v600 = v274[1];
                                                                              v583 = (char *)v274 + v600 + 8;
                                                                              v598 = (LPVOID)(unsigned int)v272;
                                                                              if ( (char *)v274 + (unsigned int)v272 >= v583
                                                                                && (unsigned __int64)v598 - v600 - 8 < 8 )
                                                                              {
                                                                                LODWORD(v584) = 0;
                                                                                v577 = 0;
                                                                                if ( v274 == (unsigned int *)-8LL )
                                                                                {
                                                                                  v530 = 0;
                                                                                  v592 = (LPVOID)-8LL;
                                                                                  v532 = v587;
LABEL_683:
                                                                                  v533 = 0LL;
                                                                                  LODWORD(v597) = *v274;
                                                                                  v583 = 0LL;
                                                                                  if ( *(_DWORD *)v612 )
                                                                                  {
                                                                                    v534 = GetProcessHeap();
                                                                                    v533 = HeapAlloc(v534, 8u, v600);
                                                                                    v583 = v533;
                                                                                    if ( !v533 )
                                                                                    {
                                                                                      v530 = -1073741801;
                                                                                      goto LABEL_673;
                                                                                    }
                                                                                    v535 = v590;
                                                                                    v530 = 0;
                                                                                    v532 = v587;
                                                                                    v536 = v589;
                                                                                    v537 = v593;
                                                                                    v538 = v592;
                                                                                  }
                                                                                  v577 = 0;
                                                                                  v587 = v532;
                                                                                  v589 = v536;
                                                                                  v590 = v535;
                                                                                  v593 = v537;
                                                                                  v592 = v538;
                                                                                  if ( v611 )
                                                                                  {
                                                                                    memcpy_0(v533, v611, v600);
                                                                                    v532 = v587;
                                                                                    v535 = v590;
                                                                                    v536 = v589;
                                                                                    v537 = v593;
                                                                                    v538 = v592;
                                                                                  }
                                                                                  v7 = 0LL;
                                                                                  v601 = v584;
                                                                                  if ( (_DWORD)v597 == (_DWORD)v584 )
                                                                                  {
                                                                                    v592 = v538;
                                                                                    v593 = v537;
                                                                                    v590 = v535;
                                                                                    v589 = v536;
                                                                                    v587 = v532;
                                                                                    v577 = 0;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v530 = -1073741762;
                                                                                  }
                                                                                  v596 = v583;
                                                                                  goto LABEL_674;
                                                                                }
                                                                                if ( v583 >= v531 )
                                                                                {
                                                                                  v530 = 0;
                                                                                  v592 = v274;
                                                                                  v532 = v587;
                                                                                  while ( v531 < v583 )
                                                                                  {
                                                                                    if ( v531 + 1 < v531 )
                                                                                      goto LABEL_672;
                                                                                    if ( v531 + 1 > v583 )
                                                                                      goto LABEL_699;
                                                                                    v529 = (unsigned int)(*v531 + 4);
                                                                                    if ( *v531 >= 0xFFFFFFFC
                                                                                      || (v598 = (char *)v531 + v529,
                                                                                          (_DWORD *)((char *)v531 + v529) < v531) )
                                                                                    {
LABEL_672:
                                                                                      v530 = -1073741675;
                                                                                      goto LABEL_673;
                                                                                    }
                                                                                    v531 = v598;
                                                                                    v532 = v587;
                                                                                    v577 = 0;
                                                                                    v589 = v536;
                                                                                    v590 = v535;
                                                                                    v593 = v537;
                                                                                    v592 = v274;
                                                                                    if ( v598 > v583 )
                                                                                    {
                                                                                      v530 = -1073741811;
                                                                                      v592 = v274;
                                                                                      goto LABEL_697;
                                                                                    }
                                                                                    LODWORD(v584) = v584 + 1;
                                                                                    v530 = 0;
                                                                                  }
                                                                                  if ( v531 == v583 )
                                                                                    goto LABEL_683;
LABEL_699:
                                                                                  v530 = -1073741811;
                                                                                  goto LABEL_673;
                                                                                }
                                                                                v532 = v587;
                                                                                v530 = -1073741675;
LABEL_698:
                                                                                v587 = v532;
LABEL_673:
                                                                                v7 = 0LL;
LABEL_674:
                                                                                v16 = v530 | 0x10000000;
LABEL_240:
                                                                                if ( !v68 )
                                                                                  goto LABEL_242;
                                                                                goto LABEL_241;
                                                                              }
                                                                              goto LABEL_719;
                                                                            }
                                                                            goto LABEL_694;
                                                                          }
                                                                        }
LABEL_719:
                                                                        v532 = v587;
                                                                        v530 = -1073741762;
LABEL_696:
                                                                        v592 = v274;
LABEL_697:
                                                                        v593 = v537;
                                                                        v590 = v535;
                                                                        v589 = v536;
                                                                        v577 = 0;
                                                                        goto LABEL_698;
                                                                      }
LABEL_235:
                                                                      v7 = 0LL;
                                                                      goto LABEL_240;
                                                                    }
                                                                    v16 = -805306345;
                                                                    v15 = v581;
                                                                    v589 = (LPVOID)dwBytes;
                                                                    v587 = v594;
LABEL_239:
                                                                    v577 = 0;
                                                                    goto LABEL_240;
                                                                  }
                                                                }
                                                                goto LABEL_794;
                                                              }
                                                            }
                                                            goto LABEL_236;
                                                          }
LABEL_794:
                                                          v16 = -805306306;
                                                          v589 = (LPVOID)dwBytes;
                                                          v587 = v594;
                                                          goto LABEL_238;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
LABEL_236:
                                                v16 = -805306219;
                                                v180 = v587;
LABEL_237:
                                                v587 = v180;
LABEL_238:
                                                v7 = 0LL;
                                                goto LABEL_239;
                                              }
                                              v16 = -805306306;
                                              v589 = (LPVOID)dwBytes;
                                              *(_QWORD *)&v221 = v594;
LABEL_387:
                                              v590 = *((_QWORD *)&v221 + 1);
                                              v587 = (LPVOID)v221;
                                              goto LABEL_239;
                                            }
                                            v16 = -805306219;
LABEL_386:
                                            *(_QWORD *)&v221 = v587;
                                            goto LABEL_387;
                                          }
                                          v7 = 0LL;
                                        }
                                        else
                                        {
                                          v313 = GetLastError();
                                          v7 = 0LL;
                                          v16 = v313;
                                          if ( v313 > 0 )
                                            v16 = (unsigned __int16)v313 | 0x80070000;
                                          if ( v16 >= 0 )
                                          {
                                            v16 = -2147467259;
                                            goto LABEL_418;
                                          }
                                        }
                                        v224 = v584;
                                        if ( v16 != -805306333 )
                                        {
                                          if ( v16 >= 0 )
                                            goto LABEL_356;
LABEL_418:
                                          *((_QWORD *)&v221 + 1) = v590;
                                          goto LABEL_386;
                                        }
                                        v16 = -2147024774;
                                        v589 = (LPVOID)dwBytes;
                                        v324 = v594;
                                      }
                                      else
                                      {
                                        v16 = -805306345;
                                        v324 = v587;
                                        v590 = 0LL;
                                      }
                                      v587 = v324;
                                      goto LABEL_239;
                                    }
                                    v16 = -2147418113;
                                    Size = (SIZE_T)v68;
LABEL_234:
                                    v68 = (void *)Size;
                                    goto LABEL_235;
                                  }
                                }
LABEL_233:
                                v16 = -1073741675;
                                goto LABEL_234;
                              }
                            }
                            v16 = -1073741811;
                            goto LABEL_234;
                          }
                        }
                        v70 = GetProcessHeap();
                        HeapFree(v70, 0, v68);
                        v7 = 0LL;
                      }
                    }
                    v16 = -805306219;
                    goto LABEL_79;
                  }
                  goto LABEL_752;
                }
LABEL_38:
                v16 = -1073741675;
                goto LABEL_39;
              }
LABEL_752:
              v16 = -1073741789;
              goto LABEL_39;
            }
            v16 = -1073741789;
          }
        }
        else
        {
          v16 = RtlUIntAdd(HIDWORD(Src[0]), 12LL, (char *)Src + 4);
          if ( v16 >= 0 )
          {
            v44 = LODWORD(Src[0]) + 1;
            goto LABEL_71;
          }
        }
LABEL_67:
        v585 = v10;
        v7 = 0LL;
        goto LABEL_58;
      }
      v16 = -1073741801;
    }
    else
    {
      v16 = -1073741801;
      v7 = 0LL;
    }
    v14 = 0;
    v577 = 0;
    v15 = 0;
    goto LABEL_79;
  }
  LODWORD(v584) = -2147024882;
  v18 = 0LL;
LABEL_17:
  v19 = v584;
LABEL_18:
  v20 = v610;
LABEL_22:
  if ( v18 )
    LocalFree(v18);
  if ( v19 >= 0 )
    *v619 = v20;
  return (unsigned int)v19;
}
