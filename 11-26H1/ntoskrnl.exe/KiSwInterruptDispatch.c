/*
 * XREFs of KiSwInterruptDispatch
 * Callers:
 *     KiSwInterruptDispatchTrap
 * Callees:
 *     ExAllocatePool2
 *     KeExitRetpoline
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KiGetTrapFrameMode
 *     KiReadKernelDr7
 *     memmove
 *     SdbpCheckDll
 *     sub_140C8703C
 */

char __fastcall KiSwInterruptDispatch(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // r13
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  _QWORD *Pool2; // rax
  __int64 v6; // r15
  _QWORD *v7; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // r14
  int v12; // r10d
  _QWORD *v13; // r9
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  const char *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r8
  unsigned int i; // r11d
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned int v24; // edx
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // r10
  __int64 v31; // r8
  _QWORD *v32; // rdx
  unsigned __int64 v33; // r9
  int v34; // ecx
  __int64 v35; // rax
  int v36; // ecx
  unsigned int *v37; // rax
  __int64 v38; // rdx
  int v39; // r14d
  unsigned int v40; // ecx
  unsigned int v41; // r10d
  int v42; // r11d
  __int64 v43; // r9
  unsigned int v44; // r8d
  int *v45; // rsi
  __int64 v46; // r10
  __int64 v47; // rax
  int v48; // eax
  unsigned __int64 v49; // rax
  _QWORD *v50; // r11
  __int64 v51; // r8
  _QWORD *v52; // r9
  const char *v53; // rax
  int v54; // r14d
  unsigned __int64 v55; // rdi
  unsigned int v56; // r10d
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdi
  unsigned __int64 v60; // rcx
  __int64 v61; // r8
  unsigned __int64 v62; // rax
  __int64 v63; // rax
  bool v64; // zf
  unsigned __int64 j; // rax
  unsigned int v66; // edi
  BOOL v67; // r12d
  __int64 v68; // rcx
  unsigned __int8 v69; // r13
  unsigned __int64 v70; // r14
  unsigned __int64 v71; // r15
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rax
  int v75; // ecx
  __int64 v76; // rcx
  __int64 v77; // r10
  int v78; // ecx
  __int64 v79; // rax
  __int64 v80; // rcx
  unsigned __int8 v81; // r14
  unsigned int *v82; // rcx
  unsigned int *v83; // rdi
  char v84; // r15
  unsigned __int64 v85; // r13
  __int64 v86; // rdx
  char *v87; // r8
  unsigned int *v88; // r9
  __int64 v89; // rcx
  __int64 v90; // rax
  char v91; // cl
  char v92; // al
  int v93; // ecx
  int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // r10
  __int64 v97; // r8
  _QWORD *v98; // rdx
  unsigned __int64 v99; // r9
  int v100; // ecx
  __int64 v101; // rax
  int v102; // ecx
  __int64 v103; // rcx
  __int64 v104; // r10
  __int64 v105; // r8
  _QWORD *v106; // rdx
  unsigned __int64 v107; // r9
  int v108; // ecx
  __int64 v109; // rax
  __int64 v110; // rcx
  unsigned __int8 v111; // r15
  unsigned __int64 v112; // rdx
  unsigned int *v113; // rcx
  unsigned int *v114; // rdi
  unsigned __int64 v115; // r14
  unsigned __int64 v116; // rcx
  unsigned __int64 v117; // rax
  int v118; // ecx
  __int64 v119; // rcx
  __int64 v120; // r10
  __int64 v121; // r8
  _QWORD *v122; // rdx
  unsigned __int64 v123; // r9
  __int64 v124; // r8
  __int64 v125; // rcx
  unsigned __int8 CurrentIrql; // r14
  unsigned int *v127; // rcx
  unsigned int *v128; // rdi
  char v129; // r15
  unsigned __int64 v130; // r12
  __int64 v131; // rdx
  char *v132; // r8
  unsigned int *v133; // r9
  __int64 v134; // rcx
  __int64 v135; // rax
  char v136; // cl
  char v137; // al
  int v138; // ecx
  int v139; // eax
  __int64 v140; // rcx
  __int64 v141; // r10
  __int64 v142; // r8
  _QWORD *v143; // rdx
  unsigned __int64 v144; // r9
  int v145; // ecx
  __int64 v146; // rax
  int v147; // ecx
  __int64 v148; // rcx
  __int64 v149; // r10
  _QWORD *v150; // rdx
  unsigned __int64 v151; // r9
  int v152; // ecx
  __int64 v153; // rax
  __int64 v154; // rdi
  __int64 v155; // rsi
  __int64 v156; // r14
  __int64 v157; // r15
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v159; // r9
  unsigned __int64 v160; // rdx
  __int64 v161; // r11
  unsigned __int64 v162; // rcx
  unsigned __int64 v163; // r14
  unsigned __int64 v164; // r15
  unsigned int v165; // edx
  _QWORD *v166; // r11
  unsigned __int64 v167; // rcx
  unsigned __int64 v168; // rax
  __int64 v169; // r12
  char *v170; // r8
  int v171; // edx
  _QWORD *v172; // rcx
  unsigned __int64 v173; // r9
  signed __int64 v174; // r8
  unsigned int v175; // esi
  unsigned __int64 v176; // rdx
  __int64 v177; // r10
  unsigned __int64 *v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // r9
  unsigned __int64 v181; // rax
  __int64 *v182; // r13
  __int64 v183; // rax
  unsigned __int64 v184; // rdx
  unsigned __int64 v185; // rcx
  unsigned int v186; // r9d
  char *v187; // r10
  _QWORD *v188; // rdx
  unsigned int v189; // edi
  unsigned __int64 v190; // rsi
  signed __int64 v191; // r10
  unsigned __int64 v192; // rcx
  unsigned __int64 v193; // rax
  unsigned __int64 v194; // r8
  __int64 v195; // rdx
  unsigned int *v196; // r9
  __int64 v197; // r11
  __int64 v198; // r10
  unsigned __int64 v199; // rax
  unsigned __int64 *v200; // rcx
  __int64 *v201; // r11
  __int64 v202; // rax
  unsigned __int64 v203; // rdx
  unsigned __int64 v204; // rcx
  int v205; // edx
  unsigned __int64 v206; // r8
  int v207; // esi
  _QWORD *v208; // r9
  __int64 v209; // r11
  const char *v210; // rax
  int v211; // r10d
  int v212; // edi
  __int64 v213; // r8
  __int64 v214; // rax
  __int64 v215; // r8
  unsigned __int64 v216; // rcx
  __int64 v217; // rax
  void (__fastcall *v218)(_QWORD *, __int64, __int64, _QWORD *); // rax
  const signed __int32 *KernelDr7; // rax
  int v220; // ecx
  unsigned __int64 v221; // rcx
  unsigned __int64 v222; // rax
  int v223; // ecx
  int v224; // ecx
  int v225; // ecx
  int v226; // ecx
  int v227; // ecx
  volatile signed __int32 *v228; // rax
  unsigned __int64 v230; // [rsp+40h] [rbp-69h]
  _QWORD *v231; // [rsp+48h] [rbp-61h]
  unsigned __int64 v232; // [rsp+48h] [rbp-61h]
  unsigned __int64 v233; // [rsp+50h] [rbp-59h]
  __int64 v234; // [rsp+50h] [rbp-59h]
  _QWORD *v235; // [rsp+58h] [rbp-51h]
  __int64 v236; // [rsp+58h] [rbp-51h]
  __int64 v237; // [rsp+60h] [rbp-49h]
  __int64 v238; // [rsp+60h] [rbp-49h]
  __int64 v239; // [rsp+68h] [rbp-41h]
  unsigned int v240; // [rsp+70h] [rbp-39h] BYREF
  char v241; // [rsp+78h] [rbp-31h] BYREF
  __int64 v242; // [rsp+80h] [rbp-29h]
  unsigned __int64 k; // [rsp+88h] [rbp-21h]
  __int64 v244; // [rsp+90h] [rbp-19h]
  _QWORD v245[13]; // [rsp+98h] [rbp-11h] BYREF
  unsigned int v247; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v248; // [rsp+120h] [rbp+77h]
  _QWORD *v249; // [rsp+128h] [rbp+7Fh]

  v1 = *(_QWORD **)&MaxDataSize;
  v2 = a1;
  if ( (*(_DWORD *)(*(_QWORD *)&MaxDataSize + 2524LL) & 0x100000) != 0 )
  {
    KeExitRetpoline();
  }
  else
  {
    _mm_lfence();
  }
  v3 = __rdtsc();
  v4 = __ROR8__(v3, 3) ^ v3;
  Pool2 = ExAllocatePool2(
            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
            v1[347] + 2879LL,
            dword_140E0F490[((unsigned __int8)v4 ^ (unsigned __int8)((v4 * (unsigned __int128)0x7010008004002001uLL) >> 64)) & 0xF]);
  LODWORD(v6) = 0;
  v235 = Pool2;
  v7 = Pool2;
  if ( Pool2 )
  {
    v8 = (__int64)(Pool2 + 4);
    Pool2[3] = Pool2;
    *Pool2 = 0LL;
    Pool2[2] = sub_140578960;
    v231 = Pool2 + 4;
    memmove(Pool2 + 4, v1, 0xAE8uLL);
    v7[348] = v1;
    v7[349] = v7 + 353;
    v9 = __rdtsc();
    *((_DWORD *)v7 + 538) = 0;
    v10 = __ROR8__(v9, 3);
    *((_DWORD *)v7 + 536) = ((((v10 ^ v9) * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ (0x7010008004002001LL
                                                                                              * (v10 ^ v9)))
                          % *((unsigned int *)v7 + 531);
    v11 = v7[348];
    v12 = *((_DWORD *)v7 + 533);
    v13 = (_QWORD *)v11;
    v14 = __rdtsc();
    v15 = __ROR8__(v14, 3);
    v16 = v7[267];
    *((_DWORD *)v7 + 540) = (((v15 ^ v14) * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ (67117057 * (v15 ^ v14));
    v7[350] = ((unsigned __int64)v7 + 2879) & 0xFFFFFFFFFFFFFFF8uLL;
    v17 = (const char *)v11;
    v18 = *(unsigned int *)(v11 + 2052);
    if ( v11 < v11 + v18 )
    {
      do
      {
        _mm_prefetch(v17, 0);
        v17 += 64;
      }
      while ( (unsigned __int64)v17 < v11 + v18 );
    }
    v19 = v16;
    for ( i = (unsigned int)v18 >> 7; i; --i )
    {
      v21 = 8LL;
      do
      {
        v22 = v13[1] ^ __ROL8__(*v13 ^ v19, v12);
        v13 += 2;
        v19 = __ROL8__(v22, v12);
        --v21;
      }
      while ( v21 );
      v23 = __ROL8__(v16 ^ ((unsigned __int64)v13 - v11), 17) ^ v16 ^ ((unsigned __int64)v13 - v11);
      v12 = ((unsigned __int8)(v23 ^ ((v23 * (unsigned __int128)0x7010008004002001uLL) >> 64)) ^ (unsigned __int8)v12) & 0x3F;
      if ( !v12 )
      {
        LOBYTE(v12) = 1;
      }
    }
    v24 = *(_DWORD *)(v11 + 2052) & 0x7F;
    if ( v24 >= 8 )
    {
      v25 = (unsigned __int64)(v18 & 0x7F) >> 3;
      do
      {
        v19 = __ROL8__(*v13++ ^ v19, v12);
        v24 -= 8;
        --v25;
      }
      while ( v25 );
    }
    for ( ; v24; --v24 )
    {
      v26 = *(unsigned __int8 *)v13;
      v13 = (_QWORD *)((char *)v13 + 1);
      v19 = __ROL8__(v26 ^ v19, v12);
    }
    if ( v19 != qword_140FC1B50 )
    {
      v27 = v7[181];
      *(_QWORD *)v27 = v11;
      *(_DWORD *)(v27 + 16) = v18;
      if ( !*((_DWORD *)v7 + 590) )
      {
        *(_QWORD *)(v7[181] + 24LL) = qword_140FC1B50 ^ v19;
        if ( !*((_DWORD *)v7 + 590) )
        {
          v7[297] = 0LL;
          v28 = *((_DWORD *)v7 + 638);
          v7[296] = v7 - 0xB8BF814EDC6E95FLL;
          v7[298] = 273LL;
          v7[299] = v19;
          *((_DWORD *)v7 + 590) = 1;
          if ( (v28 & 0x20000000) == 0 && (*((_DWORD *)v7 + 639) & 0x200000) != 0 && (v28 & 1) != 0 )
          {
            v29 = *((unsigned int *)v7 + 677);
            v30 = v7[267];
            v31 = v7[339];
            v32 = (_QWORD *)(v29 + v8);
            v33 = v29 + v8 + 8 * ((unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 521) - v29) >> 3);
            while ( v32 != (_QWORD *)v33 )
            {
              *v32 ^= v31;
              v31 = ((v30 ^ *v32++) + __ROR8__(v31, v31 & 0x3F)) ^ 0xF05;
            }
            *((_DWORD *)v7 + 639) &= ~0x200000u;
            if ( v31 != v7[340] )
            {
              v34 = *((_DWORD *)v7 + 521);
              v35 = v7[181];
              *(_QWORD *)v35 = v8;
              *(_DWORD *)(v35 + 16) = v34;
              if ( !*((_DWORD *)v7 + 590) )
              {
                *(_QWORD *)(v7[181] + 24LL) = v31 ^ v7[340];
              }
              sub_140C8703C((__int64)(v7 + 4), 0LL, v31, 256LL);
            }
          }
        }
      }
    }
    v36 = 4;
    v37 = &v240;
    do
    {
      *(_BYTE *)v37 = 0;
      v37 = (unsigned int *)((char *)v37 + 1);
      --v36;
    }
    while ( v36 );
    v38 = 0LL;
    v247 = 0;
    v6 = 6LL;
    v39 = 48;
    if ( *((_DWORD *)v7 + 531) )
    {
      v40 = v240;
      v41 = 0;
      v42 = 0;
      while ( 1 )
      {
        v43 = v8;
        v44 = 0;
        if ( *(_QWORD *)(v8 + 2752) )
        {
          v43 = *(_QWORD *)(v8 + 2752);
        }
        v248 = v43;
        v45 = (int *)(v43 + *(unsigned int *)(v43 + 2088));
        if ( v42 && v41 <= (unsigned int)v38 )
        {
          v44 = v41;
          v45 = (int *)(v43 + v40);
        }
        if ( v44 != (_DWORD)v38 )
        {
          v46 = (unsigned int)v38 - v44;
          v44 = v38;
          while ( 1 )
          {
            if ( *v45 == 1 )
            {
LABEL_58:
              v47 = 4 * (v45[4] / 0xCu) + 48;
              goto LABEL_59;
            }
            if ( *v45 == 7 )
            {
              v47 = (unsigned int)(24 * (v45[6] + 2));
              goto LABEL_59;
            }
            if ( *v45 == 8 )
            {
              break;
            }
            switch ( *v45 )
            {
              case 10:
                v47 = (unsigned int)(16 * (v45[7] + 3));
                break;
              case 28:
                v48 = *((unsigned __int16 *)v45 + 20);
LABEL_56:
                v47 = (v48 + 55) & 0xFFFFFFF8;
                break;
              case 30:
                v47 = (((v45[9] != 0 ? v45[9] - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
                    + 24 * (*((unsigned __int16 *)v45 + 20) + 2);
                break;
              case 33:
                v47 = 20 * (unsigned int)(((v45[8] & 0xFFF) + (unsigned __int64)(unsigned int)v45[10] + 4095) >> 12)
                    + 48;
                break;
              case 43:
                goto LABEL_58;
              default:
                v47 = 48LL;
                break;
            }
LABEL_59:
            v45 = (int *)((char *)v45 + v47);
            if ( !--v46 )
            {
              v8 = (__int64)v231;
              LODWORD(v43) = v248;
              v38 = v247;
              goto LABEL_61;
            }
          }
          v48 = *((unsigned __int16 *)v45 + 16);
          goto LABEL_56;
        }
LABEL_61:
        v49 = *v45;
        v40 = (_DWORD)v45 - v43;
        LODWORD(v249) = v44;
        v42 = 1;
        LODWORD(v248) = (_DWORD)v45 - v43;
        v41 = v44;
        if ( (_DWORD)v49 == 36 )
        {
          break;
        }
        if ( (unsigned int)v49 > 0x2B )
        {
          goto LABEL_196;
        }
        v124 = 0x80200000002LL;
        if ( !_bittest64(&v124, v49) )
        {
          goto LABEL_196;
        }
        v125 = *(_QWORD *)(v8 + 1336);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        (*(void (__fastcall **)(__int64, __int64))(v8 + 352))(v125, v38);
        v127 = **(unsigned int ***)(v8 + 1568);
        v128 = v127 + 4;
        v129 = *((_BYTE *)v127 + 12);
        v130 = (unsigned __int64)&v127[6 * *v127 + 4];
        do
        {
          v131 = 24LL;
          v132 = (char *)(v45 + 6);
          v133 = v128;
          while ( 1 )
          {
            v134 = *(_QWORD *)v133;
            v133 += 2;
            v135 = *(_QWORD *)v132;
            v132 += 8;
            if ( v134 != v135 )
            {
              break;
            }
            v131 = (unsigned int)(v131 - 8);
            if ( (unsigned int)v131 < 8 )
            {
              if ( !(_DWORD)v131 )
              {
                goto LABEL_169;
              }
              while ( 1 )
              {
                v136 = *(_BYTE *)v133;
                v133 = (unsigned int *)((char *)v133 + 1);
                v137 = *v132++;
                if ( v136 != v137 )
                {
                  goto LABEL_168;
                }
                v64 = (_DWORD)v131 == 1;
                v131 = (unsigned int)(v131 - 1);
                if ( v64 )
                {
                  goto LABEL_169;
                }
              }
            }
          }
LABEL_168:
          v128 += 6;
        }
        while ( (unsigned __int64)v128 < v130 );
LABEL_169:
        (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v8 + 416))(
          *(_QWORD *)(v8 + 1336),
          v131,
          v132,
          v133);
        __writecr8(CurrentIrql);
        if ( !v129 )
        {
          goto LABEL_187;
        }
        v138 = *(_DWORD *)(v8 + 2524);
        if ( (v138 & 0x10) != 0 && !*(_DWORD *)(v8 + 2328) )
        {
          *(_QWORD *)(v8 + 2336) = v8 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v8 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v8 + 2352) = *v45;
          v139 = *(_DWORD *)(v8 + 2520);
          *(_QWORD *)(v8 + 2360) = 1LL;
          *(_DWORD *)(v8 + 2328) = 1;
          if ( (v139 & 0x20000000) == 0 && (v138 & 0x200000) != 0 && (v139 & 1) != 0 )
          {
            v140 = *(unsigned int *)(v8 + 2676);
            v141 = *(_QWORD *)(v8 + 2104);
            v142 = *(_QWORD *)(v8 + 2680);
            v143 = (_QWORD *)(v140 + v8);
            v144 = v140 + v8 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v8 + 2052) - v140) >> 3);
            while ( v143 != (_QWORD *)v144 )
            {
              *v143 ^= v142;
              v142 = ((v141 ^ *v143++) + __ROR8__(v142, v142 & 0x3F)) ^ 0xF05;
            }
            *(_DWORD *)(v8 + 2524) &= ~0x200000u;
            if ( v142 != *(_QWORD *)(v8 + 2688) )
            {
              v145 = *(_DWORD *)(v8 + 2052);
              v146 = *(_QWORD *)(v8 + 1416);
              *(_QWORD *)v146 = v8;
              *(_DWORD *)(v146 + 16) = v145;
              if ( !*(_DWORD *)(v8 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = v142 ^ *(_QWORD *)(v8 + 2688);
              }
              sub_140C8703C(v8, 0LL, v142, 256LL);
            }
          }
        }
        if ( *((_QWORD *)v45 + 3) != 1LL )
        {
LABEL_187:
          if ( v128 == (unsigned int *)v130 && !*(_DWORD *)(v8 + 2328) )
          {
            v147 = *(_DWORD *)(v8 + 2520);
            *(_QWORD *)(v8 + 2336) = v8 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v8 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v8 + 2352) = *v45;
            *(_QWORD *)(v8 + 2360) = v128;
            *(_DWORD *)(v8 + 2328) = 1;
            if ( (v147 & 0x20000000) == 0 && (*(_DWORD *)(v8 + 2524) & 0x200000) != 0 && (v147 & 1) != 0 )
            {
              v148 = *(unsigned int *)(v8 + 2676);
              v149 = *(_QWORD *)(v8 + 2104);
              v121 = *(_QWORD *)(v8 + 2680);
              v150 = (_QWORD *)(v148 + v8);
              v151 = v148 + v8 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v8 + 2052) - v148) >> 3);
              while ( v150 != (_QWORD *)v151 )
              {
                *v150 ^= v121;
                v121 = ((v149 ^ *v150++) + __ROR8__(v121, v121 & 0x3F)) ^ 0xF05;
              }
LABEL_191:
              *(_DWORD *)(v8 + 2524) &= ~0x200000u;
              if ( v121 != *(_QWORD *)(v8 + 2688) )
              {
                v152 = *(_DWORD *)(v8 + 2052);
                v153 = *(_QWORD *)(v8 + 1416);
                *(_QWORD *)v153 = v8;
                *(_DWORD *)(v153 + 16) = v152;
                if ( !*(_DWORD *)(v8 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = v121 ^ *(_QWORD *)(v8 + 2688);
                }
                sub_140C8703C(v8, 0LL, v121, 256LL);
              }
            }
          }
        }
LABEL_195:
        v40 = v248;
        v39 = 48;
        LODWORD(v38) = v247;
        v41 = (unsigned int)v249;
        v42 = 1;
        v6 = 6LL;
LABEL_196:
        v38 = (unsigned int)(v38 + 1);
        v247 = v38;
        if ( (unsigned int)v38 >= *(_DWORD *)(v8 + 2092) )
        {
          v7 = v235;
          goto LABEL_198;
        }
      }
      v50 = (_QWORD *)*((_QWORD *)v45 + 1);
      v51 = (unsigned int)v45[4];
      v52 = v50;
      *(_DWORD *)(v8 + 2120) += v51;
      v53 = (const char *)v50;
      v54 = *(_DWORD *)(v8 + 2100);
      if ( v50 < (_QWORD *)((char *)v50 + v51) )
      {
        do
        {
          _mm_prefetch(v53, 0);
          v53 += 64;
        }
        while ( v53 < (const char *)v50 + v51 );
      }
      v55 = *(_QWORD *)(v8 + 2104);
      v56 = (unsigned int)v51 >> 7;
      v57 = 1LL;
      if ( (unsigned int)v51 >> 7 )
      {
        do
        {
          v58 = 8LL;
          do
          {
            v59 = v52[1] ^ __ROL8__(*v52 ^ v55, v54);
            v52 += 2;
            v55 = __ROL8__(v59, v54);
            --v58;
          }
          while ( v58 );
          v60 = __ROL8__(*(_QWORD *)(v8 + 2104) ^ ((char *)v52 - (char *)v50), 17) ^ *(_QWORD *)(v8 + 2104) ^ ((char *)v52 - (char *)v50);
          v57 = 1LL;
          v54 = ((unsigned __int8)(((v60 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v60) ^ (unsigned __int8)v54) & 0x3F;
          if ( !v54 )
          {
            LOBYTE(v54) = 1;
          }
          --v56;
        }
        while ( v56 );
        v8 = (__int64)v231;
      }
      v61 = v51 & 0x7F;
      if ( (unsigned int)v61 >= 8 )
      {
        v62 = (unsigned __int64)(unsigned int)v61 >> 3;
        do
        {
          v55 = __ROL8__(*v52++ ^ v55, v54);
          v61 = (unsigned int)(v61 - 8);
          --v62;
        }
        while ( v62 );
      }
      if ( (_DWORD)v61 )
      {
        do
        {
          v63 = *(unsigned __int8 *)v52;
          v52 = (_QWORD *)((char *)v52 + 1);
          v55 = __ROL8__(v63 ^ v55, v54);
          v64 = (_DWORD)v61 == 1;
          v61 = (unsigned int)(v61 - 1);
        }
        while ( !v64 );
      }
      for ( j = v55; ; LODWORD(v55) = j ^ v55 )
      {
        j >>= 31;
        if ( !j )
        {
          break;
        }
      }
      v66 = v55 & 0x7FFFFFFF;
      v67 = 0;
      if ( v66 != v45[5] )
      {
        if ( !*v45 )
        {
          v67 = v45[6] != 0;
        }
        v68 = (unsigned int)v45[4];
        v57 = *((_QWORD *)v45 + 1);
        if ( v45[4] && (*(_DWORD *)(v8 + 2524) & 0x40) != 0 )
        {
          v69 = KeGetCurrentIrql();
          __writecr8(2uLL);
          v70 = v57 & 0xFFFFFFFFFFFFF000uLL;
          v237 = (v57 + v68 - 1) | 0xFFF;
          v233 = (v57 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v71 = v69;
            while ( 1 )
            {
              v72 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v8 + 1128))(
                      v70,
                      0LL,
                      v61,
                      v52);
              if ( v72 != -1073741267 )
              {
                break;
              }
              if ( v67 )
              {
                goto LABEL_93;
              }
              if ( v69 > 1u )
              {
                goto LABEL_91;
              }
              v71 = v69;
              __writecr8(v69);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v72 < 0 )
            {
LABEL_93:
              __writecr8(v71);
              goto LABEL_94;
            }
LABEL_91:
            v70 += 4096LL;
            v233 += 4096LL;
            if ( v233 != v237 )
            {
              continue;
            }
            break;
          }
          __writecr8(v71);
        }
        else
        {
LABEL_94:
          if ( !*(_DWORD *)(v8 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = (unsigned int)v45[5] ^ (unsigned __int64)v66;
          }
          v73 = *((_QWORD *)v45 + 1);
          if ( !*(_DWORD *)(v8 + 2328) )
          {
            v57 = 1LL;
            *(_QWORD *)(v8 + 2336) = v8 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v8 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
            v74 = *v45;
            *(_QWORD *)(v8 + 2360) = v73;
            v75 = *(_DWORD *)(v8 + 2520);
            *(_QWORD *)(v8 + 2352) = v74;
            *(_DWORD *)(v8 + 2328) = 1;
            if ( (v75 & 0x20000000) == 0 && (*(_DWORD *)(v8 + 2524) & 0x200000) != 0 && (v75 & 1) != 0 )
            {
              v76 = *(unsigned int *)(v8 + 2676);
              v77 = *(_QWORD *)(v8 + 2104);
              v61 = *(_QWORD *)(v8 + 2680);
              v57 = v76 + v8;
              v52 = (_QWORD *)(v76 + v8 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v8 + 2052) - v76) >> 3));
              while ( (_QWORD *)v57 != v52 )
              {
                *(_QWORD *)v57 ^= v61;
                v61 = ((v77 ^ *(_QWORD *)v57) + __ROR8__(v61, v61 & 0x3F)) ^ 0xF05;
                v57 += 8LL;
              }
              *(_DWORD *)(v8 + 2524) &= ~0x200000u;
              if ( v61 != *(_QWORD *)(v8 + 2688) )
              {
                v78 = *(_DWORD *)(v8 + 2052);
                v79 = *(_QWORD *)(v8 + 1416);
                *(_QWORD *)v79 = v8;
                *(_DWORD *)(v79 + 16) = v78;
                if ( !*(_DWORD *)(v8 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = v61 ^ *(_QWORD *)(v8 + 2688);
                }
                sub_140C8703C(v8, 0LL, v61, 256LL);
              }
            }
          }
        }
      }
      v80 = *(_QWORD *)(v8 + 1336);
      v81 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD *))(v8 + 352))(v80, v57, v61, v52);
      v82 = **(unsigned int ***)(v8 + 1568);
      v83 = v82 + 4;
      v84 = *((_BYTE *)v82 + 12);
      v85 = (unsigned __int64)&v82[6 * *v82 + 4];
      do
      {
        v86 = 24LL;
        v87 = (char *)(v45 + 6);
        v88 = v83;
        while ( 1 )
        {
          v89 = *(_QWORD *)v88;
          v88 += 2;
          v90 = *(_QWORD *)v87;
          v87 += 8;
          if ( v89 != v90 )
          {
            break;
          }
          v86 = (unsigned int)(v86 - 8);
          if ( (unsigned int)v86 < 8 )
          {
            if ( !(_DWORD)v86 )
            {
              goto LABEL_116;
            }
            while ( 1 )
            {
              v91 = *(_BYTE *)v88;
              v88 = (unsigned int *)((char *)v88 + 1);
              v92 = *v87++;
              if ( v91 != v92 )
              {
                goto LABEL_115;
              }
              v64 = (_DWORD)v86 == 1;
              v86 = (unsigned int)(v86 - 1);
              if ( v64 )
              {
                goto LABEL_116;
              }
            }
          }
        }
LABEL_115:
        v83 += 6;
      }
      while ( (unsigned __int64)v83 < v85 );
