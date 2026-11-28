/*
 * XREFs of SPCallQueryRow @ 0x180537C5C
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18005457C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180054598 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800545B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180062E28 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

__int64 __fastcall SPCallQueryRow(int a1, SIZE_T a2, __int64 a3, __int64 a4, void *a5, unsigned int *a6)
{
  void *v6; // r14
  void *v7; // r15
  int v8; // esi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r12
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  int v15; // edi
  unsigned int v16; // eax
  int v17; // r13d
  int v18; // esi
  int v19; // r15d
  unsigned int v20; // ecx
  int v21; // esi
  unsigned int v22; // eax
  int v23; // esi
  unsigned int v24; // ecx
  int v25; // esi
  int v26; // ebx
  int v27; // esi
  unsigned int v28; // r11d
  unsigned int v29; // eax
  int v30; // esi
  int v31; // ecx
  int v32; // esi
  unsigned int v33; // ebx
  HANDLE v34; // rax
  _DWORD *v35; // rax
  size_t v36; // rdx
  unsigned int v37; // r11d
  size_t v38; // r8
  unsigned int v39; // ebx
  unsigned int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // eax
  _OWORD *v51; // rax
  HRESULT v52; // eax
  unsigned int v53; // r11d
  unsigned int *v54; // r10
  __int64 v55; // r8
  BOOL v56; // ecx
  unsigned int v57; // r8d
  _DWORD *v58; // rdx
  unsigned int i; // ecx
  unsigned int v60; // eax
  _DWORD *v61; // rdx
  unsigned int v62; // ecx
  unsigned int v63; // eax
  LPVOID v64; // rcx
  unsigned int v65; // r12d
  unsigned int v66; // ebx
  HANDLE v67; // rax
  _DWORD *v68; // rax
  void *v69; // rbx
  int v70; // edi
  HANDLE v71; // rax
  int v72; // edi
  _QWORD *v73; // r15
  int v74; // edi
  size_t v75; // rdi
  void *v76; // rax
  _BYTE *v77; // r12
  unsigned __int8 *v78; // r9
  unsigned __int8 v79; // al
  size_t j; // rcx
  _BYTE *v81; // r10
  signed int v82; // ebx
  int v83; // r11d
  signed int v84; // r8d
  char v85; // r11
  int v86; // r15d
  int v87; // edx
  int v88; // ecx
  unsigned int v89; // r11d
  int v90; // ecx
  int v91; // edx
  size_t v92; // rcx
  int v93; // r14d
  _BYTE *v94; // r12
  int v95; // r15d
  unsigned __int8 *v96; // rdi
  size_t v97; // r13
  int v98; // r10d
  int v99; // r9d
  int v100; // ecx
  int v101; // r10d
  int v102; // r9d
  int v103; // r11d
  int v104; // ebx
  int v105; // r11d
  int v106; // ebx
  int v107; // r11d
  unsigned int v108; // ebx
  unsigned int v109; // r11d
  int v110; // ebx
  int v111; // r11d
  int v112; // ebx
  unsigned int v113; // r11d
  int v114; // ebx
  unsigned int v115; // r11d
  unsigned int v116; // ebx
  int v117; // r11d
  int v118; // ebx
  int v119; // r11d
  int v120; // ebx
  int v121; // r11d
  int v122; // ebx
  int v123; // r11d
  int v124; // ebx
  unsigned int v125; // r11d
  int v126; // ebx
  HANDLE v127; // rax
  _QWORD *v128; // rax
  _QWORD *v129; // rbx
  unsigned int v130; // eax
  HANDLE v131; // rax
  void *v132; // rax
  HANDLE v133; // rax
  _OWORD *v134; // rax
  HANDLE v135; // rax
  _QWORD *v136; // rax
  void *v137; // r12
  HANDLE v138; // rax
  void *v139; // r12
  HANDLE v140; // rax
  void *v141; // r12
  HANDLE v142; // rax
  HANDLE v143; // rax
  void *v144; // rbx
  HANDLE v145; // rax
  void *v146; // rbx
  HANDLE v147; // rax
  void *v148; // rbx
  HANDLE v149; // rax
  void *v150; // rbx
  HANDLE v151; // rax
  HANDLE v152; // rax
  const void **v153; // r15
  int v154; // ecx
  int v155; // edi
  unsigned int v156; // eax
  unsigned int v157; // ebx
  HANDLE v158; // rax
  _DWORD *v159; // rax
  void *v160; // rbx
  int v161; // eax
  void *v162; // rcx
  int v163; // eax
  void *v164; // rcx
  int v165; // eax
  HANDLE v166; // rax
  int v167; // ebx
  int v168; // eax
  int v169; // ecx
  unsigned int v170; // r11d
  unsigned int v171; // eax
  int v172; // eax
  unsigned int v173; // r9d
  unsigned int v174; // ebx
  int v175; // edi
  HANDLE v176; // rax
  _DWORD *v177; // rax
  _DWORD *v178; // r12
  unsigned int *v179; // rcx
  int v180; // r14d
  unsigned int v181; // r15d
  unsigned int v182; // r11d
  unsigned int v183; // r14d
  unsigned int *v184; // rax
  unsigned int *v185; // rcx
  unsigned int v186; // r14d
  int v187; // r9d
  int v188; // r11d
  int v189; // r11d
  unsigned int *v190; // rax
  int v191; // r10d
  int v192; // eax
  unsigned int v193; // eax
  void *v194; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v197; // r9d
  int v198; // eax
  _QWORD *v199; // r15
  int v200; // edi
  int v201; // edx
  int v202; // r9d
  SIZE_T v203; // r10
  int v204; // edx
  int v205; // r9d
  int v206; // edx
  int v207; // r9d
  size_t v208; // r11
  int v209; // edx
  int v210; // r9d
  SIZE_T v211; // r12
  int v212; // edx
  int v213; // r9d
  int v214; // r9d
  int v215; // r10d
  int v216; // r11d
  HANDLE v217; // rax
  _QWORD *v218; // rax
  _QWORD *v219; // rbx
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  void *v225; // rax
  void *v226; // r12
  HANDLE v227; // rax
  void *v228; // r12
  HANDLE v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  HANDLE v239; // rax
  int v240; // edi
  unsigned __int64 v241; // r15
  void *v242; // rax
  unsigned __int64 v243; // rdx
  DirectUI *v244; // r12
  unsigned __int8 *v245; // r9
  unsigned __int8 v246; // al
  DirectUI *v247; // r10
  int v248; // r8d
  int v249; // ebx
  int v250; // r11d
  char v251; // al
  int v252; // edx
  unsigned int v253; // ebx
  unsigned int v254; // r11d
  int v255; // ecx
  int v256; // r11d
  unsigned __int64 v257; // rcx
  int v258; // r14d
  _BYTE *v259; // r12
  unsigned __int8 *v260; // r15
  unsigned __int64 v261; // rax
  int v262; // r10d
  int v263; // r9d
  int v264; // ecx
  int v265; // r10d
  int v266; // ebx
  int v267; // r9d
  int v268; // r11d
  int v269; // ebx
  unsigned int v270; // r11d
  int v271; // ebx
  int v272; // r11d
  int v273; // ebx
  int v274; // r11d
  int v275; // ebx
  int v276; // r11d
  unsigned int v277; // ebx
  int v278; // r11d
  int v279; // ebx
  int v280; // r11d
  unsigned int v281; // ebx
  int v282; // r11d
  int v283; // ebx
  int v284; // r11d
  int v285; // ebx
  int v286; // r11d
  int v287; // ebx
  int v288; // r11d
  unsigned int v289; // r8d
  unsigned __int64 k; // rcx
  DirectUI *v291; // rbx
  int v292; // r15d
  HANDLE v293; // rax
  int v294; // edx
  int v295; // edi
  __int64 v296; // rdx
  SIZE_T v297; // r12
  int v298; // edx
  __int64 v299; // r9
  void *v300; // r10
  DirectUI *v301; // rbx
  void *v302; // r13
  size_t v303; // r9
  DirectUI *v304; // r11
  int *v305; // r9
  unsigned __int64 v306; // r11
  int v307; // eax
  unsigned __int64 v308; // r9
  unsigned int v309; // r10d
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  _QWORD *v313; // r15
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  _QWORD *v324; // rbx
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  int v341; // eax
  int v342; // edx
  int v343; // r9d
  int *v344; // rax
  LPVOID v345; // rcx
  unsigned int v346; // r10d
  int v347; // eax
  int v348; // r9d
  int v349; // r9d
  _QWORD *v350; // rax
  LPVOID v351; // rcx
  unsigned int v352; // r11d
  int v353; // r9d
  int v354; // r9d
  unsigned int *v355; // rax
  unsigned int v356; // r9d
  LPVOID v357; // rcx
  unsigned int v358; // r11d
  int v359; // r9d
  SIZE_T v360; // [rsp+20h] [rbp-E0h] BYREF
  void *v361; // [rsp+28h] [rbp-D8h]
  void *v362; // [rsp+30h] [rbp-D0h]
  __int128 v363; // [rsp+38h] [rbp-C8h]
  void *v364; // [rsp+48h] [rbp-B8h] BYREF
  int v365; // [rsp+50h] [rbp-B0h]
  int v366; // [rsp+54h] [rbp-ACh]
  int v367; // [rsp+58h] [rbp-A8h]
  LPVOID v368; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v369; // [rsp+68h] [rbp-98h]
  unsigned int *v370; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v371; // [rsp+78h] [rbp-88h]
  unsigned int v372; // [rsp+7Ch] [rbp-84h]
  int v373; // [rsp+80h] [rbp-80h]
  size_t pcchLength; // [rsp+88h] [rbp-78h] BYREF
  size_t v375; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v376; // [rsp+98h] [rbp-68h]
  unsigned int v377; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytes; // [rsp+A8h] [rbp-58h]
  BOOL v379; // [rsp+B0h] [rbp-50h]
  __int128 v380; // [rsp+B8h] [rbp-48h]
  unsigned int v381; // [rsp+C8h] [rbp-38h]
  size_t v382; // [rsp+D0h] [rbp-30h]
  void *v383; // [rsp+D8h] [rbp-28h]
  unsigned int v384; // [rsp+E0h] [rbp-20h] BYREF
  int v385; // [rsp+E4h] [rbp-1Ch]
  DirectUI *v386; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v387; // [rsp+F0h] [rbp-10h]
  unsigned int v388; // [rsp+F4h] [rbp-Ch]
  DirectUI *v389; // [rsp+F8h] [rbp-8h]
  int v390; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v391; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v392; // [rsp+10Ch] [rbp+Ch]
  BOOL v393; // [rsp+110h] [rbp+10h] BYREF
  int v394; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v395; // [rsp+120h] [rbp+20h]
  LPVOID v396; // [rsp+128h] [rbp+28h]
  LPVOID v397; // [rsp+130h] [rbp+30h]
  LPVOID v398; // [rsp+138h] [rbp+38h]
  unsigned int v399; // [rsp+140h] [rbp+40h]
  int v400; // [rsp+144h] [rbp+44h]
  int v401; // [rsp+148h] [rbp+48h]
  unsigned int v402; // [rsp+14Ch] [rbp+4Ch]
  int v403; // [rsp+150h] [rbp+50h]
  int v404; // [rsp+154h] [rbp+54h]
  LPVOID lpMem; // [rsp+158h] [rbp+58h]
  unsigned int v406; // [rsp+160h] [rbp+60h]
  int v407; // [rsp+164h] [rbp+64h]
  int v408; // [rsp+168h] [rbp+68h]
  int v409; // [rsp+16Ch] [rbp+6Ch]
  int v410; // [rsp+170h] [rbp+70h]
  int v411; // [rsp+174h] [rbp+74h]
  int v412; // [rsp+178h] [rbp+78h]
  LPVOID v413; // [rsp+180h] [rbp+80h]
  int v414; // [rsp+188h] [rbp+88h]
  void *v415; // [rsp+190h] [rbp+90h]
  size_t Size; // [rsp+198h] [rbp+98h]
  size_t v417; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v418; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v419; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v420; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v421; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int *v422; // [rsp+1C8h] [rbp+C8h]
  int *v423; // [rsp+1D0h] [rbp+D0h]
  _QWORD *v424; // [rsp+1D8h] [rbp+D8h]
  _OWORD *v425; // [rsp+1E0h] [rbp+E0h]
  unsigned int *v426; // [rsp+1E8h] [rbp+E8h]
  void *Src; // [rsp+1F0h] [rbp+F0h]
  unsigned int *v428; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v429; // [rsp+200h] [rbp+100h]
  __int64 v430; // [rsp+208h] [rbp+108h]
  __int64 v431; // [rsp+210h] [rbp+110h]
  unsigned int *v432; // [rsp+218h] [rbp+118h]
  void *v433; // [rsp+220h] [rbp+120h]
  size_t v434; // [rsp+228h] [rbp+128h]
  __int64 v435; // [rsp+230h] [rbp+130h]
  __int64 *v436; // [rsp+238h] [rbp+138h]
  HMODULE phModule; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v438[2]; // [rsp+248h] [rbp+148h] BYREF
  int v439; // [rsp+258h] [rbp+158h]
  unsigned int v440; // [rsp+25Ch] [rbp+15Ch]
  int v441; // [rsp+260h] [rbp+160h]

  LODWORD(v370) = a1;
  dwBytes = a2;
  v6 = 0LL;
  v415 = a5;
  v7 = 0LL;
  v432 = a6;
  v363 = 0uLL;
  v380 = 0uLL;
  v385 = 0;
  if ( !a2 || !a6 )
  {
    v8 = -2147024809;
    goto LABEL_475;
  }
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v11 = v10;
  if ( !v10 )
    goto LABEL_5;
  memcpy_0(v10, Src, Size);
  v6 = v11;
  LODWORD(v375) = Size;
  v362 = v11;
  v417 = 8LL;
  v433 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v383 = v13;
  v14 = v13;
  if ( !v13 )
  {
LABEL_5:
    v8 = -1073741801;
    goto LABEL_475;
  }
  memcpy_0(v13, v433, v417);
  v7 = v14;
  v382 = v417;
  v361 = v14;
  v418 = __rdtsc();
  v373 = 8;
  v15 = Size + 4;
  if ( (unsigned int)(Size + 4) < 4 )
  {
    v8 = -1073741675;
    goto LABEL_551;
  }
  v373 = Size + 4;
  v16 = Size + 12;
  v17 = -1;
  if ( (unsigned int)(Size + 12) < 8 )
  {
    v16 = -1;
    v18 = -1073741675;
  }
  else
  {
    v18 = 0;
  }
  v8 = v18 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_551;
  v19 = v417 + 4;
  v373 = v417 + 4;
  v20 = v417 + 4 + v16;
  if ( v20 < v16 )
  {
    v20 = -1;
    v21 = -1073741675;
  }
  else
  {
    v21 = 0;
  }
  v8 = v21 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_550;
  v373 = 12;
  v22 = v20 + 12;
  if ( v20 + 12 < v20 )
  {
    v22 = -1;
    v23 = -1073741675;
  }
  else
  {
    v23 = 0;
  }
  v8 = v23 | 0x10000000;
  if ( v8 < 0
    || ((v373 = 8, v24 = v22 + 8, v22 + 8 < v22) ? (v24 = -1, v25 = -1073741675) : (v25 = 0),
        v8 = v25 | 0x10000000,
        v8 < 0) )
  {
LABEL_550:
    v7 = v14;
LABEL_551:
    v6 = v11;
    goto LABEL_475;
  }
  v26 = 36;
  v373 = 36;
  if ( v24 + 36 < v24 )
    v27 = -1073741675;
  else
    v27 = 0;
  v8 = v27 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_552;
  if ( StringCchLengthW(L"devlicense", 0x10000000uLL, &pcchLength) < 0 )
  {
LABEL_29:
    v8 = -1073741762;
LABEL_30:
    v6 = v11;
    goto LABEL_474;
  }
  if ( (unsigned int)(2 * (pcchLength + 1)) >= 0xFFFFFFFC )
  {
    v8 = -1073741675;
  }
  else
  {
    v26 = 2 * (pcchLength + 1) + 4;
    v373 = v26;
    v8 = 0;
  }
  if ( v8 < 0 )
    goto LABEL_552;
  v29 = v26 + v28;
  if ( v26 + v28 < v28 )
  {
    v29 = -1;
    v30 = -1073741675;
  }
  else
  {
    v30 = 0;
  }
  v8 = v30 | 0x10000000;
  if ( v8 < 0
    || ((v373 = 8, v31 = v29 + 8, v29 + 8 < v29) ? (v31 = -1, v32 = -1073741675) : (v32 = 0),
        v8 = v32 | 0x10000000,
        v8 < 0) )
  {
LABEL_552:
    v7 = v361;
    goto LABEL_551;
  }
  DWORD1(v363) = v31;
  v33 = v31;
  v34 = GetProcessHeap();
  v35 = HeapAlloc(v34, 8u, v33);
  v36 = (size_t)v35;
  if ( !v35 )
  {
    v8 = -1073741801;
    goto LABEL_30;
  }
  *((_QWORD *)&v363 + 1) = v35;
  v37 = 0;
  LODWORD(v363) = 0;
  v394 = 15;
  v379 = v415 == 0LL;
  if ( &v394 )
  {
    if ( v35 + 1 < v35 )
      goto LABEL_50;
    v8 = 0;
    if ( v35 + 2 > (_DWORD *)((char *)v35 + DWORD1(v363)) )
    {
LABEL_48:
      v8 = -1073741789;
      goto LABEL_30;
    }
    *v35 = 4;
    v35[1] = v394;
    v37 = v363 + 1;
    LODWORD(v363) = v363 + 1;
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
    goto LABEL_30;
  v38 = (unsigned int)v375;
  if ( !(_DWORD)v375 )
  {
    v8 = -1073741811;
LABEL_66:
    if ( v8 < 0 )
      goto LABEL_30;
    v39 = DWORD1(v363);
    goto LABEL_68;
  }
  if ( *((_QWORD *)&v363 + 1) )
  {
    v36 = *((_QWORD *)&v363 + 1);
    v40 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        v41 = *(_DWORD *)v36 + 4;
        if ( *(_DWORD *)v36 >= 0xFFFFFFFC )
          break;
        v410 = *(_DWORD *)v36 + 4;
        if ( v36 + v41 < v36 )
          goto LABEL_50;
        ++v40;
        v36 += v41;
        if ( v40 >= v37 )
          goto LABEL_61;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_61:
      if ( v36 + 4 < v36 )
        goto LABEL_50;
      v8 = 0;
      if ( v36 + (unsigned int)v375 + 4LL > *((_QWORD *)&v363 + 1) + (unsigned __int64)DWORD1(v363) )
        goto LABEL_48;
      *(_DWORD *)v36 = v375;
      memcpy_0((void *)(v36 + 4), v11, v38);
      v37 = v363 + 1;
      LODWORD(v363) = v363 + 1;
    }
    goto LABEL_66;
  }
  v410 = v15;
  v39 = v15 + DWORD1(v363);
  if ( (unsigned int)(v15 + DWORD1(v363)) < DWORD1(v363) )
    goto LABEL_50;
  DWORD1(v363) += v15;
  LODWORD(v363) = ++v37;
LABEL_68:
  v42 = v382;
  if ( !(_DWORD)v382 )
  {
    v8 = -1073741811;
LABEL_81:
    if ( v8 < 0 )
      goto LABEL_30;
    goto LABEL_82;
  }
  if ( *((_QWORD *)&v363 + 1) )
  {
    v36 = *((_QWORD *)&v363 + 1);
    v43 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        v44 = *(_DWORD *)v36 + 4;
        if ( *(_DWORD *)v36 >= 0xFFFFFFFC )
          break;
        v407 = *(_DWORD *)v36 + 4;
        if ( v36 + v44 < v36 )
          goto LABEL_50;
        ++v43;
        v36 += v44;
        if ( v43 >= v37 )
          goto LABEL_76;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_76:
      if ( v36 + 4 < v36 )
        goto LABEL_50;
      v8 = 0;
      if ( v36 + (unsigned int)v382 + 4LL > *((_QWORD *)&v363 + 1) + (unsigned __int64)v39 )
        goto LABEL_48;
      *(_DWORD *)v36 = v382;
      memcpy_0((void *)(v36 + 4), v383, v42);
      v39 = DWORD1(v363);
      v37 = v363 + 1;
      LODWORD(v363) = v363 + 1;
    }
    goto LABEL_81;
  }
  v407 = v19;
  if ( v19 + v39 < v39 )
    goto LABEL_50;
  ++v37;
  DWORD1(v363) = v19 + v39;
  LODWORD(v363) = v37;
  v39 += v19;
LABEL_82:
  v421 = v418;
  if ( !&v421 )
  {
    v8 = -1073741811;
LABEL_95:
    if ( v8 < 0 )
      goto LABEL_30;
    goto LABEL_96;
  }
  if ( *((_QWORD *)&v363 + 1) )
  {
    v36 = *((_QWORD *)&v363 + 1);
    v45 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        v46 = *(_DWORD *)v36 + 4;
        if ( *(_DWORD *)v36 >= 0xFFFFFFFC )
          break;
        v401 = *(_DWORD *)v36 + 4;
        if ( v36 + v46 < v36 )
          goto LABEL_50;
        ++v45;
        v36 += v46;
        if ( v45 >= v37 )
          goto LABEL_90;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_90:
      if ( v36 + 4 < v36 )
        goto LABEL_50;
      v8 = 0;
      if ( v36 + 12 > *((_QWORD *)&v363 + 1) + (unsigned __int64)v39 )
        goto LABEL_48;
      *(_DWORD *)v36 = 8;
      *(_QWORD *)(v36 + 4) = v421;
      v39 = DWORD1(v363);
      v37 = v363 + 1;
      LODWORD(v363) = v363 + 1;
    }
    goto LABEL_95;
  }
  v401 = 12;
  if ( v39 + 12 < v39 )
    goto LABEL_50;
  ++v37;
  DWORD1(v363) = v39 + 12;
  LODWORD(v363) = v37;
  v39 += 12;
LABEL_96:
  v390 = (int)v370;
  if ( &v390 )
  {
    if ( !*((_QWORD *)&v363 + 1) )
    {
      v411 = 8;
      if ( v39 + 8 < v39 )
        goto LABEL_50;
      v39 += 8;
      ++v37;
      goto LABEL_111;
    }
    v36 = *((_QWORD *)&v363 + 1);
    v47 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        v48 = *(_DWORD *)v36 + 4;
        if ( *(_DWORD *)v36 >= 0xFFFFFFFC )
          break;
        v411 = *(_DWORD *)v36 + 4;
        if ( v36 + v48 < v36 )
          goto LABEL_50;
        ++v47;
        v36 += v48;
        if ( v47 >= v37 )
          goto LABEL_104;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_104:
      if ( v36 + 4 < v36 )
        goto LABEL_50;
      v8 = 0;
      if ( v36 + 8 > *((_QWORD *)&v363 + 1) + (unsigned __int64)v39 )
        goto LABEL_48;
      *(_DWORD *)v36 = 4;
      *(_DWORD *)(v36 + 4) = v390;
      v39 = DWORD1(v363);
      v37 = v363 + 1;
      LODWORD(v363) = v363 + 1;
    }
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
    goto LABEL_30;
  if ( *((_QWORD *)&v363 + 1) )
  {
    v36 = *((_QWORD *)&v363 + 1);
    v49 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        v50 = *(_DWORD *)v36 + 4;
        if ( *(_DWORD *)v36 >= 0xFFFFFFFC )
          break;
        v403 = *(_DWORD *)v36 + 4;
        if ( v36 + v50 < v36 )
          goto LABEL_50;
        ++v49;
        v36 += v50;
        if ( v49 >= v37 )
          goto LABEL_117;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_117:
      if ( v36 + 4 < v36 )
        goto LABEL_50;
      v8 = 0;
      if ( v36 + 36 > *((_QWORD *)&v363 + 1) + (unsigned __int64)v39 )
        goto LABEL_48;
      v51 = (_OWORD *)dwBytes;
      *(_DWORD *)v36 = 32;
      *(_OWORD *)(v36 + 4) = *v51;
      *(_OWORD *)(v36 + 20) = v51[1];
      v39 = DWORD1(v363);
      LODWORD(v363) = v363 + 1;
    }
    if ( v8 < 0 )
      goto LABEL_30;
    goto LABEL_121;
  }
LABEL_111:
  v403 = 36;
  if ( v39 + 36 < v39 )
    goto LABEL_50;
  DWORD1(v363) = v39 + 36;
  LODWORD(v363) = v37 + 1;
  v39 += 36;
LABEL_121:
  v52 = StringCchLengthW(L"devlicense", v36, &pcchLength);
  v54 = 0LL;
  if ( v52 < 0 )
    goto LABEL_29;
  if ( pcchLength + 1 < pcchLength )
    goto LABEL_50;
  v55 = (unsigned int)(2 * (pcchLength + 1));
  if ( L"devlicense" )
  {
    if ( !(_DWORD)v55 )
      goto LABEL_125;
  }
  else if ( (_DWORD)v55 )
  {
LABEL_125:
    v8 = -1073741811;
    goto LABEL_126;
  }
  if ( !*((_QWORD *)&v363 + 1) )
  {
    v57 = v55 + 4;
    if ( v57 >= 4 )
    {
      v409 = v57;
      if ( v57 + v39 >= v39 )
      {
        ++v53;
        DWORD1(v363) = v57 + v39;
        LODWORD(v363) = v53;
        v39 += v57;
        v8 = 0;
        goto LABEL_126;
      }
      v39 = -1;
      DWORD1(v363) = -1;
    }
    goto LABEL_138;
  }
  v58 = (_DWORD *)*((_QWORD *)&v363 + 1);
  for ( i = 0; i < v53; v58 = (_DWORD *)((char *)v58 + v60) )
  {
    v60 = *v58 + 4;
    if ( *v58 >= 0xFFFFFFFC )
      goto LABEL_138;
    v409 = *v58 + 4;
    if ( (_DWORD *)((char *)v58 + v60) < v58 )
      goto LABEL_138;
    ++i;
  }
  if ( v58 + 1 < v58 )
  {
LABEL_138:
    v8 = -1073741675;
    goto LABEL_126;
  }
  v8 = 0;
  if ( (unsigned __int64)v58 + v55 + 4 <= *((_QWORD *)&v363 + 1) + (unsigned __int64)v39 )
  {
    *v58 = v55;
    memcpy_0(v58 + 1, L"devlicense", (unsigned int)v55);
    v39 = DWORD1(v363);
    v53 = v363 + 1;
    LODWORD(v363) = v363 + 1;
  }
  else
  {
    v8 = -1073741789;
  }
  v54 = 0LL;
LABEL_126:
  if ( v8 < 0 )
    goto LABEL_30;
  v56 = v379;
  v393 = v379;
  if ( &v393 )
  {
    if ( !*((_QWORD *)&v363 + 1) )
    {
      v400 = 8;
      if ( v39 + 8 >= v39 )
      {
        DWORD1(v363) = v39 + 8;
        LODWORD(v363) = v53 + 1;
        v39 += 8;
        goto LABEL_159;
      }
LABEL_50:
      v8 = -1073741675;
      goto LABEL_30;
    }
    v61 = (_DWORD *)*((_QWORD *)&v363 + 1);
    v62 = 0;
    if ( v53 )
    {
      while ( 1 )
      {
        v63 = *v61 + 4;
        if ( *v61 >= 0xFFFFFFFC )
          break;
        v400 = *v61 + 4;
        if ( (_DWORD *)((char *)v61 + v63) < v61 )
          goto LABEL_50;
        ++v62;
        v61 = (_DWORD *)((char *)v61 + v63);
        if ( v62 >= v53 )
          goto LABEL_152;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_152:
      if ( v61 + 1 < v61 )
        goto LABEL_50;
      v8 = 0;
      if ( (unsigned __int64)(v61 + 2) > *((_QWORD *)&v363 + 1) + (unsigned __int64)v39 )
        goto LABEL_48;
      *v61 = 4;
      v61[1] = v393;
      v39 = DWORD1(v363);
      LODWORD(v363) = v363 + 1;
    }
    v56 = v379;
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
    goto LABEL_30;
LABEL_159:
  v373 = v56 ? 8 : 20;
  LODWORD(v370) = v56 ? 28 : 40;
  v64 = 0LL;
  v396 = 0LL;
  v368 = 0LL;
  v65 = 0;
  v376 = 0LL;
  LODWORD(v375) = 0;
  v413 = 0LL;
  v372 = 0;
  v398 = 0LL;
  v397 = 0LL;
  v377 = 0;
  v420 = __rdtsc();
  v66 = v39 + 8;
  if ( v66 < 8 )
  {
    v381 = -1;
  }
  else
  {
    v381 = v66;
    if ( ((v66 + 7) & 0xFFFFFFF8) >= v66 )
    {
      v381 = (v66 + 7) & 0xFFFFFFF8;
      v67 = GetProcessHeap();
      v68 = HeapAlloc(v67, 8u, (v66 + 7) & 0xFFFFFFF8);
      v54 = 0LL;
      v69 = v68;
      if ( v68 )
      {
        *v68 = v363;
        if ( v68 + 1 < v68 || (v68[1] = DWORD1(v363), v68 + 2 < v68 + 1) )
        {
          v64 = v368;
          v70 = -1073741675;
        }
        else
        {
          v70 = 0;
          *(_QWORD *)((char *)v68 + v381 - 8) = v420;
          memcpy_0(v68 + 2, *((const void **)&v363 + 1), DWORD1(v363));
          v65 = v381;
          v54 = 0LL;
          v64 = v69;
          v368 = v69;
          v69 = 0LL;
        }
        if ( v69 )
        {
          v71 = GetProcessHeap();
          HeapFree(v71, 0, v69);
          v54 = 0LL;
          v64 = v368;
        }
      }
      else
      {
        v70 = -1073741801;
        v64 = v368;
      }
      goto LABEL_172;
    }
  }
  v70 = -1073741675;
LABEL_172:
  v72 = v70 | 0x10000000;
  if ( v72 < 0 )
    goto LABEL_445;
  v436 = 0LL;
  v73 = 0LL;
  v431 = 0LL;
  v425 = 0LL;
  v435 = 0LL;
  lpMem = 0LL;
  v434 = 0LL;
  dwBytes = 0LL;
  if ( v64 )
  {
    v75 = v65;
    v382 = v65;
    if ( v65
      && (v386 = (DirectUI *)(v65 + 8LL), v76 = DirectUI::HAlloc(v386), v54 = 0LL, v383 = v76, (v77 = v76) != 0LL) )
    {
      v78 = (unsigned __int8 *)v368;
      v79 = 0;
      for ( j = 0LL; j < v75; ++j )
        v79 ^= *((_BYTE *)v368 + j);
      v366 = -1;
      v369 = 0;
      LODWORD(v360) = 0;
      v81 = v77;
      LODWORD(v364) = 0;
      v82 = 0;
      v83 = -1;
      v84 = v75 & 7;
      if ( (v75 & 7) != 0 )
      {
        LODWORD(v360) = 0;
        LODWORD(v364) = 0;
        v85 = 56;
        v86 = 0;
        do
        {
          v87 = *v78;
          if ( v82 >= 4 )
          {
            v88 = (v87 << v85) | v360;
            LODWORD(v360) = v88;
          }
          else
          {
            v88 = v360;
            v86 |= v87 << (v85 - 32);
          }
          ++v78;
          ++v82;
          v85 -= 8;
        }
        while ( v82 < v84 );
        LODWORD(v364) = v86;
        v73 = (_QWORD *)dwBytes;
        v82 = (unsigned int)v364 ^ 0xE50112F9;
        v89 = v88 ^ 0x654C284A;
        v369 = (unsigned int)v364 ^ 0xE50112F9;
        v366 = v88 ^ 0x654C284A;
        v90 = 0;
        if ( (v75 & 7) != 0 )
        {
          do
          {
            if ( v90 >= 4 )
            {
              v89 = __ROL4__(v89, 8);
              *v81 = v89;
            }
            else
            {
              v82 = __ROL4__(v82, 8);
              *v81 = v82;
            }
            ++v81;
            ++v90;
          }
          while ( v90 < v84 );
          v82 = v369;
          v89 = v366;
        }
        v91 = v84 - 4;
        if ( v84 - 4 <= 0 )
        {
          v366 = 0;
          v83 = 0;
          if ( v91 < 0 )
          {
            v82 = (unsigned int)v82 >> (-8 * v91) << (-8 * v91);
            v369 = v82;
          }
        }
        else
        {
          v83 = v89 >> (8 * (4 - v91)) << (8 * (4 - v91));
          v366 = v83;
        }
      }
      v92 = v75 >> 3;
      if ( v75 >> 3 )
      {
        v93 = v360;
        v94 = v81 + 7;
        v95 = (int)v364;
        v96 = v78 + 2;
        v97 = v92;
        do
        {
          v98 = *(v96 - 1) | (*(v96 - 2) << 8);
          v99 = v96[2] << 8;
          v100 = *v96;
          v96 += 8;
          v101 = *(v96 - 7) | ((v100 | (v98 << 8)) << 8);
          v102 = *(v96 - 3) | ((*(v96 - 4) | ((*(v96 - 5) | v99) << 8)) << 8);
          v103 = v102 ^ v83;
          v104 = v101 ^ (__ROR4__(v103, 15) + 1219 * __ROR4__(v103 ^ 0xB68EEDF9, 2)) ^ v82;
          v105 = __ROL4__(v104, 4) ^ (53745 * __ROR4__(v104 + 1232146951, 11)) ^ v103;
          v106 = (60921 * __ROR4__(v105 + 772733757, 8) - __ROR4__(v105, 16)) ^ v104;
          v107 = (__ROL4__(v106, 11) + 46734 * __ROL4__(v106 ^ 0x4C3, 4)) ^ v105;
          v108 = (1219 * __ROL4__(v107 ^ 0xB68E, 2) - __ROL4__(v107, 13)) ^ v106;
          v109 = (v108 >> 11) ^ (53745 * (v108 ^ 0xEDF9)) ^ v107;
          v110 = (v109 >> 12) ^ (60921 * __ROL4__(v109 - 53745, 4)) ^ v108;
          v111 = (1219 * (__ROR4__(v110, 11) - 46734)) ^ v109;
          v112 = (__ROR4__(v111, 1) + 1219 * __ROR4__(-1232146951 - v111, 14)) ^ v110;
          v113 = v112 ^ v111 ^ 0x677FE93A;
          v114 = (60921 * __ROL4__(v113 ^ 0xD1F104C3, 1) - (v113 >> 1)) ^ v112;
          v115 = (-772733757 - (v114 ^ 0xB68EEDF9)) ^ v113;
          v116 = (v115 >> 15) ^ (1219 * __ROL4__(v115 - 60921, 3)) ^ v114;
          v117 = (53745 * (v116 - 60921) - (v116 >> 13)) ^ v115;
          v118 = __ROR4__(v117, 11) ^ (60921 * __ROR4__(-772733757 - v117, 9)) ^ v116;
          v119 = (v118 + 772687023) ^ v117;
          v120 = (1219 * (v119 ^ 0xD1F1) - __ROR4__(v119, 7)) ^ v118;
          v121 = (53745 * __ROL4__(v120 ^ 0xB68E, 4) - __ROR4__(v120, 16)) ^ v119;
          v122 = (__ROR4__(v121, 4) + 60921 * __ROR4__(-772733757 - v121, 10)) ^ v120;
          v123 = __ROR4__(v122, 9) ^ (46734 * __ROR4__(v122 + 772733757, 4)) ^ v121;
          v124 = (1219 * __ROL4__(v123 ^ 0xB68EEDF9, 8) - __ROL4__(v123, 2)) ^ v122;
          v125 = (53745 * __ROR4__(-1232146951 - v124, 11) - __ROR4__(v124, 12)) ^ v123;
          v126 = (v125 >> 8) ^ (60921 * (v125 ^ 0xD1F1)) ^ v124;
          v369 = v95 ^ v126;
          v95 = v101;
          v366 = v93 ^ v126 ^ v125 ^ 0x677FE93A;
          v93 = v102;
          *(v94 - 4) = v369;
          v369 = __ROR4__(v369, 8);
          *v94 = v366;
          v94 += 8;
          v366 = __ROR4__(v366, 8);
          *(v94 - 13) = v369;
          v369 = __ROR4__(v369, 8);
          *(v94 - 9) = v366;
          v366 = __ROR4__(v366, 8);
          *(v94 - 14) = v369;
          v369 = __ROR4__(v369, 8);
          *(v94 - 10) = v366;
          v366 = __ROR4__(v366, 8);
          *(v94 - 15) = v369;
          *(v94 - 11) = v366;
          v82 = __ROR4__(v369, 8);
          v83 = __ROR4__(v366, 8);
          v369 = v82;
          v366 = v83;
          --v97;
        }
        while ( v97 );
        v73 = (_QWORD *)dwBytes;
        v75 = v382;
        v17 = -1;
        v77 = v383;
      }
      *(_QWORD *)&v77[v75] = v79;
      lpMem = v77;
      v434 = v75 + 8;
      v436 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v431 = 8LL;
      v435 = 160LL;
      v425 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v127 = GetProcessHeap();
      v128 = HeapAlloc(v127, 8u, 0x30uLL);
      v54 = 0LL;
      v129 = v128;
      if ( v128 )
      {
        v130 = (unsigned int)v386;
        *(_DWORD *)v129 = (_DWORD)v386;
        dwBytes = v130;
        v131 = GetProcessHeap();
        v132 = HeapAlloc(v131, 8u, dwBytes);
        v54 = 0LL;
        if ( !v132 )
          goto LABEL_202;
        v129[1] = v132;
        memcpy_0(v132, v77, dwBytes);
        *((_DWORD *)v129 + 4) = 160;
        v133 = GetProcessHeap();
        v134 = HeapAlloc(v133, 8u, 0xA0uLL);
        v54 = 0LL;
        if ( !v134 )
          goto LABEL_202;
        v129[3] = v134;
        *v134 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v134[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v134[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v134[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v134[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v134[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v134[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v134[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v134[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v134[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        *((_DWORD *)v129 + 8) = 8;
        v135 = GetProcessHeap();
        v136 = HeapAlloc(v135, 8u, 8uLL);
        v54 = 0LL;
        if ( v136 )
        {
          v129[5] = v136;
          v73 = v129;
          *v136 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v74 = 0;
          v129 = 0LL;
        }
        else
        {
LABEL_202:
          v74 = -1073741801;
        }
        if ( v129 )
        {
          v137 = (void *)v129[1];
          if ( v137 )
          {
            v138 = GetProcessHeap();
            HeapFree(v138, 0, v137);
            v129[1] = 0LL;
          }
          v139 = (void *)v129[3];
          if ( v139 )
          {
            v140 = GetProcessHeap();
            HeapFree(v140, 0, v139);
            v129[3] = 0LL;
          }
          v141 = (void *)v129[5];
          if ( v141 )
          {
            v142 = GetProcessHeap();
            HeapFree(v142, 0, v141);
            v129[5] = 0LL;
          }
          v143 = GetProcessHeap();
          HeapFree(v143, 0, v129);
          v54 = 0LL;
        }
      }
      else
      {
        v74 = -1073741801;
      }
      if ( v74 >= 0 )
      {
        v396 = v73;
        v73 = 0LL;
      }
    }
    else
    {
      v74 = -1073741823;
    }
    v144 = lpMem;
    if ( lpMem )
    {
      v145 = GetProcessHeap();
      HeapFree(v145, 0, v144);
      v54 = 0LL;
      lpMem = 0LL;
    }
    if ( v73 )
    {
      v146 = (void *)v73[1];
      if ( v146 )
      {
        v147 = GetProcessHeap();
        HeapFree(v147, 0, v146);
        v73[1] = 0LL;
      }
      v148 = (void *)v73[3];
      if ( v148 )
      {
        v149 = GetProcessHeap();
        HeapFree(v149, 0, v148);
        v73[3] = 0LL;
      }
      v150 = (void *)v73[5];
      if ( v150 )
      {
        v151 = GetProcessHeap();
        HeapFree(v151, 0, v150);
        v73[5] = 0LL;
      }
      v152 = GetProcessHeap();
      HeapFree(v152, 0, v73);
      v54 = 0LL;
    }
  }
  else
  {
    v74 = -1073741811;
  }
  v72 = v74 | 0x10000000;
  if ( v72 < 0 )
    goto LABEL_445;
  v153 = (const void **)v396;
  LODWORD(v360) = 4;
  v155 = RtlUIntAdd(4u, *(_DWORD *)v396, &v360);
  if ( v155 < 0
    || (v155 = RtlUIntAdd(v360, v154, &v360), v155 < 0)
    || (v155 = RtlUIntAdd(v360, *((_DWORD *)v153 + 4), &v360), v155 < 0)
    || (v155 = RtlUIntAdd(v360, 4, &v360), v155 < 0) )
  {
    v156 = v388;
  }
  else
  {
    v155 = RtlUIntAdd(v360, *((_DWORD *)v153 + 8), &v360);
    v156 = v388;
    if ( v155 >= 0 )
      v156 = v360;
    v388 = v156;
  }
  if ( v155 >= 0 )
  {
    v157 = v156;
    v158 = GetProcessHeap();
    v159 = HeapAlloc(v158, 8u, v157);
    v54 = 0LL;
    v160 = v159;
    if ( v159 )
    {
      v364 = v159;
      *v159 = *(_DWORD *)v153;
      v155 = RtlULongLongAdd((unsigned __int64)v159, 4LL, &v364);
      if ( v155 >= 0 )
      {
        memcpy_0(v364, v153[1], *(unsigned int *)v153);
        v161 = RtlULongLongAdd((unsigned __int64)v364, *(unsigned int *)v153, &v364);
        v54 = 0LL;
        v155 = v161;
        if ( v161 >= 0 )
        {
          v162 = v364;
          *(_DWORD *)v364 = *((_DWORD *)v153 + 4);
          v155 = RtlULongLongAdd((unsigned __int64)v162, 4LL, &v364);
          if ( v155 >= 0 )
          {
            memcpy_0(v364, v153[3], *((unsigned int *)v153 + 4));
            v163 = RtlULongLongAdd((unsigned __int64)v364, *((unsigned int *)v153 + 4), &v364);
            v54 = 0LL;
            v155 = v163;
            if ( v163 >= 0 )
            {
              v164 = v364;
              *(_DWORD *)v364 = *((_DWORD *)v153 + 8);
              v155 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &v364);
              if ( v155 >= 0 )
              {
                memcpy_0(v364, v153[5], *((unsigned int *)v153 + 8));
                v165 = RtlULongLongAdd((unsigned __int64)v364, *((unsigned int *)v153 + 8), &v364);
                v54 = 0LL;
                v155 = v165;
                if ( v165 >= 0 )
                {
                  v376 = v160;
                  v160 = 0LL;
                  LODWORD(v375) = v388;
                }
              }
            }
          }
        }
      }
      if ( v160 )
      {
        v166 = GetProcessHeap();
        HeapFree(v166, 0, v160);
        v54 = 0LL;
      }
    }
    else
    {
      v155 = -1073741801;
    }
  }
  v72 = v155 | 0x10000000;
  if ( v72 < 0 )
    goto LABEL_445;
  v422 = v54;
  v167 = 0;
  v402 = (unsigned int)v54;
  v404 = 0;
  v429 = 0LL;
  v384 = 8;
  v168 = RtlUIntAdd(8u, (int)v370, &v384);
  v72 = v168 | 0x10000000;
  if ( v168 < 0 )
    goto LABEL_258;
  v171 = (v384 + 7) & 0xFFFFFFF8;
  if ( v171 >= v384 )
  {
    v391 = (v384 + 7) & 0xFFFFFFF8;
    v172 = RtlUIntAdd(v171, v169, &v391);
    v173 = v395;
    v72 = v172;
    if ( v172 >= 0 )
      v173 = v391;
    v395 = v173;
  }
  else
  {
    v72 = -1073741675;
  }
  if ( v72 < 0 )
    goto LABEL_258;
  if ( !*((_QWORD *)&v363 + 1) || v170 <= 1 )
    goto LABEL_257;
  v179 = (unsigned int *)*((_QWORD *)&v363 + 1);
  v180 = 0;
  v370 = (unsigned int *)*((_QWORD *)&v363 + 1);
  while ( 1 )
  {
    v181 = *v179;
    v72 = RtlULongLongAdd((unsigned __int64)v179, 4LL, &v370);
    if ( v72 < 0 )
      break;
    v72 = RtlULongLongAdd((unsigned __int64)v370, v181, &v370);
    if ( v72 < 0 )
      break;
    v179 = v370;
    if ( ++v180 )
    {
      v183 = *v370;
      v72 = RtlULongLongAdd((unsigned __int64)v370, 4LL, &v370);
      if ( v72 >= 0 )
      {
        v184 = v370;
        v402 = v183;
        if ( !v183 )
          v184 = 0LL;
        v422 = v184;
      }
      break;
    }
  }
  if ( v72 < 0 )
    goto LABEL_258;
  if ( v182 <= 2 )
  {
LABEL_257:
    v72 = -1073741811;
LABEL_258:
    v54 = 0LL;
    goto LABEL_259;
  }
  v185 = (unsigned int *)*((_QWORD *)&v363 + 1);
  v370 = (unsigned int *)*((_QWORD *)&v363 + 1);
  while ( 1 )
  {
    v186 = *v185;
    v72 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &v370);
    if ( v72 < 0 )
      break;
    v72 = RtlULongLongAdd((unsigned __int64)v370, v186, &v370);
    if ( v72 < 0 )
      break;
    v185 = v370;
    if ( (unsigned int)(v188 + 1) >= 2 )
    {
      v72 = RtlULongLongAdd((unsigned __int64)v370, 4LL, &v370);
      if ( v72 >= 0 )
      {
        v190 = v370;
        v167 = v189;
        if ( !v189 )
          v190 = 0LL;
        v404 = v189;
        v429 = v190;
      }
      break;
    }
  }
  if ( v72 < 0 )
    goto LABEL_258;
  LODWORD(v360) = 4;
  v72 = RtlUIntAdd(4u, v187, &v360);
  if ( v72 < 0 || (v72 = RtlUIntAdd(v360, 4, &v360), v72 < 0) )
  {
    v54 = 0LL;
  }
  else
  {
    v192 = RtlUIntAdd(v360, v191, &v360);
    v54 = 0LL;
    v72 = v192;
    if ( v192 >= 0 )
    {
      v72 = RtlUIntAdd(v360, 4, &v360);
      if ( v72 >= 0 )
      {
        v72 = RtlUIntAdd(v360, v167, &v360);
        v193 = v392;
        if ( v72 >= 0 )
          v193 = v360;
        v392 = v193;
        goto LABEL_291;
      }
    }
  }
  v193 = v392;
LABEL_291:
  if ( v72 < 0 )
    goto LABEL_445;
  if ( v193 > 0x400000 )
  {
    v72 = -2147418113;
    goto LABEL_445;
  }
  v372 = v193;
LABEL_259:
  if ( v72 < 0 )
  {
LABEL_445:
    v194 = v376;
    goto LABEL_446;
  }
  v174 = v372;
  v175 = (int)v54;
  v176 = GetProcessHeap();
  v177 = HeapAlloc(v176, 8u, v174);
  v54 = 0LL;
  if ( v177 )
  {
    v178 = v177;
    v413 = v177;
  }
  else
  {
    v178 = v413;
    v175 = -1073741801;
  }
  v72 = v175 | 0x10000000;
  v194 = v376;
  if ( v72 >= 0 )
  {
    if ( !v376 || !v178 )
    {
      v72 = -2147024809;
      goto LABEL_446;
    }
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v439 = v375;
      v440 = v372;
      v438[0] = v194;
      v438[1] = v178;
      v441 = 0;
      v198 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v438);
      v197 = v372;
      v54 = 0LL;
      v72 = v198 | 0x10000000;
      if ( v198 >= 0 )
        v197 = v440;
      v372 = v197;
    }
    else
    {
      LastError = GetLastError();
      v54 = 0LL;
      v72 = LastError;
      if ( LastError > 0 )
        v72 = (unsigned __int16)LastError | 0x80070000;
      if ( v72 >= 0 )
        v72 = -2147467259;
      v197 = v372;
    }
    if ( v72 == -805306333 )
    {
      v72 = -2147024774;
      goto LABEL_446;
    }
    if ( v72 >= 0 )
    {
      LODWORD(v360) = 0;
      v199 = 0LL;
      v364 = v178;
      if ( v197 < 4 )
      {
        v200 = -1073741762;
        goto LABEL_369;
      }
      LODWORD(v375) = *v178;
      v200 = RtlULongLongAdd((unsigned __int64)v178, 4LL, &v364);
      if ( v200 < 0 )
        goto LABEL_368;
      v200 = RtlUIntAdd(0, v201, &v360);
      if ( v200 < 0 )
        goto LABEL_368;
      if ( v202 - (int)v360 < (unsigned int)v203 )
        goto LABEL_318;
      v383 = v364;
      dwBytes = v203;
      v200 = RtlULongLongAdd((unsigned __int64)v364, v203, &v364);
      if ( v200 < 0 )
        goto LABEL_368;
      v200 = RtlUIntAdd(v360, v204, &v360);
      if ( v200 < 0 )
        goto LABEL_368;
      if ( (unsigned int)(v205 - v360) < 4 )
        goto LABEL_318;
      LODWORD(v370) = *(_DWORD *)v364;
      v200 = RtlULongLongAdd((unsigned __int64)v364, 4LL, &v364);
      if ( v200 < 0 )
        goto LABEL_368;
      v200 = RtlUIntAdd(v360, v206, &v360);
      if ( v200 < 0 )
        goto LABEL_368;
      if ( v207 - (int)v360 < (unsigned int)v208 )
        goto LABEL_318;
      pcchLength = (size_t)v364;
      v382 = v208;
      v200 = RtlULongLongAdd((unsigned __int64)v364, (unsigned int)v208, &v364);
      if ( v200 < 0 )
        goto LABEL_368;
      v200 = RtlUIntAdd(v360, v209, &v360);
      if ( v200 < 0 )
        goto LABEL_368;
      if ( (unsigned int)(v210 - v360) < 4 )
        goto LABEL_318;
      v211 = *(unsigned int *)v364;
      v200 = RtlULongLongAdd((unsigned __int64)v364, 4LL, &v364);
      if ( v200 < 0 )
        goto LABEL_368;
      v200 = RtlUIntAdd(v360, v212, &v360);
      if ( v200 < 0 )
        goto LABEL_368;
      if ( v213 - (int)v360 < (unsigned int)v211 )
        goto LABEL_318;
      v200 = RtlUIntAdd(v360, v211, &v360);
      if ( v200 < 0 )
        goto LABEL_368;
      if ( v214 != (_DWORD)v360 || (unsigned int)(v215 + v211 + v216) + 12LL != v214 )
      {
LABEL_318:
        v200 = -1073741762;
        goto LABEL_368;
      }
      v217 = GetProcessHeap();
      v218 = HeapAlloc(v217, 8u, 0x30uLL);
      v54 = 0LL;
      v219 = v218;
      if ( !v218 )
      {
        v200 = -1073741801;
LABEL_358:
        if ( v200 >= 0 )
        {
          v398 = v199;
          v199 = 0LL;
        }
        if ( !v199 )
        {
LABEL_369:
          v72 = v200 | 0x10000000;
          if ( v72 < 0 )
            goto LABEL_445;
          v389 = 0LL;
          v240 = 0;
          v419 = 0LL;
          if ( !v398 || (pcchLength = *((_QWORD *)v398 + 1)) == 0 || !*(_DWORD *)v398 )
          {
            v240 = -1073741811;
            goto LABEL_410;
          }
          v241 = *(unsigned int *)v398 - 8LL;
          v382 = v241;
          v242 = DirectUI::HAlloc((DirectUI *)v241);
          v54 = 0LL;
          v383 = v242;
          v244 = (DirectUI *)v242;
          if ( !v242 )
          {
            v291 = v389;
            goto LABEL_407;
          }
          v245 = (unsigned __int8 *)pcchLength;
          v246 = 0;
          v371 = 0;
          v247 = v244;
          v248 = v241 & 7;
          if ( (v241 & 7) != 0 )
          {
            v365 = -1;
            v367 = 0;
            v17 = 0;
            LODWORD(v364) = 0;
            v249 = 0;
            v250 = 0;
            v251 = 56;
            do
            {
              v252 = *v245;
              if ( v250 >= 4 )
                v17 |= v252 << v251;
              else
                v249 |= v252 << (v251 - 32);
              ++v245;
              ++v250;
              v251 -= 8;
            }
            while ( v250 < v248 );
            v246 = v371;
            LODWORD(v364) = v249;
            v253 = v249 ^ 0xAC5CA58B;
            v254 = v17 ^ 0x3F9FDFBF;
            v367 = v253;
            v365 = v17 ^ 0x3F9FDFBF;
            v255 = 0;
            if ( (v241 & 7) != 0 )
            {
              do
              {
                if ( v255 >= 4 )
                {
                  v254 = __ROL4__(v254, 8);
                  *(_BYTE *)v247 = v254;
                }
                else
                {
                  v253 = __ROL4__(v253, 8);
                  *(_BYTE *)v247 = v253;
                }
                v247 = (DirectUI *)((char *)v247 + 1);
                ++v255;
              }
              while ( v255 < v248 );
              v253 = v367;
              v254 = v365;
            }
            v243 = (unsigned int)(v248 - 4);
            if ( (int)v243 > 0 )
            {
              v256 = v254 >> (8 * (4 - (v248 - 4))) << (8 * (4 - (v248 - 4)));
              v365 = v256;
              goto LABEL_393;
            }
            v365 = 0;
            v256 = 0;
            if ( (v243 & 0x80000000) == 0LL )
            {
LABEL_393:
              v257 = v241 >> 3;
              if ( v241 >> 3 )
              {
                v258 = (int)v364;
                v259 = (char *)v247 + 7;
                v260 = v245 + 2;
                v261 = v257;
                do
                {
                  v262 = *(v260 - 1) | (*(v260 - 2) << 8);
                  v263 = v260[2] << 8;
                  v264 = *v260;
                  v260 += 8;
                  v265 = *(v260 - 7) | ((v264 | (v262 << 8)) << 8);
                  v266 = v265 ^ v253;
                  v267 = *(v260 - 3) | ((*(v260 - 4) | ((*(v260 - 5) | v263) << 8)) << 8);
                  v268 = v266 ^ v267 ^ v256 ^ 0x1DE43778;
                  v269 = (__ROL4__(v268, 10) + 57313 * __ROL4__(v268 - 1285417113, 5)) ^ v266;
                  v270 = (19613 * __ROR4__(v269 + 1366941665, 9) - __ROL4__(v269, 2)) ^ v268;
                  v271 = (59545 * (v270 - 57313) - (v270 >> 13)) ^ v269;
                  v272 = (20857 * __ROL4__(v271 ^ 0x4C9D, 6) - __ROL4__(v271, 2)) ^ v270;
                  v273 = (1366941665 - (v272 ^ 0x4C9DE899)) ^ v271;
                  v274 = (19613 * (v273 ^ 0xDFE1)) ^ __ROR4__(v273, 6) ^ v272;
                  v275 = (__ROL4__(v274, 2) + 59545 * __ROR4__(v274 + 1366941665, 15)) ^ v273;
                  v276 = (20857 * __ROR4__(v275 - 1285417113, 14) - __ROL4__(v275, 8)) ^ v274;
                  v277 = __ROR4__(v276, 10) ^ (57313 * __ROR4__(v276 ^ 0x4C9DE899, 12)) ^ v275;
                  v278 = (v277 >> 10) ^ (19613 * (v277 ^ 0x5179)) ^ v276;
                  v279 = (57313 * __ROL4__(v278 + 1285417113, 6) - __ROL4__(v278, 4)) ^ (20857
                                                                                       * (__ROR4__(~v278, 5) + 59545)) ^ v277;
                  v280 = (__ROL4__(v279, 2) + 19613 * __ROR4__(1366941665 - v279, 5)) ^ v278;
                  v281 = (59545 * (v280 ^ 0x4C9D) - __ROR4__(v280, 5)) ^ v279;
                  v282 = (20857 * (v281 - 57313) - (v281 >> 8)) ^ v280;
                  v283 = (__ROL4__(v282, 4) + 57313 * __ROL4__(v282 - 1285417113, 11)) ^ v281;
                  v284 = (__ROL4__(v283, 6) + 19613 * __ROR4__(v283 + 1366941665, 9)) ^ v282;
                  v285 = (59545 * __ROL4__(v284 - 1366941665, 11) - __ROL4__(v284, 12)) ^ v283;
                  v286 = (__ROR4__(v285, 8) + 20857 * __ROL4__(v285 ^ 0x4C9D, 1)) ^ v284;
                  v287 = __ROL4__(v286, 15) ^ (57313 * __ROL4__(v286 - 1285417113, 3)) ^ v285;
                  v288 = v287 ^ v286 ^ 0x1DE43778;
                  v243 = 59545 * (v288 ^ 0x5179u);
                  v365 = v17 ^ v288;
                  v17 = v267;
                  v289 = v258 ^ v243 ^ __ROR4__(v288, 8);
                  v258 = v265;
                  v367 = v289 ^ v287;
                  *(v259 - 4) = v289 ^ v287;
                  v367 = __ROR4__(v367, 8);
                  *v259 = v365;
                  v259 += 8;
                  v365 = __ROR4__(v365, 8);
                  *(v259 - 13) = v367;
                  v367 = __ROR4__(v367, 8);
                  *(v259 - 9) = v365;
                  v365 = __ROR4__(v365, 8);
                  *(v259 - 14) = v367;
                  v367 = __ROR4__(v367, 8);
                  *(v259 - 10) = v365;
                  v365 = __ROR4__(v365, 8);
                  *(v259 - 15) = v367;
                  *(v259 - 11) = v365;
                  v253 = __ROR4__(v367, 8);
                  v256 = __ROR4__(v365, 8);
                  v367 = v253;
                  v365 = v256;
                  --v261;
                }
                while ( v261 );
                v246 = v371;
                v241 = v382;
                v244 = (DirectUI *)v383;
              }
              v54 = 0LL;
              for ( k = 0LL; k < v241; ++k )
                v246 ^= *((_BYTE *)v244 + k);
              if ( v246 == *(_QWORD *)(v241 + pcchLength) )
              {
                v291 = v244;
                v419 = v241;
                v389 = v244;
                v244 = 0LL;
                v292 = 0;
              }
              else
              {
                v291 = v389;
                v292 = -1073425151;
              }
              if ( v244 )
              {
                DirectUI::HFree(v244, (void *)v243);
                v291 = v389;
                v54 = 0LL;
              }
              if ( v292 >= 0 )
              {
                v397 = v291;
                v291 = 0LL;
                v389 = 0LL;
                v377 = v419;
                goto LABEL_408;
              }
LABEL_407:
              v240 = -1073741823;
LABEL_408:
              if ( v291 )
              {
                v293 = GetProcessHeap();
                HeapFree(v293, 0, v291);
                v54 = 0LL;
                v389 = 0LL;
              }
LABEL_410:
              v72 = v240 | 0x10000000;
              if ( v72 < 0 )
                goto LABEL_445;
              v375 = (size_t)v397;
              LODWORD(v360) = 0;
              if ( v377 >= 4 )
              {
                LODWORD(v370) = *(_DWORD *)v397;
                v295 = RtlULongLongAdd((unsigned __int64)v397, 4LL, &v375);
                if ( v295 < 0 )
                  goto LABEL_444;
                v295 = RtlUIntAdd(0, v294, &v360);
                if ( v295 < 0 )
                  goto LABEL_444;
                if ( v377 - (unsigned int)v360 >= (unsigned int)v296 )
                {
                  v297 = *(unsigned int *)v375;
                  v295 = RtlULongLongAdd(v375, v296, &v375);
                  if ( v295 < 0 )
                    goto LABEL_444;
                  v295 = RtlUIntAdd(v360, v298, &v360);
                  if ( v295 < 0 )
                    goto LABEL_444;
                  if ( v377 - (unsigned int)v360 >= (unsigned int)v297 )
                  {
                    v295 = RtlUIntAdd(v360, v297, &v360);
                    if ( v295 < 0 )
                      goto LABEL_444;
                    v301 = (DirectUI *)v375;
                    if ( (unsigned __int64)v377 + v299 >= v375 + v297 && v299 + v377 - v375 - v297 < 8 )
                    {
                      LODWORD(v364) = (_DWORD)v300;
                      v302 = v300;
                      v295 = (int)v300;
                      if ( !v375 )
                        goto LABEL_433;
                      v295 = RtlULongLongAdd(v375, (unsigned int)v297, &v386);
                      if ( v295 < 0 )
                        goto LABEL_441;
                      v304 = v386;
                      if ( v301 < v386 )
                      {
                        do
                        {
                          v295 = RtlULongLongAdd(v303, 4LL, &v386);
                          if ( v295 < 0 )
                            goto LABEL_441;
                          if ( (unsigned __int64)v386 > v306 )
                            goto LABEL_436;
                          v307 = RtlUIntAdd(4u, *v305, &v375);
                          v295 = v307;
                          if ( v307 >= 0 )
                            v309 = v375;
                          v406 = v309;
                          if ( v307 < 0 )
                            goto LABEL_444;
                          v295 = RtlULongLongAdd(v308, v309, &pcchLength);
                          if ( v295 < 0 )
                            goto LABEL_444;
                          v303 = pcchLength;
                          if ( pcchLength > (unsigned __int64)v304 )
                            goto LABEL_436;
                          LODWORD(v364) = (_DWORD)v364 + 1;
                        }
                        while ( pcchLength < (unsigned __int64)v304 );
                      }
                      if ( (DirectUI *)v303 == v304 )
                      {
LABEL_433:
                        if ( (_DWORD)v297 )
                        {
                          v310 = GetProcessHeap();
                          v302 = HeapAlloc(v310, 8u, v297);
                          if ( !v302 )
                          {
                            v295 = -1073741801;
                            goto LABEL_441;
                          }
                          v295 = 0;
                        }
                        if ( v301 )
                          memcpy_0(v302, v301, v297);
                        *(_QWORD *)&v380 = __PAIR64__(v297, (unsigned int)v364);
                        *((_QWORD *)&v380 + 1) = v302;
LABEL_441:
                        if ( v295 < 0 || (_DWORD)v370 == (_DWORD)v380 )
                          goto LABEL_444;
                        goto LABEL_443;
                      }
LABEL_436:
                      v295 = -1073741811;
LABEL_444:
                      v72 = v295 | 0x10000000;
                      v54 = 0LL;
                      goto LABEL_445;
                    }
                  }
                }
              }
LABEL_443:
              v295 = -1073741762;
              goto LABEL_444;
            }
            v243 = (unsigned int)(-8 * v243);
            v253 = v253 >> v243 << v243;
          }
          else
          {
            LODWORD(v364) = 0;
            v256 = 0;
            v365 = 0;
            v253 = 0;
          }
          v367 = v253;
          goto LABEL_393;
        }
        v233 = (void *)v199[1];
        if ( v233 )
        {
          v234 = GetProcessHeap();
          HeapFree(v234, 0, v233);
          v199[1] = 0LL;
        }
        v235 = (void *)v199[3];
        if ( v235 )
        {
          v236 = GetProcessHeap();
          HeapFree(v236, 0, v235);
          v199[3] = 0LL;
        }
        v237 = (void *)v199[5];
        if ( v237 )
        {
          v238 = GetProcessHeap();
          HeapFree(v238, 0, v237);
          v199[5] = 0LL;
        }
        v239 = GetProcessHeap();
        HeapFree(v239, 0, v199);
LABEL_368:
        v54 = 0LL;
        goto LABEL_369;
      }
      v200 = 0;
      if ( v383 )
      {
        *(_DWORD *)v218 = v375;
        v220 = GetProcessHeap();
        v221 = HeapAlloc(v220, 8u, dwBytes);
        v54 = 0LL;
        if ( !v221 )
        {
LABEL_338:
          v200 = -1073741801;
          goto LABEL_350;
        }
        v219[1] = v221;
        memcpy_0(v221, v383, dwBytes);
        v54 = 0LL;
      }
      else
      {
        *(_DWORD *)v218 = 0;
        v218[1] = 0LL;
      }
      if ( pcchLength )
      {
        *((_DWORD *)v219 + 4) = (_DWORD)v370;
        v222 = GetProcessHeap();
        v223 = HeapAlloc(v222, 8u, v382);
        v54 = 0LL;
        if ( !v223 )
          goto LABEL_338;
        v219[3] = v223;
        v200 = 0;
        memcpy_0(v223, (const void *)pcchLength, v382);
        v54 = 0LL;
      }
      else
      {
        *((_DWORD *)v219 + 4) = 0;
        v219[3] = 0LL;
      }
      if ( v364 )
      {
        *((_DWORD *)v219 + 8) = v211;
        v224 = GetProcessHeap();
        v225 = HeapAlloc(v224, 8u, v211);
        v54 = 0LL;
        if ( !v225 )
          goto LABEL_338;
        v219[5] = v225;
        v200 = 0;
        memcpy_0(v225, v364, v211);
        v54 = 0LL;
      }
      else
      {
        *((_DWORD *)v219 + 8) = 0;
        v219[5] = 0LL;
      }
      v199 = v219;
      v219 = 0LL;
LABEL_350:
      if ( v219 )
      {
        v226 = (void *)v219[1];
        if ( v226 )
        {
          v227 = GetProcessHeap();
          HeapFree(v227, 0, v226);
          v219[1] = 0LL;
        }
        v228 = (void *)v219[3];
        if ( v228 )
        {
          v229 = GetProcessHeap();
          HeapFree(v229, 0, v228);
          v219[3] = 0LL;
        }
        v230 = (void *)v219[5];
        if ( v230 )
        {
          v231 = GetProcessHeap();
          HeapFree(v231, 0, v230);
          v219[5] = 0LL;
        }
        v232 = GetProcessHeap();
        HeapFree(v232, 0, v219);
        v54 = 0LL;
      }
      goto LABEL_358;
    }
  }
LABEL_446:
  v311 = v368;
  if ( v368 )
  {
    v312 = GetProcessHeap();
    HeapFree(v312, 0, v311);
    v54 = 0LL;
  }
  v313 = v396;
  if ( v396 )
  {
    v314 = (void *)*((_QWORD *)v396 + 1);
    if ( v314 )
    {
      v315 = GetProcessHeap();
      HeapFree(v315, 0, v314);
      v313[1] = 0LL;
    }
    v316 = (void *)v313[3];
    if ( v316 )
    {
      v317 = GetProcessHeap();
      HeapFree(v317, 0, v316);
      v313[3] = 0LL;
    }
    v318 = (void *)v313[5];
    if ( v318 )
    {
      v319 = GetProcessHeap();
      HeapFree(v319, 0, v318);
      v313[5] = 0LL;
    }
    v320 = GetProcessHeap();
    HeapFree(v320, 0, v313);
    v54 = 0LL;
    v396 = 0LL;
  }
  if ( v194 )
  {
    v321 = GetProcessHeap();
    HeapFree(v321, 0, v194);
    v54 = 0LL;
  }
  v322 = v413;
  if ( v413 )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
    v54 = 0LL;
  }
  v324 = v398;
  if ( v398 )
  {
    v325 = (void *)*((_QWORD *)v398 + 1);
    if ( v325 )
    {
      v326 = GetProcessHeap();
      HeapFree(v326, 0, v325);
      v324[1] = 0LL;
    }
    v327 = (void *)v324[3];
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      v324[3] = 0LL;
    }
    v329 = (void *)v324[5];
    if ( v329 )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, v329);
      v324[5] = 0LL;
    }
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v324);
    v54 = 0LL;
  }
  v332 = v397;
  if ( v397 )
  {
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v332);
    v54 = 0LL;
  }
  v8 = v72;
  if ( v72 < 0 )
    goto LABEL_473;
  if ( (_DWORD)v380 != 3 )
    goto LABEL_472;
  if ( *((unsigned int **)&v380 + 1) == v54 )
  {
    v8 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v380 + 1);
    v8 = RtlULongLongAdd(*((unsigned __int64 *)&v380 + 1), 4LL, &pcchLength);
    if ( v8 < 0 )
    {
      v343 = v408;
      v344 = v423;
    }
    else
    {
      v344 = (int *)pcchLength;
      v408 = v343;
      if ( !v343 )
        v344 = (int *)v54;
      v423 = v344;
    }
    if ( v8 >= 0 )
    {
      if ( v343 != v342 )
        goto LABEL_498;
      v341 = *v344;
      v385 = v341;
      goto LABEL_487;
    }
  }
  v341 = v385;
LABEL_487:
  if ( v8 < 0 )
    goto LABEL_473;
  v8 = v341;
  if ( v341 < 0 )
    goto LABEL_473;
  if ( *((unsigned int **)&v380 + 1) == v54 )
  {
    v8 = -1073741811;
    goto LABEL_513;
  }
  v345 = (LPVOID)*((_QWORD *)&v380 + 1);
  v368 = (LPVOID)*((_QWORD *)&v380 + 1);
  do
  {
    v8 = RtlULongLongAdd((unsigned __int64)v345, 4LL, &v368);
    if ( v8 < 0 )
    {
      v54 = 0LL;
      goto LABEL_509;
    }
    v347 = RtlULongLongAdd((unsigned __int64)v368, v346, &v368);
    v54 = 0LL;
    v8 = v347;
    if ( v347 < 0 )
      goto LABEL_509;
    v345 = v368;
  }
  while ( v348 == -1 );
  v8 = RtlULongLongAdd((unsigned __int64)v368, 4LL, &v368);
  if ( v8 < 0 )
  {
LABEL_509:
    v349 = v412;
    v350 = v424;
    goto LABEL_510;
  }
  v350 = v368;
  v412 = v349;
  if ( !v349 )
    v350 = v54;
  v424 = v350;
LABEL_510:
  if ( v8 < 0 )
    goto LABEL_473;
  if ( v349 != 8 )
    goto LABEL_498;
  v430 = *v350;
LABEL_513:
  if ( v8 < 0 )
    goto LABEL_473;
  v428 = v54;
  if ( v379 )
  {
    if ( !*((_QWORD *)&v380 + 1) )
    {
      v8 = -1073741811;
      goto LABEL_529;
    }
    v351 = (LPVOID)*((_QWORD *)&v380 + 1);
    v368 = (LPVOID)*((_QWORD *)&v380 + 1);
    do
    {
      v8 = RtlULongLongAdd((unsigned __int64)v351, 4LL, &v368);
      if ( v8 < 0 )
        goto LABEL_525;
      v8 = RtlULongLongAdd((unsigned __int64)v368, v352, &v368);
      if ( v8 < 0 )
        goto LABEL_525;
      v351 = v368;
    }
    while ( (unsigned int)(v353 + 1) < 2 );
    v8 = RtlULongLongAdd((unsigned __int64)v368, 4LL, &v368);
    if ( v8 < 0 )
    {
LABEL_525:
      v354 = v414;
      v355 = v426;
      goto LABEL_526;
    }
    v355 = (unsigned int *)v368;
    v414 = v354;
    if ( !v354 )
      v355 = 0LL;
    v426 = v355;
LABEL_526:
    if ( v8 < 0 )
      goto LABEL_473;
    if ( v354 == 4 )
    {
      v399 = *v355;
LABEL_529:
      if ( v8 >= 0 )
      {
        v356 = v399;
        v387 = v399;
        goto LABEL_543;
      }
      goto LABEL_473;
    }
LABEL_498:
    v8 = -1073741789;
    goto LABEL_473;
  }
  if ( !*((_QWORD *)&v380 + 1) )
  {
    v8 = -1073741811;
    goto LABEL_473;
  }
  v357 = (LPVOID)*((_QWORD *)&v380 + 1);
  v368 = (LPVOID)*((_QWORD *)&v380 + 1);
  do
  {
    v8 = RtlULongLongAdd((unsigned __int64)v357, 4LL, &v368);
    if ( v8 < 0 )
      goto LABEL_541;
    v8 = RtlULongLongAdd((unsigned __int64)v368, v358, &v368);
    if ( v8 < 0 )
      goto LABEL_541;
    v357 = v368;
  }
  while ( (unsigned int)(v359 + 1) < 2 );
  v8 = RtlULongLongAdd((unsigned __int64)v368, 4LL, &v368);
  if ( v8 < 0 )
  {
LABEL_541:
    v356 = v387;
    goto LABEL_542;
  }
  v54 = (unsigned int *)v368;
  v387 = v356;
  if ( !v356 )
    v54 = 0LL;
  v428 = v54;
LABEL_542:
  if ( v8 >= 0 )
  {
LABEL_543:
    if ( v418 == v430 )
    {
      if ( v415 && v356 )
      {
        if ( v356 > 0x10 )
        {
          v8 = -2147024774;
          goto LABEL_473;
        }
        memcpy_0(v415, v54, v356);
        v356 = v387;
      }
      *v432 = v356;
      goto LABEL_473;
    }
LABEL_472:
    v8 = -1073425151;
  }
LABEL_473:
  v6 = v362;
LABEL_474:
  v7 = v361;
LABEL_475:
  v334 = (void *)*((_QWORD *)&v363 + 1);
  *(_QWORD *)&v363 = 0LL;
  if ( *((_QWORD *)&v363 + 1) )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v334);
    *((_QWORD *)&v363 + 1) = 0LL;
  }
  v336 = (void *)*((_QWORD *)&v380 + 1);
  *(_QWORD *)&v380 = 0LL;
  if ( *((_QWORD *)&v380 + 1) )
  {
    v337 = GetProcessHeap();
    HeapFree(v337, 0, v336);
    *((_QWORD *)&v380 + 1) = 0LL;
  }
  if ( v6 )
  {
    v338 = GetProcessHeap();
    HeapFree(v338, 0, v6);
  }
  if ( v7 )
  {
    v339 = GetProcessHeap();
    HeapFree(v339, 0, v7);
  }
  return (unsigned int)v8;
}
