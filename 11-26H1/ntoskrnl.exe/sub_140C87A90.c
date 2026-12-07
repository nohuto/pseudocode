/*
 * XREFs of sub_140C87A90
 * Callers:
 *     RtlpComputeEpilogueOffset
 * Callees:
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     SdbpCheckDll
 *     sub_140C8703C
 */

__int64 __fastcall sub_140C87A90(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rax
  int v6; // ecx
  int v7; // esi
  _QWORD *v8; // r9
  int v9; // r10d
  const char *v10; // rax
  __int64 v11; // r11
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  int v21; // r13d
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // r10
  __int64 v28; // r8
  _QWORD *v29; // rdx
  unsigned __int64 v30; // r9
  int v31; // ecx
  __int64 v32; // rax
  _BYTE *v33; // rax
  int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // r10d
  unsigned int v37; // edx
  int v38; // r11d
  __int64 v39; // r9
  unsigned int v40; // r8d
  int *v41; // rbx
  __int64 v42; // r10
  __int64 v43; // rax
  int v44; // eax
  _QWORD *v45; // r11
  int v46; // r14d
  int v47; // eax
  unsigned __int64 v48; // r15
  _QWORD *v49; // r9
  __int64 v50; // r8
  const char *v51; // rax
  unsigned __int64 v52; // rsi
  unsigned int v53; // r10d
  __int64 v54; // rax
  __int64 v55; // rsi
  unsigned __int64 v56; // rcx
  __int64 v57; // r8
  unsigned __int64 v58; // rax
  __int64 v59; // rax
  bool v60; // zf
  unsigned __int64 i; // rax
  unsigned int v62; // esi
  BOOL v63; // r12d
  __int64 v64; // rcx
  __int64 v65; // rdx
  unsigned __int8 CurrentIrql; // r13
  unsigned __int64 v67; // r14
  unsigned __int64 v68; // r15
  int v69; // eax
  __int64 v70; // rsi
  __int64 v71; // r14
  __int64 v72; // r15
  __int64 v73; // r12
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v75; // r9
  __int64 v76; // rax
  unsigned __int64 v77; // rdx
  __int64 v78; // rbx
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // ecx
  __int64 v82; // rcx
  __int64 v83; // r10
  __int64 v84; // r8
  _QWORD *v85; // rdx
  unsigned __int64 v86; // r9
  int v87; // ecx
  __int64 v88; // rax
  unsigned __int64 v89; // rcx
  unsigned __int64 v90; // r14
  unsigned int v91; // edx
  unsigned __int64 v92; // r15
  _QWORD *v93; // rsi
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rax
  __int64 v96; // r12
  unsigned __int64 v97; // r8
  int v98; // edx
  _QWORD *v99; // rcx
  unsigned __int64 v100; // r9
  signed __int64 v101; // r8
  unsigned int v102; // ebx
  unsigned __int64 v103; // rdx
  __int64 v104; // r10
  unsigned __int64 *v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // r9
  unsigned __int64 v108; // rax
  __int64 *v109; // r13
  __int64 v110; // rax
  unsigned __int64 v111; // rdx
  unsigned __int64 v112; // rcx
  unsigned int v113; // r10d
  char *v114; // r9
  _QWORD *v115; // rdx
  unsigned int v116; // r11d
  unsigned __int64 v117; // rbx
  signed __int64 v118; // r9
  unsigned __int64 v119; // rcx
  unsigned __int64 v120; // rax
  unsigned __int64 v121; // r8
  unsigned __int64 v122; // rax
  __int64 v123; // rdx
  __int64 *v124; // r9
  unsigned __int64 *v125; // rcx
  __int64 v126; // r11
  unsigned __int64 v127; // rax
  __int64 v128; // r10
  __int64 *v129; // r11
  __int64 v130; // rax
  unsigned __int64 v131; // rdx
  unsigned __int64 v132; // rcx
  int v133; // edx
  unsigned __int64 v134; // r8
  __int64 v135; // r8
  unsigned __int64 v136; // rax
  __int64 v137; // rcx
  _QWORD *v138; // r9
  unsigned __int64 v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rdx
  char *v143; // rdx
  _QWORD *v144; // rcx
  __int64 v145; // r8
  char v146; // al
  unsigned __int64 v147; // r9
  unsigned __int64 v149; // rcx
  unsigned __int64 v150; // rax
  int v151; // ecx
  int v152; // ecx
  int v153; // ecx
  int v154; // ecx
  int v155; // ecx
  volatile signed __int32 *v156; // rax
  signed __int32 v157[8]; // [rsp+8h] [rbp-99h] BYREF
  int v158; // [rsp+48h] [rbp-59h]
  _BYTE v159[12]; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v160; // [rsp+60h] [rbp-41h]
  unsigned __int64 v161; // [rsp+68h] [rbp-39h]
  _QWORD *v162; // [rsp+70h] [rbp-31h]
  unsigned __int64 v163; // [rsp+78h] [rbp-29h]
  __int64 v164; // [rsp+80h] [rbp-21h]
  char v165; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v166[2]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v167; // [rsp+A0h] [rbp-1h]
  __int64 v168; // [rsp+A8h] [rbp+7h]
  unsigned __int64 j; // [rsp+B0h] [rbp+Fh]
  _QWORD v170[4]; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v171; // [rsp+110h] [rbp+6Fh] BYREF

  v171 = a2;
  v2 = a2;
  if ( (*(_DWORD *)(a2 + 2520) & 0x88000) != 0x88000 )
  {
    v3 = *(_QWORD *)(a2 + 2304);
    v4 = 38LL;
    v5 = (_QWORD *)v3;
    v6 = 304;
    do
    {
      *v5 = 0LL;
      v6 -= 8;
      ++v5;
      --v4;
    }
    while ( v4 );
    for ( ; v6; --v6 )
    {
      *(_BYTE *)v5 = 0;
      v5 = (_QWORD *)((char *)v5 + 1);
    }
    *(_OWORD *)(v3 + 16) = *(_OWORD *)(v2 + 2152);
    *(_OWORD *)(v3 + 32) = *(_OWORD *)(v2 + 2168);
    *(_OWORD *)(v3 + 288) = *(_OWORD *)(v2 + 2184);
    *(_WORD *)v159 = 303;
    *(_QWORD *)&v159[2] = v3;
    *(_WORD *)(v3 + 16) = v2 + 2200;
    *(_DWORD *)(v3 + 24) = (unsigned __int64)(v2 + 2200) >> 32;
    *(_WORD *)(v3 + 22) = (unsigned int)(v2 + 2200) >> 16;
    _disable();
    if ( (*(_DWORD *)(v2 + 2520) & 0x40000000) != 0 || (*(_DWORD *)(v2 + 2524) & 0x800000) != 0 )
    {
      __writedr(7u, 0LL);
    }
    else
    {
      __sidt(v166);
      __lidt(v159);
      __writedr(7u, 0LL);
      __lidt(v166);
    }
    _enable();
  }
  *(_DWORD *)(v2 + 2120) += 1584;
  v7 = *(_DWORD *)(v2 + 196);
  v8 = (_QWORD *)v2;
  v9 = *(_DWORD *)(v2 + 2100);
  v10 = (const char *)v2;
  v11 = *(_QWORD *)(v2 + 2104);
  *(_DWORD *)(v2 + 196) = 0;
  if ( v2 < (unsigned __int64)(v2 + 1584) )
  {
    do
    {
      _mm_prefetch(v10, 0);
      v10 += 64;
    }
    while ( (unsigned __int64)v10 < v2 + 1584 );
  }
  v12 = v11;
  v13 = 12;
  do
  {
    v14 = 8LL;
    do
    {
      v15 = *v8 ^ v12;
      v16 = v8 + 1;
      v17 = *v16 ^ __ROL8__(v15, v9);
      v8 = v16 + 1;
      v12 = __ROL8__(v17, v9);
      --v14;
    }
    while ( v14 );
    v18 = __ROL8__(v11 ^ ((unsigned __int64)v8 - v2), 17) ^ v11 ^ ((unsigned __int64)v8 - v2);
    v9 = ((unsigned __int8)(v18 ^ ((v18 * (unsigned __int128)0x7010008004002001uLL) >> 64)) ^ (unsigned __int8)v9) & 0x3F;
    if ( !v9 )
    {
      LOBYTE(v9) = 1;
    }
    --v13;
  }
  while ( v13 );
  v19 = 48;
  v20 = 6LL;
  v21 = 64;
  do
  {
    v12 = __ROL8__(*v8++ ^ v12, v9);
    v19 -= 8;
    --v20;
  }
  while ( v20 );
  for ( ; v19; --v19 )
  {
    v22 = *(unsigned __int8 *)v8;
    v8 = (_QWORD *)((char *)v8 + 1);
    v12 = __ROL8__(v22 ^ v12, v9);
  }
  *(_DWORD *)(v2 + 196) = v7;
  if ( *(_QWORD *)(v2 + 2664) != v12 )
  {
    v23 = *(_DWORD *)(v2 + 2052);
    v24 = *(_QWORD *)(v2 + 1416);
    *(_QWORD *)v24 = v2;
    *(_DWORD *)(v24 + 16) = v23;
    if ( !*(_DWORD *)(v2 + 2328) )
    {
      *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = v12 ^ *(_QWORD *)(v2 + 2664);
      if ( !*(_DWORD *)(v2 + 2328) )
      {
        v25 = *(_DWORD *)(v2 + 2520);
        *(_QWORD *)(v2 + 2336) = v2 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v2 + 2344) = 0LL;
        *(_QWORD *)(v2 + 2352) = 265LL;
        *(_QWORD *)(v2 + 2360) = v12;
        *(_DWORD *)(v2 + 2328) = 1;
        if ( (v25 & 0x20000000) == 0 && (*(_DWORD *)(v2 + 2524) & 0x200000) != 0 && (v25 & 1) != 0 )
        {
          v26 = *(unsigned int *)(v2 + 2676);
          v27 = *(_QWORD *)(v2 + 2104);
          v28 = *(_QWORD *)(v2 + 2680);
          v29 = (_QWORD *)(v26 + v2);
          v30 = v26 + v2 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v2 + 2052) - v26) >> 3);
          while ( v29 != (_QWORD *)v30 )
          {
            *v29 ^= v28;
            v28 = ((v27 ^ *v29++) + __ROR8__(v28, v28 & 0x3F)) ^ 0xF05;
          }
          *(_DWORD *)(v2 + 2524) &= ~0x200000u;
          if ( v28 != *(_QWORD *)(v2 + 2688) )
          {
            v31 = *(_DWORD *)(v2 + 2052);
            v32 = *(_QWORD *)(v2 + 1416);
            *(_QWORD *)v32 = v2;
            *(_DWORD *)(v32 + 16) = v31;
            if ( !*(_DWORD *)(v2 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = v28 ^ *(_QWORD *)(v2 + 2688);
            }
            sub_140C8703C(v2, 0LL, v28, 256LL);
          }
        }
      }
    }
  }
  *(_QWORD *)v159 = 0LL;
  v33 = &v159[8];
  v34 = 4;
  do
  {
    *v33++ = 0;
    --v34;
  }
  while ( v34 );
  v35 = 0;
  LODWORD(v160) = 0;
  if ( *(_DWORD *)(v2 + 2048) )
  {
    v36 = *(_DWORD *)&v159[8];
    v37 = *(_DWORD *)&v159[4];
    v38 = *(_DWORD *)v159;
    while ( 1 )
    {
      v39 = v2;
      v40 = 0;
      if ( *(_QWORD *)(v2 + 2752) )
      {
        v39 = *(_QWORD *)(v2 + 2752);
      }
      v41 = (int *)(v39 + *(unsigned int *)(v39 + 2088));
      if ( v38 && v37 <= v35 )
      {
        v40 = v37;
        v41 = (int *)(v39 + v36);
      }
      if ( v40 != v35 )
      {
        break;
      }
LABEL_65:
      v45 = (_QWORD *)*((_QWORD *)v41 + 1);
      v46 = *(_DWORD *)(v2 + 2100);
      v47 = (_DWORD)v41 - v39;
      v48 = *(_QWORD *)(v2 + 2104);
      v49 = v45;
      LODWORD(v161) = v40;
      v50 = (unsigned int)v41[4];
      *(_DWORD *)(v2 + 2120) += v50;
      LODWORD(v162) = v47;
      v51 = (const char *)v45;
      v158 = 1;
      if ( v45 < (_QWORD *)((char *)v45 + v50) )
      {
        do
        {
          _mm_prefetch(v51, 0);
          v51 += 64;
        }
        while ( v51 < (const char *)v45 + v50 );
      }
      v52 = v48;
      v53 = (unsigned int)v50 >> 7;
      if ( (unsigned int)v50 >> 7 )
      {
        do
        {
          v54 = 8LL;
          do
          {
            v55 = v49[1] ^ __ROL8__(*v49 ^ v52, v46);
            v49 += 2;
            v52 = __ROL8__(v55, v46);
            --v54;
          }
          while ( v54 );
          v56 = __ROL8__(v48 ^ ((char *)v49 - (char *)v45), 17) ^ v48 ^ ((char *)v49 - (char *)v45);
          v46 = ((unsigned __int8)(v56 ^ ((v56 * (unsigned __int128)0x7010008004002001uLL) >> 64)) ^ (unsigned __int8)v46) & 0x3F;
          if ( !v46 )
          {
            LOBYTE(v46) = 1;
          }
          --v53;
        }
        while ( v53 );
        v2 = v171;
      }
      v57 = v50 & 0x7F;
      if ( (unsigned int)v57 >= 8 )
      {
        v58 = (unsigned __int64)(unsigned int)v57 >> 3;
        do
        {
          v52 = __ROL8__(*v49++ ^ v52, v46);
          v57 = (unsigned int)(v57 - 8);
          --v58;
        }
        while ( v58 );
      }
      if ( (_DWORD)v57 )
      {
        do
        {
          v59 = *(unsigned __int8 *)v49;
          v49 = (_QWORD *)((char *)v49 + 1);
          v52 = __ROL8__(v59 ^ v52, v46);
          v60 = (_DWORD)v57 == 1;
          v57 = (unsigned int)(v57 - 1);
        }
        while ( !v60 );
      }
      for ( i = v52; ; LODWORD(v52) = i ^ v52 )
      {
        i >>= 31;
        if ( !i )
        {
          break;
        }
      }
      v62 = v52 & 0x7FFFFFFF;
      v63 = 0;
      if ( v62 != v41[5] )
      {
        if ( !*v41 )
        {
          v63 = v41[6] != 0;
        }
        v64 = (unsigned int)v41[4];
        v65 = *((_QWORD *)v41 + 1);
        if ( v41[4] && (*(_DWORD *)(v2 + 2524) & 0x40) != 0 )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(2uLL);
          v67 = v65 & 0xFFFFFFFFFFFFF000uLL;
          v164 = (v65 + v64 - 1) | 0xFFF;
          v163 = (v65 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v68 = CurrentIrql;
            while ( 1 )
            {
              v69 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v2 + 1128))(
                      v67,
                      0LL,
                      v57,
                      v49);
              if ( v69 != -1073741267 )
              {
                break;
              }
              if ( v63 )
              {
                goto LABEL_106;
              }
              if ( CurrentIrql > 1u )
              {
                goto LABEL_94;
              }
              v68 = CurrentIrql;
              __writecr8(CurrentIrql);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v69 < 0 )
            {
LABEL_106:
              __writecr8(v68);
              goto LABEL_107;
            }
LABEL_94:
            v57 = 4096LL;
            v67 += 4096LL;
            v163 += 4096LL;
            if ( v163 != v164 )
            {
              continue;
            }
            break;
          }
          __writecr8(v68);
        }
        else
        {
LABEL_107:
          if ( !*(_DWORD *)(v2 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = v62 ^ (unsigned __int64)(unsigned int)v41[5];
          }
          v79 = *((_QWORD *)v41 + 1);
          if ( !*(_DWORD *)(v2 + 2328) )
          {
            *(_QWORD *)(v2 + 2336) = v2 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v2 + 2344) = (char *)v41 - 0x4C48B4211BBACBEBLL;
            v80 = *v41;
            *(_QWORD *)(v2 + 2360) = v79;
            v81 = *(_DWORD *)(v2 + 2520);
            *(_QWORD *)(v2 + 2352) = v80;
            *(_DWORD *)(v2 + 2328) = 1;
            if ( (v81 & 0x20000000) == 0 && (*(_DWORD *)(v2 + 2524) & 0x200000) != 0 && (v81 & 1) != 0 )
            {
              v82 = *(unsigned int *)(v2 + 2676);
              v83 = *(_QWORD *)(v2 + 2104);
              v84 = *(_QWORD *)(v2 + 2680);
              v85 = (_QWORD *)(v82 + v2);
              v86 = v82 + v2 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v2 + 2052) - v82) >> 3);
              while ( v85 != (_QWORD *)v86 )
              {
                *v85 ^= v84;
                v84 = ((v83 ^ *v85++) + __ROR8__(v84, v84 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v2 + 2524) &= ~0x200000u;
              if ( v84 != *(_QWORD *)(v2 + 2688) )
              {
                v87 = *(_DWORD *)(v2 + 2052);
                v88 = *(_QWORD *)(v2 + 1416);
                *(_QWORD *)v88 = v2;
                *(_DWORD *)(v88 + 16) = v87;
                if ( !*(_DWORD *)(v2 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = v84 ^ *(_QWORD *)(v2 + 2688);
                }
                sub_140C8703C(v2, 0LL, v84, 256LL);
              }
            }
          }
        }
      }
      v21 = 64;
      v37 = v161;
      v35 = v160 + 1;
      v36 = (unsigned int)v162;
      v38 = v158;
      LODWORD(v160) = v35;
      if ( v35 >= *(_DWORD *)(v2 + 2048) )
      {
        goto LABEL_97;
      }
    }
    v42 = v35 - v40;
    v40 = v35;
    while ( 1 )
    {
      if ( *v41 == 1 )
      {
LABEL_63:
        v43 = 4 * (v41[4] / 0xCu) + 48;
        goto LABEL_64;
      }
      if ( *v41 == 7 )
      {
        v43 = (unsigned int)(24 * (v41[6] + 2));
        goto LABEL_64;
      }
      if ( *v41 == 8 )
      {
        break;
      }
      switch ( *v41 )
      {
        case 10:
          v43 = (unsigned int)(16 * (v41[7] + 3));
          break;
        case 28:
          v44 = *((unsigned __int16 *)v41 + 20);
LABEL_61:
          v43 = (v44 + 55) & 0xFFFFFFF8;
          break;
        case 30:
          v43 = (((v41[9] != 0 ? v41[9] - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8) + 24 * (*((unsigned __int16 *)v41 + 20) + 2);
          break;
        case 33:
          v43 = 20 * (unsigned int)(((v41[8] & 0xFFF) + (unsigned __int64)(unsigned int)v41[10] + 4095) >> 12) + 48;
          break;
        case 43:
          goto LABEL_63;
        default:
          v43 = 48LL;
          break;
      }
LABEL_64:
      v41 = (int *)((char *)v41 + v43);
      if ( !--v42 )
      {
        goto LABEL_65;
      }
    }
    v44 = *((unsigned __int16 *)v41 + 16);
    goto LABEL_61;
  }
LABEL_97:
  if ( *(_DWORD *)(v2 + 2328) )
  {
    v70 = *(_QWORD *)(v2 + 2352);
    v71 = *(_QWORD *)(v2 + 2360);
    v72 = *(_QWORD *)(v2 + 2344);
    v73 = *(_QWORD *)(v2 + 2336);
    v167 = v70;
    v168 = v71;
    v164 = v72;
    *(_QWORD *)v159 = v73;
    if ( KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v75 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v2 + 1600));
    v76 = *(_QWORD *)(v2 + 1608);
    v161 = v75;
    v77 = *(_QWORD *)(v2 + 1928) + *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v76);
    v78 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v2 + 1624));
    v166[0] = v78;
    if ( (unsigned __int64)&v165 > v75 || (unsigned __int64)&v165 < v75 - *(unsigned int *)(v2 + 1532) )
    {
      if ( *((_BYTE *)&CurrentPrcb->MxCsr + *(_QWORD *)(v2 + 1616))
        && (unsigned __int64)&v165 <= v77
        && (unsigned __int64)&v165 >= v77 - *(unsigned int *)(v2 + 1528) )
      {
        v161 = v77;
      }
      else
      {
        v161 = *(_QWORD *)(v78 + *(_QWORD *)(v2 + 1672));
      }
    }
    if ( (*(_DWORD *)(v2 + 2520) & 0x4000000) == 0 )
    {
      v160 = 0LL;
      if ( (*(_DWORD *)(v2 + 2524) & 0x400000) == 0 )
      {
        v89 = __readcr0();
        v160 = v89;
        __writecr0(v89 & 0xFFFFFFFFFFFEFFFFuLL);
      }
      v90 = v2 + 2800;
      v91 = 0;
      v92 = v2 + 2800 + 16LL * *(unsigned int *)(v2 + 2792);
      v93 = (_QWORD *)v92;
      for ( j = v92; v91 < *(_DWORD *)(v2 + 2796); ++v91 )
      {
        *(_QWORD *)*v93 = v93[1];
        v94 = __readcr4();
        if ( (v94 & 0x20080) != 0 )
        {
          __writecr4(v94 ^ 0x80);
          __writecr4(v94);
        }
        else
        {
          v95 = __readcr3();
          __writecr3(v95);
        }
        v93 += 2;
      }
      if ( v90 < v92 )
      {
        do
        {
          v96 = *(unsigned int *)(v90 + 8);
          v97 = *(_QWORD *)v90;
          v158 = *(_DWORD *)(v90 + 8);
          if ( (*(_DWORD *)(v2 + 2524) & 0x400000) != 0 )
          {
            v162 = v93;
            v102 = v96;
            v103 = ((v97 & 0xFFF) + v96 + 4095) >> 12;
            LODWORD(v171) = v96;
            if ( (_DWORD)v103 )
            {
              v163 = (unsigned int)v103;
              do
              {
                v104 = *(_QWORD *)(v2 + 1496);
                v105 = v170;
                v106 = 4LL;
                LODWORD(v107) = 4;
                v108 = v104 + ((v97 >> 9) & 0x7FFFFFFFF8LL);
                do
                {
                  *v105++ = v108;
                  v108 = v104 + ((v108 >> 9) & 0x7FFFFFFFF8LL);
                  --v106;
                }
                while ( v106 );
                do
                {
                  v60 = (_DWORD)v107 == 1;
                  v107 = (unsigned int)(v107 - 1);
                }
                while ( !v60 && (*(_DWORD *)v170[v107] & 0x80) == 0 );
                v109 = (__int64 *)v170[v107];
                v110 = *v109 | 0x62;
                *v109 = v110;
                v111 = __readcr4();
                if ( (v111 & 0x20080) != 0 )
                {
                  __writecr4(v111 ^ 0x80);
                  __writecr4(v111);
                }
                else
                {
                  v112 = __readcr3();
                  __writecr3(v112);
                }
                v113 = v102;
                v114 = (char *)v97;
                if ( 4096 - (v97 & 0xFFF) < v102 )
                {
                  v113 = 4096 - (v97 & 0xFFF);
                }
                v115 = v162;
                v116 = v113;
                if ( v113 >= 8 )
                {
                  v117 = (unsigned __int64)v113 >> 3;
                  do
                  {
                    v116 -= 8;
                    *(_QWORD *)v114 = *v115++;
                    v114 += 8;
                    --v117;
                  }
                  while ( v117 );
                  v102 = v171;
                }
                if ( v116 )
                {
                  v118 = v114 - (char *)v115;
                  do
                  {
                    *((_BYTE *)v115 + v118) = *(_BYTE *)v115;
                    v115 = (_QWORD *)((char *)v115 + 1);
                    --v116;
                  }
                  while ( v116 );
                }
                v162 = (_QWORD *)((char *)v162 + v113);
                v97 += v113;
                v102 -= v113;
                *v109 = v110;
                LODWORD(v171) = v102;
                v119 = __readcr4();
                if ( (v119 & 0x20080) != 0 )
                {
                  __writecr4(v119 ^ 0x80);
                  __writecr4(v119);
                }
                else
                {
                  v120 = __readcr3();
                  __writecr3(v120);
                }
                --v163;
              }
              while ( v163 );
              v92 = j;
              LODWORD(v96) = v158;
            }
          }
          else
          {
            v98 = v96;
            v99 = v93;
            if ( (unsigned int)v96 >= 8 )
            {
              v100 = (unsigned __int64)(unsigned int)v96 >> 3;
              do
              {
                v98 -= 8;
                *(_QWORD *)v97 = *v99++;
                v97 += 8LL;
                --v100;
              }
              while ( v100 );
            }
            if ( v98 )
            {
              v101 = v97 - (_QWORD)v99;
              do
              {
                *((_BYTE *)v99 + v101) = *(_BYTE *)v99;
                v99 = (_QWORD *)((char *)v99 + 1);
                --v98;
              }
              while ( v98 );
            }
          }
          v90 += 16LL;
          v93 = (_QWORD *)((char *)v93 + (unsigned int)v96);
        }
        while ( v90 < v92 );
        v78 = v166[0];
        v73 = *(_QWORD *)v159;
      }
      v121 = *(_QWORD *)(v2 + 552);
      if ( (*(_DWORD *)(v2 + 2524) & 0x400000) != 0 )
      {
        v123 = *(_QWORD *)(v2 + 1496);
        v124 = &v171;
        LOBYTE(v171) = -61;
        v125 = v170;
        v126 = 4LL;
        v127 = v123 + ((v121 >> 9) & 0x7FFFFFFFF8LL);
        LODWORD(v128) = 4;
        do
        {
          *v125++ = v127;
          v127 = v123 + ((v127 >> 9) & 0x7FFFFFFFF8LL);
          --v126;
        }
        while ( v126 );
        do
        {
          v128 = (unsigned int)(v128 - 1);
        }
        while ( (_DWORD)v128 && (*(_DWORD *)v170[v128] & 0x80) == 0 );
        v129 = (__int64 *)v170[v128];
        v130 = *v129 | 0x62;
        *v129 = v130;
        v131 = __readcr4();
        if ( (v131 & 0x20080) != 0 )
        {
          __writecr4(v131 ^ 0x80);
          __writecr4(v131);
        }
        else
        {
          v132 = __readcr3();
          __writecr3(v132);
        }
        v133 = (v121 & 0xFFF) != 4096;
        if ( (v121 & 0xFFF) != 0x1000 )
        {
          v134 = v121 - (_QWORD)&v171;
          do
          {
            *((_BYTE *)v124 + v134) = *(_BYTE *)v124;
            v124 = (__int64 *)((char *)v124 + 1);
            --v133;
          }
          while ( v133 );
        }
        *v129 = v130;
        v149 = __readcr4();
        if ( (v149 & 0x20080) != 0 )
        {
          __writecr4(v149 ^ 0x80);
          __writecr4(v149);
        }
        else
        {
          v150 = __readcr3();
          __writecr3(v150);
        }
      }
      else
      {
        v122 = v160;
        *(_BYTE *)v121 = -61;
        __writecr0(v122);
      }
      v72 = v164;
      v71 = v168;
      v70 = v167;
    }
    if ( *(_DWORD *)(v2 + 2376) && KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v151 = *(_DWORD *)(v2 + 2376);
    if ( v151 )
    {
      v152 = v151 - 1;
      if ( v152 )
      {
        v153 = v152 - 1;
        if ( v153 )
        {
          v154 = v153 - 1;
          if ( v154 )
          {
            v155 = v154 - 1;
            if ( v155 )
            {
              if ( v155 == 1 )
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v2 + 1624)),
                  (*(_DWORD *)(v2 + 2520) >> 9) & 0x1F);
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v2 + 1456) + 832LL), 1uLL);
              }
            }
            else
            {
              _interlockedbittestandset(
                *(volatile signed __int32 **)(*(_QWORD *)(v2 + 1720)
                                            + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v2 + 1624))
                                            + *(_QWORD *)(v2 + 1688)),
                (*(_DWORD *)(v2 + 2520) >> 9) & 0x1F);
            }
            goto LABEL_214;
          }
          v156 = *(volatile signed __int32 **)(v2 + 1368);
        }
        else
        {
          v156 = *(volatile signed __int32 **)(v2 + 1360);
        }
      }
      else
      {
        v156 = *(volatile signed __int32 **)(v2 + 1344);
      }
      _interlockedbittestandset64(v156, 0LL);
    }