LABEL_116:
      (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v8 + 416))(
        *(_QWORD *)(v8 + 1336),
        v86,
        v87,
        v88);
      __writecr8(v81);
      if ( !v84 )
      {
        goto LABEL_309;
      }
      v93 = *(_DWORD *)(v8 + 2524);
      if ( (v93 & 0x10) != 0 && !*(_DWORD *)(v8 + 2328) )
      {
        *(_QWORD *)(v8 + 2336) = v8 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v8 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v8 + 2352) = *v45;
        v94 = *(_DWORD *)(v8 + 2520);
        *(_QWORD *)(v8 + 2360) = 1LL;
        *(_DWORD *)(v8 + 2328) = 1;
        if ( (v94 & 0x20000000) == 0 && (v93 & 0x200000) != 0 && (v94 & 1) != 0 )
        {
          v95 = *(unsigned int *)(v8 + 2676);
          v96 = *(_QWORD *)(v8 + 2104);
          v97 = *(_QWORD *)(v8 + 2680);
          v98 = (_QWORD *)(v95 + v8);
          v99 = v95 + v8 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v8 + 2052) - v95) >> 3);
          while ( v98 != (_QWORD *)v99 )
          {
            *v98 ^= v97;
            v97 = ((v96 ^ *v98++) + __ROR8__(v97, v97 & 0x3F)) ^ 0xF05;
          }
          *(_DWORD *)(v8 + 2524) &= ~0x200000u;
          if ( v97 != *(_QWORD *)(v8 + 2688) )
          {
            v100 = *(_DWORD *)(v8 + 2052);
            v101 = *(_QWORD *)(v8 + 1416);
            *(_QWORD *)v101 = v8;
            *(_DWORD *)(v101 + 16) = v100;
            if ( !*(_DWORD *)(v8 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = v97 ^ *(_QWORD *)(v8 + 2688);
            }
            sub_140C8703C(v8, 0LL, v97, 256LL);
          }
        }
      }
      if ( *((_QWORD *)v45 + 3) != 1LL )
      {
LABEL_309:
        if ( v83 == (unsigned int *)v85 && !*(_DWORD *)(v8 + 2328) )
        {
          v102 = *(_DWORD *)(v8 + 2520);
          *(_QWORD *)(v8 + 2336) = v8 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v8 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v8 + 2352) = *v45;
          *(_QWORD *)(v8 + 2360) = v83;
          *(_DWORD *)(v8 + 2328) = 1;
          if ( (v102 & 0x20000000) == 0 && (*(_DWORD *)(v8 + 2524) & 0x200000) != 0 && (v102 & 1) != 0 )
          {
            v103 = *(unsigned int *)(v8 + 2676);
            v104 = *(_QWORD *)(v8 + 2104);
            v105 = *(_QWORD *)(v8 + 2680);
            v106 = (_QWORD *)(v103 + v8);
            v107 = v103 + v8 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v8 + 2052) - v103) >> 3);
            while ( v106 != (_QWORD *)v107 )
            {
              *v106 ^= v105;
              v105 = ((v104 ^ *v106++) + __ROR8__(v105, v105 & 0x3F)) ^ 0xF05;
            }
            *(_DWORD *)(v8 + 2524) &= ~0x200000u;
            if ( v105 != *(_QWORD *)(v8 + 2688) )
            {
              v108 = *(_DWORD *)(v8 + 2052);
              v109 = *(_QWORD *)(v8 + 1416);
              *(_QWORD *)v109 = v8;
              *(_DWORD *)(v109 + 16) = v108;
              if ( !*(_DWORD *)(v8 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = v105 ^ *(_QWORD *)(v8 + 2688);
              }
              sub_140C8703C(v8, 0LL, v105, 256LL);
            }
          }
        }
      }
      v110 = *(_QWORD *)(v8 + 1336);
      v111 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64))(v8 + 352))(v110);
      v112 = 0LL;
      v113 = **(unsigned int ***)(v8 + 1568);
      v114 = v113 + 4;
      v115 = (unsigned __int64)&v113[6 * *v113 + 4];
      while ( 1 )
      {
        v114 += 6;
        if ( (unsigned __int64)v114 >= v115 )
        {
          break;
        }
        v116 = *((_QWORD *)v114 + 1);
        if ( v116 < v112 )
        {
          break;
        }
        if ( (v116 & 0xFFFFFFFFFFFFF000uLL) != v116 )
        {
          break;
        }
        v117 = v116 + v114[4];
        if ( v117 <= v116 || v117 == v112 )
        {
          break;
        }
        v112 = v116 + v114[4];
      }
      (*(void (__fastcall **)(_QWORD))(v8 + 416))(*(_QWORD *)(v8 + 1336));
      __writecr8(v111);
      if ( v114 == (unsigned int *)v115 )
      {
        goto LABEL_195;
      }
      if ( *(_DWORD *)(v8 + 2328) )
      {
        goto LABEL_195;
      }
      v118 = *(_DWORD *)(v8 + 2520);
      *(_QWORD *)(v8 + 2336) = v8 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v8 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
      *(_QWORD *)(v8 + 2352) = *v45;
      *(_QWORD *)(v8 + 2360) = v114;
      *(_DWORD *)(v8 + 2328) = 1;
      if ( (v118 & 0x20000000) != 0 || (*(_DWORD *)(v8 + 2524) & 0x200000) == 0 || (v118 & 1) == 0 )
      {
        goto LABEL_195;
      }
      v119 = *(unsigned int *)(v8 + 2676);
      v120 = *(_QWORD *)(v8 + 2104);
      v121 = *(_QWORD *)(v8 + 2680);
      v122 = (_QWORD *)(v119 + v8);
      v123 = v119 + v8 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v8 + 2052) - v119) >> 3);
      while ( v122 != (_QWORD *)v123 )
      {
        *v122 ^= v121;
        v121 = ((v120 ^ *v122++) + __ROR8__(v121, v121 & 0x3F)) ^ 0xF05;
      }
      goto LABEL_191;
    }
