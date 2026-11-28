/*
 * XREFs of sub_18002D0B8 @ 0x18002D0B8
 * Callers:
 *     GetStagedPackageOrigin @ 0x18002D050 (GetStagedPackageOrigin.c)
 * Callees:
 *     GetModuleHandleExW @ 0x180024200 (GetModuleHandleExW.c)
 *     RtlULongLongAdd @ 0x18002F00C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18002F028 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18002F040 (StringCchLengthW.c)
 *     GetProcAddressForCaller @ 0x18002F0B0 (GetProcAddressForCaller.c)
 *     GetProcessHeap @ 0x180051230 (GetProcessHeap.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800790A8 (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall sub_18002D0B8(STRSAFE_PCNZWCH psz, _DWORD *a2)
{
  PVOID v3; // r14
  PVOID v4; // rsi
  PVOID Heap; // rax
  void *v6; // r15
  size_t v7; // r13
  PVOID v8; // rax
  void *v9; // rbx
  int v10; // r12d
  int v11; // r14d
  int v12; // r11d
  int v13; // edi
  _DWORD *v14; // rax
  unsigned int v15; // r11d
  _DWORD *v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  _DWORD *v21; // rdx
  unsigned int v22; // r12d
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned int v26; // ecx
  unsigned int v27; // eax
  STRSAFE_PCNZWCH v28; // r14
  unsigned int v29; // r11d
  __int64 v30; // r8
  _DWORD *v31; // rdx
  unsigned int i; // ecx
  unsigned int v33; // eax
  PVOID v34; // rcx
  unsigned int *v35; // r15
  unsigned int v36; // ebx
  int v37; // edi
  unsigned int v38; // ecx
  _DWORD *v39; // r14
  int v40; // ebx
  int LastErrorValue; // ebx
  _QWORD *v42; // r15
  int *v43; // r14
  HANDLE ProcessHeap; // rax
  char *v45; // r12
  unsigned __int8 *v46; // r9
  unsigned __int8 v47; // al
  unsigned __int64 v48; // rcx
  int v49; // r11d
  _BYTE *v50; // r10
  signed int v51; // ebx
  int v52; // r13d
  signed int v53; // r8d
  unsigned __int64 v54; // rcx
  int v55; // esi
  _BYTE *v56; // r12
  unsigned __int8 *v57; // r14
  unsigned __int64 v58; // r15
  int v59; // r10d
  int v60; // r9d
  int v61; // ecx
  int v62; // r10d
  int v63; // r9d
  int v64; // r11d
  int v65; // ebx
  int v66; // r11d
  int v67; // ebx
  int v68; // r11d
  int v69; // ebx
  unsigned int v70; // r11d
  unsigned int v71; // ebx
  unsigned int v72; // r11d
  int v73; // ebx
  int v74; // r11d
  int v75; // ebx
  unsigned int v76; // r11d
  unsigned int v77; // ebx
  int v78; // r11d
  int v79; // ebx
  int v80; // r11d
  int v81; // ebx
  int v82; // r11d
  int v83; // ebx
  int v84; // r11d
  int v85; // ebx
  unsigned int v86; // r11d
  int v87; // ebx
  unsigned int v88; // r13d
  _DWORD *v89; // rax
  _DWORD *v90; // r14
  PVOID v91; // rax
  _OWORD *v92; // rax
  _QWORD *v93; // rax
  int v94; // ebx
  const void **v95; // r14
  int v96; // ebx
  int v97; // eax
  _DWORD *v98; // rax
  void *v99; // r15
  void *v100; // rcx
  void *v101; // rcx
  unsigned int v102; // r14d
  int v103; // eax
  unsigned int v104; // ecx
  unsigned int v105; // r11d
  unsigned int v106; // eax
  int v107; // eax
  unsigned int v108; // r9d
  unsigned int *v109; // rcx
  int v110; // esi
  unsigned int v111; // r15d
  unsigned int v112; // r11d
  unsigned int v113; // esi
  unsigned int *v114; // rax
  unsigned int *v115; // rcx
  unsigned int v116; // esi
  unsigned int v117; // r9d
  int v118; // r11d
  unsigned int v119; // r11d
  unsigned int *v120; // rax
  unsigned int v121; // ecx
  unsigned int v122; // r10d
  unsigned int v123; // eax
  int v124; // ebx
  _DWORD *v125; // rax
  _DWORD *v126; // rsi
  PVOID v127; // r14
  __int64 (__fastcall *ProcAddressForCaller)(_QWORD, _QWORD); // rbx
  int v129; // eax
  unsigned int v130; // r9d
  unsigned int *v131; // r14
  unsigned int v132; // r13d
  __int64 v133; // rdx
  int v134; // ebx
  unsigned int *v135; // rcx
  int v136; // r9d
  __int64 v137; // rdx
  int v138; // r9d
  unsigned int v139; // r11d
  __int64 v140; // rdx
  int v141; // r9d
  size_t v142; // r10
  __int64 v143; // rdx
  int v144; // r9d
  unsigned int v145; // r11d
  SIZE_T v146; // r12
  int v147; // eax
  __int64 v148; // rdx
  unsigned int *v149; // r11
  int v150; // r9d
  int v151; // r9d
  int v152; // r10d
  _QWORD *v153; // rsi
  PVOID v154; // rax
  void *v155; // r13
  size_t v156; // r8
  PVOID v157; // rax
  PVOID v158; // rax
  unsigned int *v159; // rsi
  int v160; // ebx
  size_t v161; // r14
  __int64 v162; // r12
  SIZE_T v163; // r12
  HANDLE v164; // rax
  HMODULE v165; // rax
  int v166; // r11d
  HMODULE v167; // r13
  unsigned __int8 v168; // al
  unsigned __int8 *v169; // r9
  _BYTE *v170; // r10
  unsigned int v171; // esi
  int v172; // r8d
  unsigned int v173; // r14d
  SIZE_T v174; // rcx
  int v175; // r15d
  _BYTE *v176; // r13
  int v177; // edi
  unsigned __int8 *v178; // r12
  SIZE_T v179; // rax
  int v180; // r11d
  int v181; // r10d
  int v182; // ecx
  int v183; // r11d
  int v184; // r14d
  int v185; // r10d
  unsigned int v186; // esi
  int v187; // r14d
  unsigned int v188; // esi
  int v189; // r14d
  int v190; // esi
  int v191; // r14d
  int v192; // esi
  int v193; // r14d
  int v194; // esi
  unsigned int v195; // r14d
  int v196; // esi
  int v197; // r14d
  int v198; // r9d
  unsigned int v199; // r8d
  int v200; // r9d
  int v201; // r8d
  unsigned int v202; // r9d
  int v203; // r8d
  int v204; // r9d
  int v205; // r8d
  int v206; // r9d
  unsigned int v207; // r8d
  unsigned int v208; // r9d
  int v209; // edx
  unsigned int v210; // ecx
  int v211; // r9d
  int v212; // edx
  SIZE_T j; // rcx
  int v214; // esi
  __int64 v215; // rdx
  int v216; // ebx
  __int64 v217; // rdx
  SIZE_T v218; // r14
  __int64 v219; // rdx
  __int64 v220; // r10
  void *v221; // r9
  PVOID v222; // r13
  int v223; // esi
  unsigned __int64 v224; // r10
  unsigned __int64 v225; // rsi
  unsigned int *v226; // r10
  int v227; // eax
  __int64 v228; // r10
  unsigned int v229; // r11d
  _QWORD *v230; // r14
  void *v231; // r8
  void *v232; // r8
  void *v233; // r8
  void *v234; // r8
  void *v235; // r8
  void *v236; // r8
  int v237; // edx
  int v238; // r9d
  int *v239; // rax
  int v240; // eax
  _QWORD *v241; // rcx
  unsigned int v242; // r10d
  int v243; // r9d
  int v244; // r9d
  _QWORD *v245; // rax
  _DWORD *v246; // rcx
  unsigned int v247; // r10d
  int v248; // r9d
  int v249; // r9d
  _DWORD *v250; // rax
  unsigned int v252; // eax
  unsigned int v253; // r8d
  char v254; // r11
  int v255; // edx
  int v256; // ecx
  unsigned int v257; // r11d
  int v258; // ecx
  int v259; // edx
  void *v260; // r8
  void *v261; // r8
  void *v262; // r8
  void *v263; // r8
  void *v264; // r8
  void *v265; // r8
  bool v266; // sf
  void *v267; // r8
  void *v268; // r8
  void *v269; // r8
  void *v270; // r8
  void *v271; // r8
  void *v272; // r8
  int v273; // r14d
  char v274; // al
  int v275; // edx
  unsigned int v276; // esi
  int v277; // ecx
  int v278; // edx
  int v279; // [rsp+20h] [rbp-E0h]
  int v280; // [rsp+20h] [rbp-E0h]
  int v281; // [rsp+20h] [rbp-E0h]
  unsigned int v282; // [rsp+20h] [rbp-E0h]
  unsigned int v283; // [rsp+24h] [rbp-DCh]
  int v284; // [rsp+24h] [rbp-DCh]
  int v285; // [rsp+24h] [rbp-DCh]
  int v286; // [rsp+24h] [rbp-DCh]
  unsigned int v287; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v288; // [rsp+30h] [rbp-D0h]
  unsigned int v289; // [rsp+40h] [rbp-C0h] BYREF
  int v290; // [rsp+44h] [rbp-BCh]
  unsigned int *v291; // [rsp+48h] [rbp-B8h]
  PVOID v292; // [rsp+50h] [rbp-B0h]
  unsigned int v293; // [rsp+58h] [rbp-A8h]
  PVOID v294; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v295; // [rsp+68h] [rbp-98h]
  unsigned int v296; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v297; // [rsp+70h] [rbp-90h] BYREF
  int v298; // [rsp+74h] [rbp-8Ch]
  SIZE_T v299; // [rsp+78h] [rbp-88h]
  void *v300; // [rsp+80h] [rbp-80h] BYREF
  int v301; // [rsp+88h] [rbp-78h]
  unsigned int v302; // [rsp+8Ch] [rbp-74h]
  void *v303; // [rsp+90h] [rbp-70h] BYREF
  int v304; // [rsp+98h] [rbp-68h]
  unsigned int v305; // [rsp+9Ch] [rbp-64h]
  PVOID v306; // [rsp+A0h] [rbp-60h]
  __int128 v307; // [rsp+A8h] [rbp-58h]
  unsigned int *v308; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T v309; // [rsp+C0h] [rbp-40h]
  _QWORD *v310; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int *v311; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v312; // [rsp+D8h] [rbp-28h] BYREF
  int v313; // [rsp+E0h] [rbp-20h]
  int v314; // [rsp+E4h] [rbp-1Ch]
  unsigned int v315; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v316; // [rsp+F0h] [rbp-10h]
  size_t v317; // [rsp+F8h] [rbp-8h]
  void *v318; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v319; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v320; // [rsp+10Ch] [rbp+Ch]
  int v321; // [rsp+110h] [rbp+10h] BYREF
  size_t v322; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v323; // [rsp+120h] [rbp+20h]
  STRSAFE_PCNZWCH psza; // [rsp+128h] [rbp+28h]
  PVOID P; // [rsp+130h] [rbp+30h]
  PVOID v326; // [rsp+138h] [rbp+38h]
  void *v327; // [rsp+140h] [rbp+40h]
  int *v328; // [rsp+148h] [rbp+48h] BYREF
  int v329; // [rsp+150h] [rbp+50h]
  int v330; // [rsp+154h] [rbp+54h]
  unsigned int v331; // [rsp+158h] [rbp+58h] BYREF
  int v332; // [rsp+15Ch] [rbp+5Ch]
  int v333; // [rsp+160h] [rbp+60h]
  unsigned int v334; // [rsp+164h] [rbp+64h]
  PVOID v335; // [rsp+168h] [rbp+68h]
  size_t pcchLength; // [rsp+170h] [rbp+70h] BYREF
  int v337; // [rsp+178h] [rbp+78h]
  unsigned int v338; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v339; // [rsp+180h] [rbp+80h]
  HMODULE phModule; // [rsp+188h] [rbp+88h] BYREF
  PVOID v341; // [rsp+190h] [rbp+90h]
  SIZE_T v342; // [rsp+198h] [rbp+98h]
  int v343; // [rsp+1A0h] [rbp+A0h]
  void *v344; // [rsp+1A8h] [rbp+A8h]
  int v345; // [rsp+1B0h] [rbp+B0h]
  int v346; // [rsp+1B4h] [rbp+B4h]
  unsigned __int64 v347; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int64 v348; // [rsp+1C0h] [rbp+C0h]
  size_t v349; // [rsp+1C8h] [rbp+C8h]
  SIZE_T v350; // [rsp+1D0h] [rbp+D0h]
  size_t Size; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v352; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v353; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned __int64 v354; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v355; // [rsp+1F8h] [rbp+F8h]
  int *v356; // [rsp+200h] [rbp+100h]
  unsigned int *v357; // [rsp+208h] [rbp+108h]
  _QWORD *v358; // [rsp+210h] [rbp+110h]
  __int64 v359; // [rsp+218h] [rbp+118h]
  _DWORD *v360; // [rsp+220h] [rbp+120h]
  int *v361; // [rsp+228h] [rbp+128h]
  __int64 v362; // [rsp+230h] [rbp+130h]
  unsigned int *v363; // [rsp+238h] [rbp+138h]
  _DWORD *v364; // [rsp+240h] [rbp+140h]
  _OWORD *v365; // [rsp+248h] [rbp+148h]
  void *Src; // [rsp+250h] [rbp+150h]
  __int64 *v367; // [rsp+258h] [rbp+158h]
  void *v368; // [rsp+260h] [rbp+160h]
  unsigned __int64 v369; // [rsp+268h] [rbp+168h] BYREF
  _QWORD v370[2]; // [rsp+270h] [rbp+170h] BYREF
  int v371; // [rsp+280h] [rbp+180h]
  unsigned int v372; // [rsp+284h] [rbp+184h]
  int v373; // [rsp+288h] [rbp+188h]

  psza = psz;
  v364 = a2;
  v288 = 0uLL;
  v3 = 0LL;
  v307 = 0uLL;
  v4 = 0LL;
  v314 = 0;
  if ( !psz || !a2 )
  {
    v13 = -2147024809;
    goto LABEL_311;
  }
  Src = &unk_1801B52D0;
  Size = 160LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v6 = Heap;
  if ( !Heap )
    goto LABEL_321;
  memcpy_0(Heap, Src, Size);
  v7 = (unsigned int)Size;
  v3 = v6;
  v294 = v6;
  v349 = 8LL;
  v368 = &unk_1801B5418;
  v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  v327 = v8;
  v9 = v8;
  if ( !v8 )
  {
LABEL_321:
    v13 = -1073741801;
    goto LABEL_311;
  }
  memcpy_0(v8, v368, v349);
  v4 = v9;
  v317 = v349;
  v292 = v9;
  v348 = __rdtsc();
  v10 = v349 + 4;
  v11 = 12;
  v304 = 12;
  if ( StringCchLengthW(psz, 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    v13 = -1073741762;
    v3 = v6;
    goto LABEL_311;
  }
  if ( (unsigned int)(2 * (pcchLength + 1)) >= 0xFFFFFFFC )
  {
    v13 = -1073741675;
  }
  else
  {
    v11 = 2 * (pcchLength + 1) + 4;
    v304 = v11;
    v13 = 0;
  }
  if ( v13 < 0 )
    goto LABEL_326;
  DWORD1(v288) = v11 + v12;
  v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(v11 + v12));
  if ( !v14 )
  {
    v13 = -1073741801;
LABEL_326:
    v3 = v6;
LABEL_452:
    v4 = v292;
    goto LABEL_311;
  }
  *((_QWORD *)&v288 + 1) = v14;
  v15 = 0;
  LODWORD(v288) = 0;
  v321 = 202;
  if ( &v321 )
  {
    if ( v14 + 1 < v14 )
      goto LABEL_325;
    v13 = 0;
    if ( v14 + 2 > (_DWORD *)((char *)v14 + DWORD1(v288)) )
    {
LABEL_327:
      v13 = -1073741789;
      goto LABEL_326;
    }
    *v14 = 4;
    v14[1] = v321;
    v15 = v288 + 1;
    LODWORD(v288) = v288 + 1;
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_335;
  if ( !*((_QWORD *)&v288 + 1) )
  {
    v346 = v7 + 4;
    v19 = DWORD1(v288) + v7 + 4;
    if ( v19 >= DWORD1(v288) )
    {
      ++v15;
      DWORD1(v288) += v7 + 4;
      LODWORD(v288) = v15;
      goto LABEL_25;
    }
    goto LABEL_325;
  }
  v16 = (_DWORD *)*((_QWORD *)&v288 + 1);
  v17 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v18 = *v16 + 4;
      if ( *v16 >= 0xFFFFFFFC )
        break;
      v346 = *v16 + 4;
      if ( (_DWORD *)((char *)v16 + v18) < v16 )
        goto LABEL_325;
      ++v17;
      v16 = (_DWORD *)((char *)v16 + v18);
      if ( v17 >= v15 )
        goto LABEL_20;
    }
    v13 = -1073741675;
    goto LABEL_23;
  }
LABEL_20:
  if ( v16 + 1 < v16 )
  {
LABEL_325:
    v13 = -1073741675;
    goto LABEL_326;
  }
  v13 = 0;
  if ( (unsigned __int64)v16 + v7 + 4 > *((_QWORD *)&v288 + 1) + (unsigned __int64)DWORD1(v288) )
    goto LABEL_327;
  *v16 = v7;
  memcpy_0(v16 + 1, v6, v7);
  v15 = v288 + 1;
  LODWORD(v288) = v288 + 1;
LABEL_23:
  if ( v13 < 0 )
    goto LABEL_335;
  v19 = DWORD1(v288);
LABEL_25:
  v20 = v317;
  if ( (_DWORD)v317 )
  {
    if ( *((_QWORD *)&v288 + 1) )
    {
      v21 = (_DWORD *)*((_QWORD *)&v288 + 1);
      v22 = 0;
      v23 = 0;
      if ( v15 )
      {
        while ( 1 )
        {
          v24 = *v21 + 4;
          if ( *v21 >= 0xFFFFFFFC )
            break;
          v332 = *v21 + 4;
          if ( (_DWORD *)((char *)v21 + v24) < v21 )
            goto LABEL_334;
          ++v23;
          v21 = (_DWORD *)((char *)v21 + v24);
          if ( v23 >= v15 )
            goto LABEL_31;
        }
        v13 = -1073741675;
      }
      else
      {
LABEL_31:
        if ( v21 + 1 < v21 )
          goto LABEL_334;
        v13 = 0;
        if ( (unsigned __int64)v21 + (unsigned int)v317 + 4 > *((_QWORD *)&v288 + 1) + (unsigned __int64)v19 )
          goto LABEL_337;
        *v21 = v317;
        memcpy_0(v21 + 1, v327, v20);
        v19 = DWORD1(v288);
        v15 = v288 + 1;
        LODWORD(v288) = v288 + 1;
      }
      goto LABEL_34;
    }
    v332 = v10;
    v252 = v10 + v19;
    if ( v10 + v19 >= v19 )
    {
      ++v15;
      DWORD1(v288) = v10 + v19;
      LODWORD(v288) = v15;
      v22 = 0;
      v19 = v252;
      goto LABEL_35;
    }
    goto LABEL_325;
  }
  v13 = -1073741811;
  v22 = 0;
LABEL_34:
  if ( v13 < 0 )
    goto LABEL_335;
LABEL_35:
  v347 = v348;
  if ( !&v347 )
  {
    v13 = -1073741811;
    goto LABEL_44;
  }
  if ( *((_QWORD *)&v288 + 1) )
  {
    v25 = *((_QWORD *)&v288 + 1);
    v26 = 0;
    if ( v15 )
    {
      while ( 1 )
      {
        v27 = *(_DWORD *)v25 + 4;
        if ( *(_DWORD *)v25 >= 0xFFFFFFFC )
          break;
        v345 = *(_DWORD *)v25 + 4;
        if ( v25 + v27 < v25 )
          goto LABEL_334;
        ++v26;
        v25 += v27;
        if ( v26 >= v15 )
          goto LABEL_41;
      }
      v13 = -1073741675;
LABEL_44:
      if ( v13 >= 0 )
        goto LABEL_45;
LABEL_335:
      v3 = v6;
      goto LABEL_452;
    }
LABEL_41:
    if ( v25 + 4 >= v25 )
    {
      v13 = 0;
      if ( v25 + 12 <= *((_QWORD *)&v288 + 1) + (unsigned __int64)v19 )
      {
        *(_DWORD *)v25 = 8;
        *(_QWORD *)(v25 + 4) = v347;
        v19 = DWORD1(v288);
        LODWORD(v288) = v288 + 1;
        goto LABEL_44;
      }
LABEL_337:
      v13 = -1073741789;
      goto LABEL_335;
    }
LABEL_334:
    v13 = -1073741675;
    goto LABEL_335;
  }
  v345 = 12;
  if ( v19 + 12 < v19 )
    goto LABEL_334;
  DWORD1(v288) = v19 + 12;
  LODWORD(v288) = v15 + 1;
  v19 += 12;
LABEL_45:
  v28 = psza;
  if ( StringCchLengthW(psza, 0x7FFFFFFFuLL, &v322) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_335;
  }
  if ( v322 + 1 < v322 )
    goto LABEL_334;
  v30 = (unsigned int)(2 * (v322 + 1));
  v298 = -1;
  if ( (_DWORD)v30 )
  {
    if ( !*((_QWORD *)&v288 + 1) )
    {
      v253 = v30 + 4;
      if ( v253 >= 4 )
      {
        v329 = v253;
        if ( v253 + v19 >= v19 )
        {
          DWORD1(v288) = v253 + v19;
          LODWORD(v288) = v29 + 1;
          v19 += v253;
          v13 = 0;
          goto LABEL_56;
        }
        v19 = -1;
        DWORD1(v288) = -1;
      }
      goto LABEL_348;
    }
    v31 = (_DWORD *)*((_QWORD *)&v288 + 1);
    for ( i = 0; i < v29; v31 = (_DWORD *)((char *)v31 + v33) )
    {
      v33 = *v31 + 4;
      if ( *v31 >= 0xFFFFFFFC )
        goto LABEL_348;
      v329 = *v31 + 4;
      if ( (_DWORD *)((char *)v31 + v33) < v31 )
        goto LABEL_348;
      ++i;
    }
    if ( v31 + 1 < v31 )
    {
LABEL_348:
      v13 = -1073741675;
      goto LABEL_56;
    }
    v13 = 0;
    if ( (unsigned __int64)v31 + v30 + 4 > *((_QWORD *)&v288 + 1) + (unsigned __int64)v19 )
    {
      v13 = -1073741789;
    }
    else
    {
      *v31 = v30;
      memcpy_0(v31 + 1, v28, (unsigned int)v30);
      v19 = DWORD1(v288);
      LODWORD(v288) = v288 + 1;
    }
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_56:
  if ( v13 < 0 )
    goto LABEL_335;
  v304 = 8;
  v34 = 0LL;
  v306 = 0LL;
  v35 = 0LL;
  v326 = 0LL;
  v335 = 0LL;
  v301 = 0;
  v341 = 0LL;
  LODWORD(v299) = 0;
  v291 = 0LL;
  psza = 0LL;
  v302 = 0;
  v352 = __rdtsc();
  v36 = v19 + 8;
  v37 = -1073741801;
  v313 = -1073741801;
  if ( v36 < 8 )
  {
    v305 = -1;
  }
  else
  {
    v305 = v36;
    v38 = (v36 + 7) & 0xFFFFFFF8;
    if ( v38 >= v36 )
    {
      v305 = (v36 + 7) & 0xFFFFFFF8;
      v39 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v38);
      if ( v39 )
      {
        *v39 = v288;
        if ( v39 + 1 < v39 || (v39[1] = DWORD1(v288), v39 + 2 < v39 + 1) )
        {
          v34 = 0LL;
          v40 = -1073741675;
        }
        else
        {
          v40 = 0;
          *(_QWORD *)((char *)v39 + v305 - 8) = v352;
          memcpy_0(v39 + 2, *((const void **)&v288 + 1), DWORD1(v288));
          v22 = v305;
          v34 = v39;
          v306 = v39;
          v39 = 0LL;
        }
        if ( v39 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
          v34 = v306;
        }
      }
      else
      {
        v40 = -1073741801;
        v34 = 0LL;
      }
      goto LABEL_65;
    }
    v34 = 0LL;
  }
  v40 = -1073741675;
LABEL_65:
  LastErrorValue = v40 | 0x10000000;
  if ( LastErrorValue < 0 )
    goto LABEL_247;
  v367 = 0LL;
  v42 = 0LL;
  v359 = 0LL;
  v365 = 0LL;
  v355 = 0LL;
  P = 0LL;
  v361 = 0LL;
  pcchLength = 0LL;
  if ( v34 )
  {
    v43 = (int *)v22;
    v328 = (int *)v22;
    if ( v22
      && (ProcessHeap = GetProcessHeap(),
          v317 = (size_t)RtlAllocateHeap(ProcessHeap, 0, v22 + 8LL),
          (v45 = (char *)v317) != 0LL) )
    {
      v46 = (unsigned __int8 *)v306;
      v47 = 0;
      v48 = 0LL;
      do
        v47 ^= *((_BYTE *)v306 + v48++);
      while ( v48 < (unsigned __int64)v43 );
      v293 = 0;
      v49 = -1;
      v287 = 0;
      v50 = (_BYTE *)v317;
      v51 = 0;
      v52 = 0;
      v53 = (unsigned __int8)v43 & 7;
      if ( ((unsigned __int8)v43 & 7) != 0 )
      {
        v287 = 0;
        v254 = 56;
        do
        {
          v255 = *v46;
          if ( v51 >= 4 )
          {
            v256 = v287;
            v52 |= v255 << v254;
          }
          else
          {
            v256 = (v255 << (v254 - 32)) | v287;
            v287 = v256;
          }
          ++v46;
          ++v51;
          v254 -= 8;
        }
        while ( v51 < v53 );
        v51 = v256 ^ 0xDDA684E6;
        v257 = v52 ^ 0x234ABAE3;
        v293 = v256 ^ 0xDDA684E6;
        v258 = 0;
        if ( ((unsigned __int8)v43 & 7) != 0 )
        {
          do
          {
            if ( v258 >= 4 )
            {
              v257 = __ROL4__(v257, 8);
              *v50 = v257;
            }
            else
            {
              v51 = __ROL4__(v51, 8);
              *v50 = v51;
            }
            ++v50;
            ++v258;
          }
          while ( v258 < v53 );
          v51 = v293;
          v257 = v52 ^ 0x234ABAE3;
        }
        v259 = v53 - 4;
        if ( v53 - 4 <= 0 )
        {
          v49 = 0;
          if ( v259 < 0 )
          {
            v51 = (unsigned int)v51 >> (-8 * v259) << (-8 * v259);
            v293 = v51;
          }
        }
        else
        {
          v49 = v257 >> (8 * (4 - v259)) << (8 * (4 - v259));
        }
      }
      v54 = (unsigned __int64)v43 >> 3;
      if ( (unsigned __int64)v43 >> 3 )
      {
        v55 = v287;
        v56 = v50 + 7;
        v57 = v46 + 2;
        v58 = v54;
        do
        {
          v59 = *(v57 - 1) | (*(v57 - 2) << 8);
          v60 = v57[2] << 8;
          v61 = *v57;
          v57 += 8;
          v62 = *(v57 - 7) | ((v61 | (v59 << 8)) << 8);
          v63 = *(v57 - 3) | ((*(v57 - 4) | ((*(v57 - 5) | v60) << 8)) << 8);
          v64 = v63 ^ v49;
          v65 = v62 ^ (1980 * (__ROR4__(v64, 14) - 51013)) ^ v51;
          v66 = (-979974331 - (v65 ^ 0x7BC5C1C)) ^ v64;
          v67 = __ROR4__(v66, 3) ^ (23580 * __ROL4__(v66 + 979974331, 9)) ^ v65;
          v68 = (1980 * (v67 ^ 0xC745) + __ROR4__(v67, 6)) ^ v66;
          v69 = (__ROL4__(v68, 3) + 51013 * __ROL4__(v68 - 129784860, 13)) ^ v67;
          v70 = __ROL4__(v69, 8) ^ (50582 * __ROR4__(v69 ^ 0x7BC5C1C, 3)) ^ v68;
          v71 = ((v70 >> 8) + 23580 * (v70 ^ 0x7BC)) ^ v69;
          v72 = (1980 * __ROL4__(v71 ^ 0xC596C745, 5) - (v71 >> 9)) ^ v70;
          v73 = ((v72 >> 2) + 51013 * __ROL4__(v72 ^ 0x5C1C, 1)) ^ v71;
          v74 = __ROL4__(v73, 10) ^ (50582 * __ROL4__(v73 ^ 0x7BC, 4)) ^ v72;
          v75 = (__ROL4__(v74, 5) + 23580 * __ROL4__(v74 - 979974331, 1)) ^ v73;
          v76 = (v75 + 979972351) ^ v74;
          v77 = (v76 >> 15) ^ (51013 * __ROL4__(v76 - 23580, 3)) ^ v75;
          v78 = (50582 * (v77 - 23580) - (v77 >> 13)) ^ v76;
          v79 = __ROR4__(v78, 11) ^ (23580 * __ROR4__(-979974331 - v78, 9)) ^ v77;
          v80 = (v79 + 979972351) ^ v78;
          v81 = (51013 * (v80 ^ 0xC596) - __ROR4__(v80, 7)) ^ v79;
          v82 = (50582 * __ROL4__(v81 ^ 0x7BC, 4) - __ROR4__(v81, 16)) ^ v80;
          v83 = (__ROR4__(v82, 4) + 23580 * __ROR4__(-979974331 - v82, 10)) ^ v81;
          v84 = __ROR4__(v83, 9) ^ (1980 * __ROR4__(v83 + 979974331, 4)) ^ v82;
          v85 = (51013 * __ROL4__(v84 ^ 0x7BC5C1C, 8) - __ROL4__(v84, 2)) ^ v83;
          v86 = (50582 * __ROR4__(129784860 - v85, 11) - __ROR4__(v85, 12)) ^ v84;
          v87 = (v86 >> 8) ^ (23580 * (v86 ^ 0xC596)) ^ v85;
          v293 = v55 ^ v87;
          v55 = v62;
          v283 = v52 ^ v87 ^ v86 ^ 0xC22A9B59;
          v52 = v63;
          *(v56 - 4) = v293;
          v293 = __ROR4__(v293, 8);
          *v56 = v283;
          v56 += 8;
          v284 = __ROR4__(v283, 8);
          *(v56 - 13) = v293;
          v293 = __ROR4__(v293, 8);
          *(v56 - 9) = v284;
          v285 = __ROR4__(v284, 8);
          *(v56 - 14) = v293;
          v293 = __ROR4__(v293, 8);
          *(v56 - 10) = v285;
          v286 = __ROR4__(v285, 8);
          *(v56 - 15) = v293;
          *(v56 - 11) = v286;
          v51 = __ROR4__(v293, 8);
          v49 = __ROR4__(v286, 8);
          v293 = v51;
          --v58;
        }
        while ( v58 );
        v42 = (_QWORD *)pcchLength;
        v43 = v328;
        v45 = (char *)v317;
      }
      v88 = (_DWORD)v43 + 8;
      *(_QWORD *)((char *)v43 + (_QWORD)v45) = v47;
      P = v45;
      v361 = v43 + 2;
      v367 = &qword_1801B5410;
      v359 = 8LL;
      v355 = 160LL;
      v365 = xmmword_1801B5370;
      v89 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
      v90 = v89;
      if ( v89 )
      {
        *v89 = v88;
        v91 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v88);
        if ( v91 )
        {
          *((_QWORD *)v90 + 1) = v91;
          memcpy_0(v91, v45, v88);
          v90[4] = 160;
          v92 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
          if ( !v92 )
            goto LABEL_374;
          *((_QWORD *)v90 + 3) = v92;
          *v92 = xmmword_1801B5370[0];
          v92[1] = xmmword_1801B5370[1];
          v92[2] = xmmword_1801B5370[2];
          v92[3] = xmmword_1801B5370[3];
          v92[4] = xmmword_1801B5370[4];
          v92[5] = xmmword_1801B5370[5];
          v92[6] = xmmword_1801B5370[6];
          v92[7] = xmmword_1801B5370[7];
          v92[8] = xmmword_1801B5370[8];
          v92[9] = xmmword_1801B5370[9];
          v90[8] = 8;
          v93 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
          if ( v93 )
          {
            *((_QWORD *)v90 + 5) = v93;
            v42 = v90;
            *v93 = qword_1801B5410;
            v94 = 0;
            v90 = 0LL;
          }
          else
          {
LABEL_374:
            v94 = -1073741801;
          }
        }
        else
        {
          v94 = -1073741801;
        }
        if ( v90 )
        {
          v260 = (void *)*((_QWORD *)v90 + 1);
          if ( v260 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v260);
            *((_QWORD *)v90 + 1) = 0LL;
          }
          v261 = (void *)*((_QWORD *)v90 + 3);
          if ( v261 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v261);
            *((_QWORD *)v90 + 3) = 0LL;
          }
          v262 = (void *)*((_QWORD *)v90 + 5);
          if ( v262 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v262);
            *((_QWORD *)v90 + 5) = 0LL;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v90);
        }
      }
      else
      {
        v94 = -1073741801;
      }
      if ( v94 >= 0 )
      {
        v326 = v42;
        v42 = 0LL;
      }
    }
    else
    {
      v94 = -1073741823;
    }
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v42 )
    {
      v263 = (void *)v42[1];
      if ( v263 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v263);
        v42[1] = 0LL;
      }
      v264 = (void *)v42[3];
      if ( v264 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v264);
        v42[3] = 0LL;
      }
      v265 = (void *)v42[5];
      if ( v265 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v265);
        v42[5] = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
    }
  }
  else
  {
    v94 = -1073741811;
  }
  LastErrorValue = v94 | 0x10000000;
  if ( LastErrorValue >= 0 )
  {
    v95 = (const void **)v326;
    v296 = 4;
    v96 = RtlUIntAdd(4LL, *(unsigned int *)v326, &v296);
    if ( v96 >= 0 )
    {
      v96 = RtlUIntAdd(v296, 4LL, &v296);
      if ( v96 >= 0 )
      {
        v96 = RtlUIntAdd(v296, *((unsigned int *)v95 + 4), &v296);
        if ( v96 >= 0 )
        {
          v96 = RtlUIntAdd(v296, 4LL, &v296);
          if ( v96 >= 0 )
          {
            v96 = RtlUIntAdd(v296, *((unsigned int *)v95 + 8), &v296);
            v97 = v309;
            if ( v96 >= 0 )
              v97 = v296;
            LODWORD(v309) = v97;
          }
        }
      }
    }
    if ( v96 >= 0 )
    {
      v98 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v309);
      v99 = v98;
      if ( v98 )
      {
        v300 = v98;
        *v98 = *(_DWORD *)v95;
        v96 = RtlULongLongAdd(v98, 4LL, &v300);
        if ( v96 >= 0 )
        {
          memcpy_0(v300, v95[1], *(unsigned int *)v95);
          v96 = RtlULongLongAdd(v300, *(unsigned int *)v95, &v300);
          if ( v96 >= 0 )
          {
            v100 = v300;
            *(_DWORD *)v300 = *((_DWORD *)v95 + 4);
            v96 = RtlULongLongAdd(v100, 4LL, &v300);
            if ( v96 >= 0 )
            {
              memcpy_0(v300, v95[3], *((unsigned int *)v95 + 4));
              v96 = RtlULongLongAdd(v300, *((unsigned int *)v95 + 4), &v300);
              if ( v96 >= 0 )
              {
                v101 = v300;
                *(_DWORD *)v300 = *((_DWORD *)v95 + 8);
                v96 = RtlULongLongAdd(v101, 4LL, &v300);
                if ( v96 >= 0 )
                {
                  memcpy_0(v300, v95[5], *((unsigned int *)v95 + 8));
                  v96 = RtlULongLongAdd(v300, *((unsigned int *)v95 + 8), &v300);
                  if ( v96 >= 0 )
                  {
                    v335 = v99;
                    v99 = 0LL;
                    v301 = v309;
                  }
                }
              }
            }
          }
        }
        if ( v99 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v99);
      }
      else
      {
        v96 = -1073741801;
      }
    }
    LastErrorValue = v96 | 0x10000000;
    if ( LastErrorValue >= 0 )
    {
      v363 = 0LL;
      v334 = 0;
      v102 = 0;
      v357 = 0LL;
      v338 = 0;
      v315 = 8;
      v103 = RtlUIntAdd(8LL, 28LL, &v315);
      LastErrorValue = v103 | 0x10000000;
      if ( v103 >= 0 )
      {
        v106 = (v315 + 7) & 0xFFFFFFF8;
        if ( v106 < v315 )
        {
          LastErrorValue = -1073741675;
        }
        else
        {
          v319 = (v315 + 7) & 0xFFFFFFF8;
          v107 = RtlUIntAdd(v106, v104, &v319);
          v108 = v320;
          LastErrorValue = v107;
          if ( v107 >= 0 )
            v108 = v319;
          v320 = v108;
        }
        if ( LastErrorValue < 0 )
          goto LABEL_246;
        if ( !*((_QWORD *)&v288 + 1) || v105 <= 1 )
          goto LABEL_392;
        v109 = (unsigned int *)*((_QWORD *)&v288 + 1);
        v110 = 0;
        v311 = (unsigned int *)*((_QWORD *)&v288 + 1);
        while ( 1 )
        {
          v111 = *v109;
          LastErrorValue = RtlULongLongAdd(v109, 4LL, &v311);
          if ( LastErrorValue < 0 )
            break;
          LastErrorValue = RtlULongLongAdd(v311, v111, &v311);
          if ( LastErrorValue < 0 )
            break;
          v109 = v311;
          if ( ++v110 )
          {
            v113 = *v311;
            LastErrorValue = RtlULongLongAdd(v311, 4LL, &v311);
            if ( LastErrorValue >= 0 )
            {
              v114 = v311;
              v334 = v113;
              if ( !v113 )
                v114 = 0LL;
              v363 = v114;
            }
            break;
          }
        }
        if ( LastErrorValue < 0 )
          goto LABEL_246;
        if ( v112 > 2 )
        {
          v115 = (unsigned int *)*((_QWORD *)&v288 + 1);
          v308 = (unsigned int *)*((_QWORD *)&v288 + 1);
          while ( 1 )
          {
            v116 = *v115;
            LastErrorValue = RtlULongLongAdd(v115, 4LL, &v308);
            if ( LastErrorValue < 0 )
              break;
            LastErrorValue = RtlULongLongAdd(v308, v116, &v308);
            if ( LastErrorValue < 0 )
              break;
            v115 = v308;
            if ( (unsigned int)(v118 + 1) >= 2 )
            {
              LastErrorValue = RtlULongLongAdd(v308, 4LL, &v308);
              if ( LastErrorValue >= 0 )
              {
                v120 = v308;
                v102 = v119;
                v338 = v119;
                if ( !v119 )
                  v120 = 0LL;
                v357 = v120;
              }
              break;
            }
          }
          if ( LastErrorValue < 0 )
            goto LABEL_246;
          v297 = 4;
          LastErrorValue = RtlUIntAdd(4LL, v117, &v297);
          if ( LastErrorValue < 0
            || (LastErrorValue = RtlUIntAdd(v297, v121, &v297), LastErrorValue < 0)
            || (LastErrorValue = RtlUIntAdd(v297, v122, &v297), LastErrorValue < 0)
            || (LastErrorValue = RtlUIntAdd(v297, 4LL, &v297), LastErrorValue < 0) )
          {
            v123 = v323;
          }
          else
          {
            LastErrorValue = RtlUIntAdd(v297, v102, &v297);
            v123 = v323;
            if ( LastErrorValue >= 0 )
              v123 = v297;
            v323 = v123;
          }
          if ( LastErrorValue < 0 )
            goto LABEL_246;
          if ( v123 > 0x400000 )
          {
            LastErrorValue = -2147418113;
            goto LABEL_246;
          }
          LODWORD(v299) = v123;
        }
        else
        {
LABEL_392:
          LastErrorValue = -1073741811;
        }
      }
      if ( LastErrorValue < 0 )
        goto LABEL_246;
      v124 = 0;
      v125 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v299);
      if ( v125 )
      {
        v126 = v125;
        v341 = v125;
      }
      else
      {
        v126 = v341;
        v124 = -1073741801;
      }
      LastErrorValue = v124 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_246;
      v127 = v335;
      if ( !v335 || !v126 )
      {
        LastErrorValue = -2147024809;
        goto LABEL_246;
      }
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddressForCaller = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddressForCaller(phModule)) != 0LL )
      {
        v371 = v301;
        v372 = v299;
        v370[0] = v127;
        v370[1] = v126;
        v373 = 0;
        v129 = ProcAddressForCaller(134LL, v370);
        v130 = v299;
        LastErrorValue = v129 | 0x10000000;
        if ( v129 >= 0 )
          v130 = v372;
        LODWORD(v299) = v130;
      }
      else
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        v266 = LastErrorValue < 0;
        if ( LastErrorValue > 0 )
        {
          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
          v266 = LastErrorValue < 0;
        }
        if ( !v266 )
          LastErrorValue = -2147467259;
        v130 = v299;
      }
      if ( LastErrorValue == -805306333 )
      {
        LastErrorValue = -2147024774;
        goto LABEL_246;
      }
      if ( LastErrorValue >= 0 )
      {
        v289 = 0;
        v131 = 0LL;
        v303 = v126;
        if ( v130 >= 4 )
        {
          v132 = *v126;
          v134 = RtlULongLongAdd(v126, 4LL, &v303);
          if ( v134 < 0 )
          {
LABEL_404:
            v159 = v291;
            goto LABEL_191;
          }
          v134 = RtlUIntAdd(0LL, v133, &v289);
          if ( v134 >= 0 )
          {
            if ( v136 - v289 >= v132 )
            {
              v327 = v303;
              v134 = RtlULongLongAdd(v303, v132, &v303);
              if ( v134 < 0 )
                goto LABEL_404;
              v134 = RtlUIntAdd(v289, v137, &v289);
              if ( v134 < 0 )
                goto LABEL_404;
              if ( v138 - v289 >= v139 )
              {
                v301 = *(_DWORD *)v303;
                v134 = RtlULongLongAdd(v303, v139, &v303);
                if ( v134 < 0 )
                  goto LABEL_404;
                v134 = RtlUIntAdd(v289, v140, &v289);
                if ( v134 < 0 )
                  goto LABEL_404;
                if ( v141 - v289 >= (unsigned int)v142 )
                {
                  v344 = v303;
                  v317 = v142;
                  v134 = RtlULongLongAdd(v303, (unsigned int)v142, &v303);
                  if ( v134 < 0 )
                    goto LABEL_404;
                  v134 = RtlUIntAdd(v289, v143, &v289);
                  if ( v134 < 0 )
                    goto LABEL_404;
                  if ( v144 - v289 >= v145 )
                  {
                    v146 = *(unsigned int *)v303;
                    v147 = RtlULongLongAdd(v303, v145, &v303);
                    v149 = 0LL;
                    v134 = v147;
                    if ( v147 < 0 )
                      goto LABEL_408;
                    v134 = RtlUIntAdd(v289, v148, &v289);
                    if ( v134 < 0 )
                      goto LABEL_408;
                    if ( v150 - v289 >= (unsigned int)v146 )
                    {
                      v134 = RtlUIntAdd(v289, (unsigned int)v146, &v289);
                      if ( v134 < 0 )
                      {
LABEL_408:
                        v159 = v149;
                        goto LABEL_191;
                      }
                      if ( v151 == v289 && v132 + (_DWORD)v146 + v152 + 12LL == v151 )
                      {
                        v153 = RtlAllocateHeap(
                                 NtCurrentPeb()->ProcessHeap,
                                 (int)v149 + 8,
                                 (unsigned int)((_DWORD)v149 + 48));
                        if ( !v153 )
                        {
                          v134 = -1073741801;
LABEL_188:
                          if ( v134 < 0 )
                          {
                            v159 = v291;
                          }
                          else
                          {
                            v159 = v131;
                            v291 = v131;
                            v131 = 0LL;
                          }
                          if ( v131 )
                          {
                            v270 = (void *)*((_QWORD *)v131 + 1);
                            if ( v270 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v270);
                              *((_QWORD *)v131 + 1) = 0LL;
                            }
                            v271 = (void *)*((_QWORD *)v131 + 3);
                            if ( v271 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v271);
                              *((_QWORD *)v131 + 3) = 0LL;
                            }
                            v272 = (void *)*((_QWORD *)v131 + 5);
                            if ( v272 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v272);
                              *((_QWORD *)v131 + 5) = 0LL;
                            }
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v131);
                          }
LABEL_191:
                          LastErrorValue = v134 | 0x10000000;
                          if ( LastErrorValue < 0 )
                            goto LABEL_246;
                          v316 = 0LL;
                          v160 = 0;
                          v350 = 0LL;
                          if ( v159 && (v161 = *((_QWORD *)v159 + 1), (v322 = v161) != 0) && *v159 )
                          {
                            v162 = *v159;
                            v301 = 0;
                            if ( !v162 )
                              goto LABEL_446;
                            v163 = v162 - 8;
                            v342 = v163;
                            v164 = GetProcessHeap();
                            v165 = (HMODULE)RtlAllocateHeap(v164, 0, v163);
                            v166 = 0;
                            phModule = v165;
                            v167 = v165;
                            if ( !v165 )
                              goto LABEL_446;
                            v290 = 0;
                            v287 = 0;
                            v168 = 0;
                            v295 = 0;
                            v169 = (unsigned __int8 *)v161;
                            v170 = v167;
                            v171 = 0;
                            v172 = v163 & 7;
                            if ( (v163 & 7) != 0 )
                            {
                              v298 = 0;
                              v273 = 0;
                              v274 = 56;
                              do
                              {
                                v275 = *v169;
                                if ( v166 >= 4 )
                                  v273 |= v275 << v274;
                                else
                                  v171 |= v275 << (v274 - 32);
                                ++v169;
                                ++v166;
                                v274 -= 8;
                              }
                              while ( v166 < v172 );
                              v168 = v295;
                              v298 = v273;
                              v287 = v171;
                              v173 = v171 ^ 0x4B3243F7;
                              v276 = v298 ^ 0xB2761BD7;
                              v290 = v173;
                              v282 = v298 ^ 0xB2761BD7;
                              v277 = 0;
                              if ( (v163 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v277 >= 4 )
                                  {
                                    v276 = __ROL4__(v276, 8);
                                    *v170 = v276;
                                  }
                                  else
                                  {
                                    v173 = __ROL4__(v173, 8);
                                    *v170 = v173;
                                  }
                                  ++v170;
                                  ++v277;
                                }
                                while ( v277 < v172 );
                                v173 = v290;
                                v276 = v282;
                              }
                              v278 = v172 - 4;
                              if ( v172 - 4 <= 0 )
                              {
                                v171 = 0;
                                if ( v278 < 0 )
                                {
                                  v173 = v173 >> (-8 * v278) << (-8 * v278);
                                  v290 = v173;
                                }
                              }
                              else
                              {
                                v171 = v276 >> (8 * (4 - v278)) << (8 * (4 - v278));
                              }
                            }
                            else
                            {
                              v173 = 0;
                            }
                            v174 = v163 >> 3;
                            if ( v163 >> 3 )
                            {
                              v175 = v287;
                              v176 = v170 + 7;
                              v177 = v298;
                              v178 = v169 + 2;
                              v179 = v174;
                              do
                              {
                                v180 = *(v178 - 1) | (*(v178 - 2) << 8);
                                v181 = v178[2] << 8;
                                v182 = *v178;
                                v178 += 8;
                                v183 = *(v178 - 7) | ((v182 | (v180 << 8)) << 8);
                                v184 = v183 ^ v173;
                                v185 = *(v178 - 3) | ((*(v178 - 4) | ((*(v178 - 5) | v181) << 8)) << 8);
                                v186 = v184 ^ v185 ^ v171 ^ 0xD84DEF48;
                                v187 = (__ROL4__(v186, 10) + 59425 * __ROL4__(v186 - 743114601, 5)) ^ v184;
                                v188 = (11339 * __ROR4__(v187 - 200873951, 9) - __ROL4__(v187, 2)) ^ v186;
                                v189 = (1897 * (v188 - 59425) - (v188 >> 13)) ^ v187;
                                v190 = (62470 * __ROL4__(v189 ^ 0x2C4B, 6) - __ROL4__(v189, 2)) ^ v188;
                                v191 = (-200873951 - (v190 ^ 0x2C4B0769)) ^ v189;
                                v192 = (11339 * (v191 ^ 0xE821)) ^ __ROR4__(v191, 6) ^ v190;
                                v193 = (__ROL4__(v192, 2) + 1897 * __ROR4__(v192 - 200873951, 15)) ^ v191;
                                v194 = (62470 * __ROR4__(v193 - 743114601, 14) - __ROL4__(v193, 8)) ^ v192;
                                v195 = __ROR4__(v194, 10) ^ (59425 * __ROR4__(v194 ^ 0x2C4B0769, 12)) ^ v193;
                                v196 = (v195 >> 10) ^ (11339 * (v195 ^ 0xF406)) ^ v194;
                                v197 = (62470 * (__ROR4__(~v196, 5) + 1897)) ^ v195;
                                v198 = v196 ^ (v197 - 62470) ^ 0x2C4B0769;
                                v199 = v197 ^ v198 ^ 0xD84DEF48;
                                v200 = (__ROR4__(v199, 15) + 11339 * __ROR4__(v197 ^ v198 ^ 0x2C4B0769, 7)) ^ v198;
                                v201 = (1897 * __ROR4__(v200 + 200873951, 14) - __ROR4__(v200, 4)) ^ v199;
                                v202 = (1897 * (__ROR4__(~v201, 3) + 62470)) ^ v200;
                                v203 = (59425 * __ROL4__(v202 ^ 0x2C4B0769, 5) - (v202 >> 4)) ^ v201;
                                v204 = __ROR4__(v203, 5) ^ (11339 * __ROL4__(v203 + 200873951, 11)) ^ v202;
                                v205 = (1897 * __ROL4__(-200873951 - v204, 10) - __ROR4__(v204, 2)) ^ v203;
                                v206 = (__ROL4__(v205, 15) + 62470 * __ROR4__(v205 + 743114601, 7)) ^ v204;
                                v207 = (__ROR4__(v206, 9) + 59425 * __ROL4__(743114601 - v206, 4)) ^ v205;
                                v208 = (v207 >> 12) ^ (11339 * __ROL4__(v207 - 59425, 4)) ^ v206;
                                v209 = 1897 * __ROL4__(v208 ^ 0xE821, 1);
                                v210 = v208 >> 3;
                                v211 = v177 ^ v208;
                                v177 = v185;
                                v212 = v175 ^ (v210 + v209);
                                v175 = v183;
                                v290 = v212 ^ v207;
                                *(v176 - 4) = v212 ^ v207;
                                v290 = __ROR4__(v290, 8);
                                *v176 = v211;
                                v176 += 8;
                                v279 = __ROR4__(v211, 8);
                                *(v176 - 13) = v290;
                                v290 = __ROR4__(v290, 8);
                                *(v176 - 9) = v279;
                                v280 = __ROR4__(v279, 8);
                                *(v176 - 14) = v290;
                                v290 = __ROR4__(v290, 8);
                                *(v176 - 10) = v280;
                                v281 = __ROR4__(v280, 8);
                                *(v176 - 15) = v290;
                                *(v176 - 11) = v281;
                                v173 = __ROR4__(v290, 8);
                                v171 = __ROR4__(v281, 8);
                                v290 = v173;
                                --v179;
                              }
                              while ( v179 );
                              v168 = v295;
                              v37 = v313;
                              v163 = v342;
                              v167 = phModule;
                            }
                            for ( j = 0LL; j < v163; ++j )
                              v168 ^= *((_BYTE *)v167 + j);
                            if ( v168 == *(_QWORD *)(v163 + v322) )
                            {
                              v214 = v301;
                              v316 = v167;
                              v167 = 0LL;
                              v350 = v163;
                            }
                            else
                            {
                              v214 = -1073425151;
                            }
                            if ( v167 )
                              MemoryFree(v167);
                            if ( v214 >= 0 )
                            {
                              psza = (STRSAFE_PCNZWCH)v316;
                              v302 = v350;
                              v316 = 0LL;
                            }
                            else
                            {
LABEL_446:
                              v160 = -1073741823;
                            }
                            if ( v316 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v316);
                              v316 = 0LL;
                            }
                          }
                          else
                          {
                            v160 = -1073741811;
                          }
                          LastErrorValue = v160 | 0x10000000;
                          if ( LastErrorValue < 0 )
                            goto LABEL_246;
                          v318 = (void *)psza;
                          v287 = 0;
                          if ( v302 >= 4 )
                          {
                            v313 = *(_DWORD *)psza;
                            v216 = RtlULongLongAdd(psza, 4LL, &v318);
                            if ( v216 < 0 )
                              goto LABEL_245;
                            v216 = RtlUIntAdd(0LL, v215, &v287);
                            if ( v216 < 0 )
                              goto LABEL_245;
                            if ( v302 - v287 >= (unsigned int)v217 )
                            {
                              v218 = *(unsigned int *)v318;
                              v216 = RtlULongLongAdd(v318, v217, &v318);
                              if ( v216 < 0 )
                                goto LABEL_245;
                              v216 = RtlUIntAdd(v287, v219, &v287);
                              if ( v216 < 0 )
                                goto LABEL_245;
                              if ( v302 - v287 >= (unsigned int)v218 )
                              {
                                v216 = RtlUIntAdd(v287, (unsigned int)v218, &v287);
                                if ( v216 < 0 )
                                  goto LABEL_245;
                                v221 = v318;
                                if ( v220 + (unsigned __int64)v302 >= (unsigned __int64)v318 + v218
                                  && v302 + v220 - (_QWORD)v318 - v218 < 8 )
                                {
                                  v298 = 0;
                                  v222 = 0LL;
                                  v216 = 0;
                                  v223 = 0;
                                  if ( !v318 )
                                  {
LABEL_237:
                                    if ( (_DWORD)v218 )
                                    {
                                      v222 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v218);
                                      if ( !v222 )
                                      {
                                        v216 = v37;
                                        goto LABEL_243;
                                      }
                                      v221 = v318;
                                      v216 = 0;
                                    }
                                    if ( v221 )
                                      memcpy_0(v222, v221, v218);
                                    *((_QWORD *)&v307 + 1) = v222;
                                    *(_QWORD *)&v307 = __PAIR64__(v218, v223);
LABEL_243:
                                    if ( v216 < 0 || v313 == (_DWORD)v307 )
                                      goto LABEL_245;
                                    goto LABEL_449;
                                  }
                                  v216 = RtlULongLongAdd(v318, (unsigned int)v218, &v353);
                                  if ( v216 < 0 )
                                    goto LABEL_243;
                                  v225 = v353;
                                  if ( (unsigned __int64)v221 < v353 )
                                  {
                                    do
                                    {
                                      v216 = RtlULongLongAdd(v224, 4LL, &v369);
                                      if ( v216 < 0 )
                                        goto LABEL_245;
                                      if ( v369 > v225 )
                                        goto LABEL_447;
                                      v227 = RtlUIntAdd(4LL, *v226, &v331);
                                      v216 = v227;
                                      if ( v227 >= 0 )
                                        v229 = v331;
                                      v339 = v229;
                                      if ( v227 < 0 )
                                        goto LABEL_245;
                                      v216 = RtlULongLongAdd(v228, v229, &v354);
                                      if ( v216 < 0 )
                                        goto LABEL_245;
                                      v224 = v354;
                                      if ( v354 > v225 )
                                        goto LABEL_447;
                                      ++v298;
                                    }
                                    while ( v354 < v225 );
                                  }
                                  if ( v224 == v225 )
                                  {
                                    v223 = v298;
                                    goto LABEL_237;
                                  }
LABEL_447:
                                  v216 = -1073741811;
LABEL_245:
                                  LastErrorValue = v216 | 0x10000000;
                                  goto LABEL_246;
                                }
                              }
                            }
                          }
LABEL_449:
                          v216 = -1073741762;
                          goto LABEL_245;
                        }
                        v134 = 0;
                        if ( v327 )
                        {
                          *(_DWORD *)v153 = v132;
                          v154 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v132);
                          if ( !v154 )
                            goto LABEL_410;
                          v153[1] = v154;
                          memcpy_0(v154, v327, v132);
                        }
                        else
                        {
                          *(_DWORD *)v153 = 0;
                          v153[1] = 0LL;
                        }
                        v155 = v344;
                        if ( v344 )
                        {
                          v156 = v317;
                          *((_DWORD *)v153 + 4) = v301;
                          v157 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v156);
                          if ( !v157 )
                            goto LABEL_410;
                          v153[3] = v157;
                          v134 = 0;
                          memcpy_0(v157, v155, v317);
                        }
                        else
                        {
                          *((_DWORD *)v153 + 4) = 0;
                          v153[3] = 0LL;
                        }
                        if ( !v303 )
                        {
                          *((_DWORD *)v153 + 8) = 0;
                          v153[5] = 0LL;
                          goto LABEL_186;
                        }
                        *((_DWORD *)v153 + 8) = v146;
                        v158 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v146);
                        if ( v158 )
                        {
                          v153[5] = v158;
                          v134 = 0;
                          memcpy_0(v158, v303, v146);
LABEL_186:
                          v131 = (unsigned int *)v153;
                          v153 = 0LL;
                          goto LABEL_187;
                        }
LABEL_410:
                        v134 = -1073741801;
LABEL_187:
                        if ( v153 )
                        {
                          v267 = (void *)v153[1];
                          if ( v267 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v267);
                            v153[1] = 0LL;
                          }
                          v268 = (void *)v153[3];
                          if ( v268 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v268);
                            v153[3] = 0LL;
                          }
                          v269 = (void *)v153[5];
                          if ( v269 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v269);
                            v153[5] = 0LL;
                          }
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v153);
                        }
                        goto LABEL_188;
                      }
                    }
                    v134 = -1073741762;
                    goto LABEL_408;
                  }
                }
              }
              goto LABEL_403;
            }
            v134 = -1073741762;
          }
          v159 = v135;
          goto LABEL_191;
        }
LABEL_403:
        v134 = -1073741762;
        goto LABEL_404;
      }
    }
  }
LABEL_246:
  v35 = v291;
LABEL_247:
  if ( v306 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v306);
  v230 = v326;
  if ( v326 )
  {
    v231 = (void *)*((_QWORD *)v326 + 1);
    if ( v231 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v231);
      v230[1] = 0LL;
    }
    v232 = (void *)v230[3];
    if ( v232 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v232);
      v230[3] = 0LL;
    }
    v233 = (void *)v230[5];
    if ( v233 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v233);
      v230[5] = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v230);
    v326 = 0LL;
  }
  if ( v335 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v335);
  if ( v341 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v341);
  if ( v35 )
  {
    v234 = (void *)*((_QWORD *)v35 + 1);
    if ( v234 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v234);
      *((_QWORD *)v35 + 1) = 0LL;
    }
    v235 = (void *)*((_QWORD *)v35 + 3);
    if ( v235 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v235);
      *((_QWORD *)v35 + 3) = 0LL;
    }
    v236 = (void *)*((_QWORD *)v35 + 5);
    if ( v236 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v236);
      *((_QWORD *)v35 + 5) = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
  }
  if ( psza )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)psza);
  v13 = LastErrorValue;
  if ( LastErrorValue < 0 )
    goto LABEL_451;
  if ( (_DWORD)v307 != 3 )
  {
    v13 = -1073425151;
    goto LABEL_451;
  }
  if ( !*((_QWORD *)&v307 + 1) )
  {
    v13 = -1073741811;
LABEL_454:
    v240 = v314;
    goto LABEL_281;
  }
  v328 = (int *)*((_QWORD *)&v307 + 1);
  v13 = RtlULongLongAdd(*((_QWORD *)&v307 + 1), 4LL, &v328);
  if ( v13 < 0 )
  {
    v238 = v333;
    v239 = v356;
  }
  else
  {
    v239 = v328;
    v333 = v238;
    if ( !v238 )
      v239 = 0LL;
    v356 = v239;
  }
  if ( v13 < 0 )
    goto LABEL_454;
  if ( v238 != v237 )
    goto LABEL_456;
  v240 = *v239;
  v314 = v240;
LABEL_281:
  if ( v13 < 0 )
    goto LABEL_451;
  v13 = v240;
  if ( v240 < 0 )
    goto LABEL_451;
  if ( *((_QWORD *)&v307 + 1) )
  {
    v241 = (_QWORD *)*((_QWORD *)&v307 + 1);
    v310 = (_QWORD *)*((_QWORD *)&v307 + 1);
    do
    {
      v13 = RtlULongLongAdd(v241, 4LL, &v310);
      if ( v13 < 0 )
        goto LABEL_458;
      v13 = RtlULongLongAdd(v310, v242, &v310);
      if ( v13 < 0 )
        goto LABEL_458;
      v241 = v310;
    }
    while ( v243 == -1 );
    v13 = RtlULongLongAdd(v310, 4LL, &v310);
    if ( v13 < 0 )
    {
LABEL_458:
      v244 = v343;
      v245 = v358;
      goto LABEL_292;
    }
    v245 = v310;
    v343 = v244;
    if ( !v244 )
      v245 = 0LL;
    v358 = v245;
LABEL_292:
    if ( v13 < 0 )
      goto LABEL_451;
    if ( v244 != 8 )
      goto LABEL_456;
    v362 = *v245;
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
  {
LABEL_451:
    v3 = v294;
    goto LABEL_452;
  }
  if ( *((_QWORD *)&v307 + 1) )
  {
    v246 = (_DWORD *)*((_QWORD *)&v307 + 1);
    v312 = (_DWORD *)*((_QWORD *)&v307 + 1);
    do
    {
      v13 = RtlULongLongAdd(v246, 4LL, &v312);
      if ( v13 < 0 )
        goto LABEL_460;
      v13 = RtlULongLongAdd(v312, v247, &v312);
      if ( v13 < 0 )
        goto LABEL_460;
      v246 = v312;
    }
    while ( (unsigned int)(v248 + 1) < 2 );
    v13 = RtlULongLongAdd(v312, 4LL, &v312);
    if ( v13 < 0 )
    {
LABEL_460:
      v249 = v337;
      v250 = v360;
      goto LABEL_305;
    }
    v250 = v312;
    v337 = v249;
    if ( !v249 )
      v250 = 0LL;
    v360 = v250;
LABEL_305:
    if ( v13 < 0 )
      goto LABEL_451;
    if ( v249 == 4 )
    {
      v330 = *v250;
      goto LABEL_308;
    }
LABEL_456:
    v13 = -1073741789;
    goto LABEL_451;
  }
  v13 = -1073741811;
LABEL_308:
  if ( v13 < 0 )
    goto LABEL_451;
  v4 = v292;
  v3 = v294;
  if ( v348 == v362 )
    *v364 = v330;
  else
    v13 = -1073425151;
LABEL_311:
  *(_QWORD *)&v288 = 0LL;
  if ( *((_QWORD *)&v288 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v288 + 1));
    *((_QWORD *)&v288 + 1) = 0LL;
  }
  *(_QWORD *)&v307 = 0LL;
  if ( *((_QWORD *)&v307 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v307 + 1));
    *((_QWORD *)&v307 + 1) = 0LL;
  }
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return (unsigned int)v13;
}