LABEL_214:
    *(_QWORD *)(v78 + *(_QWORD *)(v2 + 1696)) = 0LL;
    *(_QWORD *)(v78 + *(_QWORD *)(v2 + 1712)) = 0LL;
    KeGuardCheckICall(*(_QWORD *)(v2 + 360));
    SdbpCheckDll(265LL, v73, v72, v71, v70, *(__int64 (__fastcall **)(__int64))(v2 + 360), (_QWORD *)(v161 - 8));
    JUMPOUT(0x140C88A75LL);
  }
  v135 = v2 + *(unsigned int *)(v2 + 2064);
  if ( (*(_DWORD *)(v2 + 2520) & 0x8000000) != 0 )
  {
    v136 = __rdtsc();
    v137 = __ROR8__(v136, 3);
    v135 = (__int64)KiMachineCheckControl
         + 16
         * (((unsigned __int8)(v137 ^ v136) ^ (unsigned __int8)(((v137 ^ v136) * (unsigned __int128)0x7010008004002001uLL) >> 64)) & 0xF);
  }
  v138 = *(_QWORD **)(v2 + 2640);
  if ( v138 )
  {
    v139 = __rdtsc();
    v140 = __ROR8__(v139, 3);
    v141 = (0x7010008004002001LL * (v140 ^ v139)) ^ (((v140 ^ v139) * (unsigned __int128)0x7010008004002001uLL) >> 64);
    v138[3] = v141;
    v138[4] = v135 ^ v141;
    v138[2] = v2 ^ v141;
    _InterlockedOr(v157, 0);
    v135 = *(_QWORD *)(v2 + 760);
  }
  else
  {
    v138 = (_QWORD *)v2;
  }
  *(_QWORD *)(v2 + 1992) = v135;
  *(_QWORD *)(v2 + 2000) = v138;
  *(_QWORD *)(v2 + 1976) = 0LL;
  _disable();
  _enable();
  LOBYTE(v142) = (*(__int64 (__fastcall **)(__int64))(v2 + 640))(v2 + 2080);
  (*(void (__fastcall **)(__int64, __int64))(v2 + 648))(v2 + 2080, v142);
  switch ( *(_DWORD *)(v2 + 2136) )
  {
    case 3:
      _disable();
      *(_QWORD *)(v2 + 2528) = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v2 + 1624));
      _enable();
      break;
    case 4:
      v147 = *(_QWORD *)(v2 + 2600);
      if ( (*(_DWORD *)(v2 + 2524) & 1) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v147 + 56) ^ *(_QWORD *)(v147 + 64)) = v147 ^ *(_QWORD *)(v147 + 72) ^ *(_QWORD *)(v147 + 64);
      }
      *(_QWORD *)(v147 + 72) = 0LL;
      *(_QWORD *)(v147 + 56) = 0LL;
      break;
    case 5:
      v143 = (char *)(v2 + 2536);
      v144 = (_QWORD *)(*(_QWORD *)(v2 + 2528) + 8LL);
      v145 = 8LL;
      do
      {
        v21 -= 8;
        *v144 = *(_QWORD *)v143;
        v143 += 8;
        ++v144;
        --v145;
      }
      while ( v145 );
      for ( ; v21; --v21 )
      {
        v146 = *v143++;
        *(_BYTE *)v144 = v146;
        v144 = (_QWORD *)((char *)v144 + 1);
      }
      break;
  }
  _InterlockedOr(v157, 0);
  return v2;
}