LABEL_198:
    if ( *(_DWORD *)(v8 + 2328) )
    {
      v154 = *(_QWORD *)(v8 + 2352);
      v155 = *(_QWORD *)(v8 + 2360);
      v156 = *(_QWORD *)(v8 + 2344);
      v157 = *(_QWORD *)(v8 + 2336);
      v244 = v154;
      v239 = v155;
      v236 = v156;
      v238 = v157;
      if ( KeGetCurrentIrql() < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2uLL);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v159 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1600));
      v230 = v159;
      v160 = *(_QWORD *)(v8 + 1928) + *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1608));
      v161 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1624));
      v242 = v161;
      if ( (unsigned __int64)&v241 > v159 || (unsigned __int64)&v241 < v159 - *(unsigned int *)(v8 + 1532) )
      {
        if ( *((_BYTE *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1616))
          && (unsigned __int64)&v241 <= v160
          && (unsigned __int64)&v241 >= v160 - *(unsigned int *)(v8 + 1528) )
        {
          v230 = v160;
        }
        else
        {
          v230 = *(_QWORD *)(v161 + *(_QWORD *)(v8 + 1672));
        }
      }
      if ( (*(_DWORD *)(v8 + 2520) & 0x4000000) == 0 )
      {
        v232 = 0LL;
        if ( (*(_DWORD *)(v8 + 2524) & 0x400000) == 0 )
        {
          v162 = __readcr0();
          v232 = v162;
          __writecr0(v162 & 0xFFFFFFFFFFFEFFFFuLL);
        }
        v163 = v8 + 2800;
        v164 = v8 + 2800 + 16LL * *(unsigned int *)(v8 + 2792);
        v165 = 0;
        v166 = (_QWORD *)v164;
        for ( k = v164; v165 < *(_DWORD *)(v8 + 2796); ++v165 )
        {
          *(_QWORD *)*v166 = v166[1];
          v167 = __readcr4();
          if ( (v167 & 0x20080) != 0 )
          {
            __writecr4(v167 ^ 0x80);
            __writecr4(v167);
          }
          else
          {
            v168 = __readcr3();
            __writecr3(v168);
          }
          v166 += 2;
        }
        if ( v163 < v164 )
        {
          do
          {
            v64 = (*(_DWORD *)(v8 + 2524) & 0x400000) == 0;
            v169 = *(unsigned int *)(v163 + 8);
            v170 = *(char **)v163;
            LODWORD(v248) = *(_DWORD *)(v163 + 8);
            if ( v64 )
            {
              v171 = v169;
              v172 = v166;
              if ( (unsigned int)v169 >= 8 )
              {
                v173 = (unsigned __int64)(unsigned int)v169 >> 3;
                do
                {
                  v171 -= 8;
                  *(_QWORD *)v170 = *v172++;
                  v170 += 8;
                  --v173;
                }
                while ( v173 );
              }
              if ( v171 )
              {
                v174 = v170 - (char *)v172;
                do
                {
                  *((_BYTE *)v172 + v174) = *(_BYTE *)v172;
                  v172 = (_QWORD *)((char *)v172 + 1);
                  --v171;
                }
                while ( v171 );
              }
            }
            else
            {
              v247 = v169;
              v249 = v166;
              v175 = v169;
              v176 = ((unsigned __int64)((unsigned __int16)v170 & 0xFFF) + v169 + 4095) >> 12;
              if ( (_DWORD)v176 )
              {
                v234 = (unsigned int)v176;
                do
                {
                  v177 = *(_QWORD *)(v8 + 1496);
                  v178 = v245;
                  v179 = 4LL;
                  LODWORD(v180) = 4;
                  v181 = v177 + (((unsigned __int64)v170 >> 9) & 0x7FFFFFFFF8LL);
                  do
                  {
                    *v178++ = v181;
                    v181 = v177 + ((v181 >> 9) & 0x7FFFFFFFF8LL);
                    --v179;
                  }
                  while ( v179 );
                  do
                  {
                    v64 = (_DWORD)v180 == 1;
                    v180 = (unsigned int)(v180 - 1);
                  }
                  while ( !v64 && (*(_DWORD *)v245[v180] & 0x80) == 0 );
                  v182 = (__int64 *)v245[v180];
                  v183 = *v182 | 0x62;
                  *v182 = v183;
                  v184 = __readcr4();
                  if ( (v184 & 0x20080) != 0 )
                  {
                    __writecr4(v184 ^ 0x80);
                    __writecr4(v184);
                  }
                  else
                  {
                    v185 = __readcr3();
                    __writecr3(v185);
                  }
                  v186 = v175;
                  v187 = v170;
                  if ( 4096 - ((unsigned __int16)v170 & 0xFFFu) < v175 )
                  {
                    v186 = 4096 - ((unsigned __int16)v170 & 0xFFF);
                  }
                  v188 = v249;
                  v189 = v186;
                  if ( v186 >= 8 )
                  {
                    v190 = (unsigned __int64)v186 >> 3;
                    do
                    {
                      v189 -= 8;
                      *(_QWORD *)v187 = *v188++;
                      v187 += 8;
                      --v190;
                    }
                    while ( v190 );
                    v175 = v247;
                  }
                  if ( v189 )
                  {
                    v191 = v187 - (char *)v188;
                    do
                    {
                      *((_BYTE *)v188 + v191) = *(_BYTE *)v188;
                      v188 = (_QWORD *)((char *)v188 + 1);
                      --v189;
                    }
                    while ( v189 );
                  }
                  v249 = (_QWORD *)((char *)v249 + v186);
                  v170 += v186;
                  v175 -= v186;
                  *v182 = v183;
                  v247 = v175;
                  v192 = __readcr4();
                  if ( (v192 & 0x20080) != 0 )
                  {
                    __writecr4(v192 ^ 0x80);
                    __writecr4(v192);
                  }
                  else
                  {
                    v193 = __readcr3();
                    __writecr3(v193);
                  }
                  --v234;
                }
                while ( v234 );
                v164 = k;
                LODWORD(v169) = v248;
              }
            }
            v163 += 16LL;
            v166 = (_QWORD *)((char *)v166 + (unsigned int)v169);
          }
          while ( v163 < v164 );
          v154 = v244;
          v155 = v239;
        }
        v194 = *(_QWORD *)(v8 + 552);
        if ( (*(_DWORD *)(v8 + 2524) & 0x400000) != 0 )
        {
          v195 = *(_QWORD *)(v8 + 1496);
          v196 = &v247;
          LOBYTE(v247) = -61;
          v197 = 4LL;
          LODWORD(v198) = 4;
          v199 = v195 + ((v194 >> 9) & 0x7FFFFFFFF8LL);
          v200 = v245;
          do
          {
            *v200++ = v199;
            v199 = v195 + ((v199 >> 9) & 0x7FFFFFFFF8LL);
            --v197;
          }
          while ( v197 );
          do
          {
            v198 = (unsigned int)(v198 - 1);
          }
          while ( (_DWORD)v198 && (*(_DWORD *)v245[v198] & 0x80) == 0 );
          v201 = (__int64 *)v245[v198];
          v202 = *v201 | 0x62;
          *v201 = v202;
          v203 = __readcr4();
          if ( (v203 & 0x20080) != 0 )
          {
            __writecr4(v203 ^ 0x80);
            __writecr4(v203);
          }
          else
          {
            v204 = __readcr3();
            __writecr3(v204);
          }
          v205 = (v194 & 0xFFF) != 4096;
          if ( (v194 & 0xFFF) != 0x1000 )
          {
            v206 = v194 - (_QWORD)&v247;
            do
            {
              *((_BYTE *)v196 + v206) = *(_BYTE *)v196;
              v196 = (unsigned int *)((char *)v196 + 1);
              --v205;
            }
            while ( v205 );
          }
          *v201 = v202;
          v221 = __readcr4();
          if ( (v221 & 0x20080) != 0 )
          {
            __writecr4(v221 ^ 0x80);
            __writecr4(v221);
          }
          else
          {
            v222 = __readcr3();
            __writecr3(v222);
          }
        }
        else
        {
          *(_BYTE *)v194 = -61;
          __writecr0(v232);
        }
        v157 = v238;
        v156 = v236;
        v161 = v242;
      }
      if ( *(_DWORD *)(v8 + 2376) && KeGetCurrentIrql() < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2uLL);
      }
      v223 = *(_DWORD *)(v8 + 2376);
      if ( v223 )
      {
        v224 = v223 - 1;
        if ( v224 )
        {
          v225 = v224 - 1;
          if ( v225 )
          {
            v226 = v225 - 1;
            if ( v226 )
            {
              v227 = v226 - 1;
              if ( v227 )
              {
                if ( v227 == 1 )
                {
                  _interlockedbittestandset(
                    *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v8 + 1624)),
                    (*(_DWORD *)(v8 + 2520) >> 9) & 0x1F);
                }
                else
                {
                  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v8 + 1456) + 832LL), 1uLL);
                }
              }
              else
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)(*(_QWORD *)(v8 + 1720)
                                              + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v8 + 1624))
                                              + *(_QWORD *)(v8 + 1688)),
                  (*(_DWORD *)(v8 + 2520) >> 9) & 0x1F);
              }
              goto LABEL_304;
            }
            v228 = *(volatile signed __int32 **)(v8 + 1368);
          }
          else
          {
            v228 = *(volatile signed __int32 **)(v8 + 1360);
          }
        }
        else
        {
          v228 = *(volatile signed __int32 **)(v8 + 1344);
        }
        _interlockedbittestandset64(v228, 0LL);
      }
LABEL_304:
      *(_QWORD *)(v161 + *(_QWORD *)(v8 + 1696)) = 0LL;
      *(_QWORD *)(v161 + *(_QWORD *)(v8 + 1712)) = 0LL;
      KeGuardCheckICall(*(_QWORD *)(v8 + 360));
      SdbpCheckDll(265LL, v157, v156, v155, v154, *(__int64 (__fastcall **)(__int64))(v8 + 360), (_QWORD *)(v230 - 8));
      JUMPOUT(0x14056965ALL);
    }
    *(_DWORD *)(v8 + 2120) += 1584;
    v207 = *(_DWORD *)(v8 + 196);
    v208 = (_QWORD *)v8;
    v209 = *(_QWORD *)(v8 + 2104);
    v210 = (const char *)v8;
    *(_DWORD *)(v8 + 196) = 0;
    v211 = *(_DWORD *)(v8 + 2100);
    if ( v8 < (unsigned __int64)(v8 + 1584) )
    {
      do
      {
        _mm_prefetch(v210, 0);
        v210 += 64;
      }
      while ( (unsigned __int64)v210 < v8 + 1584 );
    }
    v212 = 12;
    v213 = v209;
    do
    {
      v214 = 8LL;
      do
      {
        v215 = v208[1] ^ __ROL8__(*v208 ^ v213, v211);
        v208 += 2;
        v213 = __ROL8__(v215, v211);
        --v214;
      }
      while ( v214 );
      v216 = __ROL8__(v209 ^ ((unsigned __int64)v208 - v8), 17) ^ v209 ^ ((unsigned __int64)v208 - v8);
      v211 = ((unsigned __int8)((v216 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ (unsigned __int8)(v216 ^ v211)) & 0x3F;
      if ( !v211 )
      {
        LOBYTE(v211) = 1;
      }
      --v212;
    }
    while ( v212 );
    v2 = a1;
    do
    {
      v213 = __ROL8__(*v208++ ^ v213, v211);
      v39 -= 8;
      --v6;
    }
    while ( v6 );
    for ( ; v39; --v39 )
    {
      v217 = *(unsigned __int8 *)v208;
      v208 = (_QWORD *)((char *)v208 + 1);
      v213 = __ROL8__(v217 ^ v213, v211);
    }
    v218 = *(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD *))(v8 + 288);
    *(_DWORD *)(v8 + 196) = v207;
    *(_QWORD *)(v8 + 2664) = v213;
    v218(v7, 1LL, v213, v208);
  }
  LOBYTE(KernelDr7) = KiGetTrapFrameMode(v2);
  v220 = v6;
  LOBYTE(v220) = (_BYTE)KernelDr7 != 0;
  if ( (_BYTE)KernelDr7 )
  {
    _disable();
    KernelDr7 = *(const signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr
                                         + *(_QWORD *)(*(_QWORD *)&MaxDataSize + 1624LL));
    _enable();
    v220 = v6;
    LOBYTE(v220) = _bittest(KernelDr7, 0x18u);
  }
  if ( KdpBootedNodebug == (_BYTE)v6 && (_BYTE)KdDebuggerNotPresent == (_BYTE)v6 && !v220 )
  {
    KernelDr7 = (const signed __int32 *)KiReadKernelDr7();
    if ( KernelDr7 )
    {
      __writedr(7u, (unsigned __int64)KernelDr7);
    }
  }
  return (char)KernelDr7;
}
