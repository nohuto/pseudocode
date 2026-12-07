/*
 * XREFs of ShrinkDIB_CY_SrkCX
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlphaBlendBGRF
 *     FixupColorScan
 *     FixupGrayScan
 *     GetFixupScan
 *     MappingBGR
 *     MappingBGRF
 *     memmove
 *     memset_0
 *     SrkYDIB_SrkCX
 */

__int64 __fastcall ShrinkDIB_CY_SrkCX(__m128i *a1)
{
  __m128i *v2; // rcx
  __int64 v3; // rax
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  __int64 v12; // rax
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __int64 v17; // r8
  _DWORD *v18; // rsi
  int v19; // edi
  unsigned __int64 v20; // r13
  char *v21; // rbx
  int v22; // r10d
  __int64 v23; // rcx
  char *v24; // rax
  char *v25; // r12
  int v26; // r15d
  _WORD *v27; // rdi
  unsigned int v28; // r14d
  __int64 v29; // rax
  unsigned __int8 *v30; // r15
  char *v31; // rdi
  unsigned __int64 v32; // r12
  int v33; // ecx
  __int64 v34; // rdx
  __int8 v35; // al
  unsigned __int8 *v36; // r8
  __int64 v37; // r9
  _DWORD *v38; // rdx
  __int64 v39; // rax
  char *v40; // rcx
  int v41; // eax
  int v42; // eax
  char *v43; // rdx
  char *v44; // r8
  char *v45; // rcx
  signed __int64 v46; // r9
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int16 v50; // ax
  unsigned int v52; // ecx
  int v53; // r14d
  int *v54; // rdx
  int v55; // r8d
  int v56; // r9d
  int v57; // eax
  char *v58; // r8
  int v59; // eax
  char *v60; // r10
  int v61; // eax
  unsigned __int64 v62; // r8
  __int16 v63; // r9
  __int64 v64; // r11
  int v65; // edx
  int v66; // ecx
  int v67; // eax
  __int16 v68; // r9
  __int64 v69; // rdx
  char *v70; // rdx
  __int16 v71; // ax
  __int64 v72; // rcx
  __int16 v73; // r9
  __int64 v74; // r8
  int v75; // ecx
  char *v76; // rax
  __int64 v77; // r12
  unsigned int v78; // r14d
  char *v79; // r13
  unsigned __int64 v80; // rdi
  unsigned __int8 *v81; // rax
  char *v82; // r8
  __int64 v83; // r9
  _DWORD *v84; // rdx
  __int64 v85; // rax
  int *v86; // rax
  int v87; // r8d
  int v88; // ecx
  int v89; // r14d
  int v90; // edx
  char *v91; // r10
  char *v92; // r8
  char *v93; // r9
  signed __int64 v94; // rbx
  _DWORD *v95; // rdx
  __int64 v96; // rax
  char *v97; // r14
  unsigned __int8 *FixupScan; // rax
  int *v99; // rax
  int v100; // ecx
  char *v101; // r8
  char *v102; // rdx
  __int64 v103; // rax
  unsigned __int8 *v104; // rcx
  unsigned __int8 *v105; // rax
  unsigned __int8 *v106; // rax
  char *v107; // [rsp+58h] [rbp-A8h]
  int v108; // [rsp+60h] [rbp-A0h]
  unsigned int v109; // [rsp+64h] [rbp-9Ch]
  char *Src; // [rsp+68h] [rbp-98h]
  unsigned int v111; // [rsp+70h] [rbp-90h]
  __int64 v112; // [rsp+78h] [rbp-88h]
  _WORD *v113; // [rsp+80h] [rbp-80h]
  _WORD *v114; // [rsp+80h] [rbp-80h]
  char *v115; // [rsp+88h] [rbp-78h]
  __m128i v116; // [rsp+A0h] [rbp-60h] BYREF
  void (__fastcall *v117)(unsigned __int64 *, char *, _QWORD, __int64); // [rsp+B8h] [rbp-48h]
  __int64 v118; // [rsp+C0h] [rbp-40h]
  unsigned int v119; // [rsp+C8h] [rbp-38h]
  __int64 v120; // [rsp+D0h] [rbp-30h]
  int v121; // [rsp+D8h] [rbp-28h]
  unsigned int v122; // [rsp+DCh] [rbp-24h]
  int v123; // [rsp+E4h] [rbp-1Ch]
  __int64 v124; // [rsp+128h] [rbp+28h]
  int v125; // [rsp+13Ch] [rbp+3Ch]
  void (__fastcall *v126)(__m128i *, char *, unsigned __int64); // [rsp+160h] [rbp+60h]
  void (__fastcall *v127)(__m128i *, __int64, __int64, __int64, __int64, __int64, __int64, int, __int64); // [rsp+1B0h] [rbp+B0h]
  __int64 v128; // [rsp+1B8h] [rbp+B8h]
  __int64 v129; // [rsp+1D0h] [rbp+D0h]
  __int64 v130; // [rsp+1D8h] [rbp+D8h]
  __int64 v131; // [rsp+1E0h] [rbp+E0h]
  __int64 v132; // [rsp+220h] [rbp+120h]
  __int64 v133; // [rsp+228h] [rbp+128h]
  __int64 v134; // [rsp+238h] [rbp+138h]
  __int64 v135; // [rsp+240h] [rbp+140h]
  __int64 v136; // [rsp+248h] [rbp+148h]
  int v137; // [rsp+250h] [rbp+150h]
  int v138; // [rsp+254h] [rbp+154h]
  int v139; // [rsp+258h] [rbp+158h]
  unsigned __int8 *v140; // [rsp+260h] [rbp+160h]
  unsigned __int8 *v141; // [rsp+268h] [rbp+168h]
  unsigned __int8 *v142; // [rsp+270h] [rbp+170h]
  int v143; // [rsp+278h] [rbp+178h]
  char *v144; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int8 *v145; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v146; // [rsp+2C8h] [rbp+1C8h]
  __int64 v147; // [rsp+2D0h] [rbp+1D0h]
  __int64 v148; // [rsp+2D8h] [rbp+1D8h]
  char *v149; // [rsp+2E0h] [rbp+1E0h]
  char *v150; // [rsp+2E8h] [rbp+1E8h]
  int v151; // [rsp+2F0h] [rbp+1F0h]

  memset_0(&v116, 0, 0x258uLL);
  if ( *(_WORD *)(a1[19].m128i_i64[1] + 14) && !a1[33].m128i_i64[1] )
  {
    return 0LL;
  }
  v2 = &v116;
  v3 = 4LL;
  do
  {
    v2 += 8;
    v4 = *a1;
    v5 = a1[1];
    a1 += 8;
    v2[-8] = v4;
    v6 = a1[-6];
    v2[-7] = v5;
    v7 = a1[-5];
    v2[-6] = v6;
    v8 = a1[-4];
    v2[-5] = v7;
    v9 = a1[-3];
    v2[-4] = v8;
    v10 = a1[-2];
    v2[-3] = v9;
    v11 = a1[-1];
    v2[-2] = v10;
    v2[-1] = v11;
    --v3;
  }
  while ( v3 );
  v12 = a1[5].m128i_i64[0];
  v13 = a1[1];
  *v2 = *a1;
  v14 = a1[2];
  v2[1] = v13;
  v15 = a1[3];
  v2[2] = v14;
  v16 = a1[4];
  v2[3] = v15;
  v2[4] = v16;
  v2[5].m128i_i64[0] = v12;
  v17 = v130;
  v18 = *(_DWORD **)(v130 + 32);
  v19 = *(unsigned __int16 *)(v130 + 14);
  v112 = *(_QWORD *)(v130 + 24);
  v20 = (unsigned __int64)(v18 + 256);
  v21 = (char *)(v18 + 515);
  v108 = 12 * *(_DWORD *)(v129 + 20);
  v22 = v108;
  v23 = v108 + 24;
  v24 = (char *)v18 + v23 + 2048;
  v25 = &v24[v23 + 12];
  Src = v24 + 12;
  v107 = v25;
  v111 = *(unsigned __int16 *)(v129 + 12) - 1;
  if ( *(_WORD *)(v130 + 14) )
  {
    v97 = v144;
    FixupScan = (unsigned __int8 *)GetFixupScan((__int64)&v116, v144);
    SrkYDIB_SrkCX(v129, FixupScan, (__int64)v97);
    v99 = v18;
    v100 = -v19;
    do
    {
      v100 += v19;
      *v99++ = v100;
    }
    while ( (unsigned __int64)v99 < v20 );
    v22 = v108;
    v101 = v97 + 1;
    v102 = v25;
    do
    {
      v103 = (unsigned __int8)v101[1];
      v101 += 3;
      *(_DWORD *)v102 = v18[v103];
      *((_DWORD *)v102 + 1) = v18[(unsigned __int8)*(v101 - 3)];
      *((_DWORD *)v102 + 2) = v18[(unsigned __int8)*(v101 - 4)];
      v102 += 12;
    }
    while ( v102 < &v25[v108] );
    v17 = v130;
    if ( !*(_WORD *)(v130 + 10) )
    {
      v116.m128i_i32[0] |= 0x20u;
    }
  }
  v26 = *(unsigned __int16 *)(v17 + 12);
  v27 = *(_WORD **)(v17 + 40);
  v109 = 0;
  if ( *(_WORD *)(v17 + 12) )
  {
    v76 = v25;
    v77 = v22;
    do
    {
      v78 = (unsigned __int16)*v27;
      v79 = v144;
      v114 = v27 + 1;
      v80 = (unsigned __int64)&v76[v77];
      v81 = (unsigned __int8 *)GetFixupScan((__int64)&v116, v144);
      SrkYDIB_SrkCX(v129, v81, (__int64)v79);
      if ( (v78 & 0x4000) != 0 )
      {
        v86 = v18;
        v87 = v78 & 0x3FFF;
        v88 = -v87;
        v89 = *(_DWORD *)(v112 + 4) + (v78 >> 15) - v87;
        v90 = -v89;
        do
        {
          v88 += v87;
          v90 += v89;
          *v86 = v88;
          v86[256] = v90;
          ++v86;
        }
        while ( v86 < v18 + 256 );
        v91 = v107;
        v92 = v79 + 1;
        v93 = v21;
        v94 = v21 - v107;
        v95 = v107 + 4;
        do
        {
          v96 = (unsigned __int8)v92[1];
          v95 += 3;
          v92 += 3;
          *(v95 - 4) += v18[v96];
          *(v95 - 3) += v18[(unsigned __int8)*(v92 - 3)];
          *(v95 - 2) += v18[(unsigned __int8)*(v92 - 4)];
          *(_DWORD *)((char *)v95 + v94 - 16) = v18[(unsigned __int8)*(v92 - 2) + 256];
          *(_DWORD *)((char *)v95 + v94 - 12) = v18[(unsigned __int8)*(v92 - 3) + 256];
          *(_DWORD *)((char *)v95 + v94 - 8) = v18[(unsigned __int8)*(v92 - 4) + 256];
        }
        while ( (unsigned __int64)(v95 - 1) < v80 );
        v21 = Src;
        v76 = v93;
        v107 = v93;
        --v26;
        Src = v91;
      }
      else
      {
        v82 = v79 + 1;
        v83 = v112 + ((v78 >> 5) & 0x400);
        v84 = v107 + 8;
        do
        {
          v85 = (unsigned __int8)v82[1];
          v84 += 3;
          v82 += 3;
          *(v84 - 5) += *(_DWORD *)(v83 + 4 * v85);
          *(v84 - 4) += *(_DWORD *)(v83 + 4LL * (unsigned __int8)*(v82 - 3));
          *(v84 - 3) += *(_DWORD *)(v83 + 4LL * (unsigned __int8)*(v82 - 4));
        }
        while ( (unsigned __int64)(v84 - 2) < v80 );
        v76 = v107;
      }
      v27 = v114;
    }
    while ( v26 );
    v17 = v130;
    v20 = (unsigned __int64)(v18 + 256);
    v25 = v107;
  }
  if ( *(_WORD *)(v17 + 12) == 1 )
  {
    memmove(v21, Src, v108);
  }
  v28 = (unsigned __int16)*v27;
  if ( *v27 )
  {
    v29 = v108;
    do
    {
      v30 = (unsigned __int8 *)v144;
      v113 = v27 + 1;
      v31 = v25;
      v32 = (unsigned __int64)&v25[v29];
      if ( (v116.m128i_i8[0] & 0x40) != 0 )
      {
        if ( (v116.m128i_i8[8] & 4) != 0 )
        {
          FixupGrayScan((__int64)&v116, v144);
        }
        else
        {
          FixupColorScan(&v116, v144);
        }
      }
      else
      {
        v33 = v122;
        if ( (v116.m128i_i8[0] & 0x20) != 0 )
        {
          v33 = v122 + 1;
          v122 = v33;
          if ( v33 > (int)v119 )
          {
            v33 = v119;
            v122 = v119;
          }
          v34 = v118 + (int)(v123 * (v119 - v33));
          v35 = v116.m128i_i8[8] | 2;
          v120 = v34;
          v116.m128i_i32[0] &= ~0x20u;
          v116.m128i_i8[8] |= 2u;
        }
        else
        {
          v34 = v120;
          v35 = v116.m128i_i8[8];
        }
        if ( v144 )
        {
          v117(&v116.m128i_u64[1], v144, v119, v118);
        }
        else if ( (v35 & 2) != 0 )
        {
          if ( !v33 || (v122 = v33 - 1, v33 == 1) )
          {
            if ( (v35 & 1) != 0 )
            {
              v120 = v118;
              v122 = v119;
            }
            else
            {
              v116.m128i_i8[8] = v35 & 0xFD;
            }
          }
          else
          {
            v120 = v123 + v34;
          }
        }
      }
      if ( (v116.m128i_i8[0] & 8) != 0 && v30 )
      {
        MappingBGR(v30, v121, v133, v140);
        v104 = &v140[v143];
        if ( v104 == v141 )
        {
          v104 = v142;
        }
        v140 = v104;
      }
      SrkYDIB_SrkCX(v129, v30, (__int64)v30);
      if ( (v28 & 0x4000) != 0 )
      {
        v52 = v28;
        v53 = v28 & 0x3FFF;
        v54 = v18;
        v55 = -v53;
        v56 = (v52 >> 15) + *(_DWORD *)(v112 + 4) - v53;
        v57 = -v56;
        do
        {
          v55 += v53;
          v57 += v56;
          *v54 = v55;
          v54[256] = v57;
          ++v54;
        }
        while ( (unsigned __int64)v54 < v20 );
        v58 = Src;
        v115 = v21;
        v59 = *(_DWORD *)&Src[v108 - 4];
        *(_QWORD *)&Src[v108] = *(_QWORD *)&Src[v108 - 12];
        *(_DWORD *)&Src[v108 + 8] = v59;
        v60 = v149;
        if ( v111 )
        {
          v73 = *(_WORD *)v30;
          v74 = v30[2];
          v30 += 3;
          *(_DWORD *)v107 += v18[v74];
          v31 = v107 + 12;
          *((_DWORD *)v107 + 1) += v18[HIBYTE(v73)];
          *((_DWORD *)v107 + 2) += v18[(unsigned __int8)v73];
          v75 = v18[v74 + 256];
          v58 = Src + 12;
          *(_DWORD *)v21 = v75;
          *((_DWORD *)v21 + 1) = v18[HIBYTE(v73) + 256];
          *((_DWORD *)v21 + 2) = v18[(unsigned __int8)v73 + 256];
          v21 += 12;
        }
        else
        {
          v61 = *((_DWORD *)Src + 2);
          *(_QWORD *)(Src - 12) = *(_QWORD *)Src;
          *((_DWORD *)Src - 1) = v61;
        }
        v62 = (unsigned __int64)(v58 + 20);
        do
        {
          v63 = *(_WORD *)v30;
          v64 = v30[2];
          v30 += 3;
          *(_DWORD *)v31 += v18[v64];
          *((_DWORD *)v31 + 1) += v18[HIBYTE(v63)];
          *((_DWORD *)v31 + 2) += v18[(unsigned __int8)v63];
          v65 = (12 * *(_DWORD *)(v62 - 12)
               - *(_DWORD *)(v62 - 24)
               - *((_DWORD *)v31 + 2)
               - *((_DWORD *)v21 + 2)
               - *(_DWORD *)v62) >> 16;
          if ( (v65 & 0xFF00) != 0 )
          {
            LOBYTE(v65) = ~HIBYTE(v65);
          }
          *v60 = v65;
          v66 = (12 * *(_DWORD *)(v62 - 16)
               - *(_DWORD *)(v62 - 28)
               - *(_DWORD *)(v62 - 4)
               - *((_DWORD *)v31 + 1)
               - *((_DWORD *)v21 + 1)) >> 16;
          if ( (v66 & 0xFF00) != 0 )
          {
            LOBYTE(v66) = ~HIBYTE(v66);
          }
          v60[1] = v66;
          v67 = (12 * *(_DWORD *)(v62 - 20)
               - *(_DWORD *)(v62 - 32)
               - *(_DWORD *)(v62 - 8)
               - *(_DWORD *)v31
               - *(_DWORD *)v21) >> 16;
          if ( (v67 & 0xFF00) != 0 )
          {
            LOBYTE(v67) = ~HIBYTE(v67);
          }
          v60[2] = v67;
          v31 += 12;
          v62 += 12LL;
          *(_DWORD *)v21 = v18[v64 + 256];
          *((_DWORD *)v21 + 1) = v18[HIBYTE(v63) + 256];
          *((_DWORD *)v21 + 2) = v18[(unsigned __int8)v63 + 256];
          v21 += 12;
          v60 += v151;
        }
        while ( v60 != v150 );
        if ( (unsigned __int64)v31 < v32 )
        {
          v62 = v30[2];
          v68 = *(_WORD *)v30;
          v69 = (unsigned __int8)HIBYTE(*(_WORD *)v30);
          *(_DWORD *)v31 += v18[v62];
          *((_DWORD *)v31 + 1) += v18[v69];
          *((_DWORD *)v31 + 2) += v18[(unsigned __int8)v68];
          *(_DWORD *)v21 = v18[v62 + 256];
          *((_DWORD *)v21 + 1) = v18[v69 + 256];
          *((_DWORD *)v21 + 2) = v18[(unsigned __int8)v68 + 256];
        }
        v70 = v107;
        v25 = v115;
        v71 = v116.m128i_i16[0];
        v21 = Src;
        Src = v107;
        v107 = v115;
        if ( v116.m128i_i8[0] < 0 )
        {
          v126(&v116, v70, v62);
          v71 = v116.m128i_i16[0];
        }
        if ( (v71 & 0x800) != 0 )
        {
          AlphaBlendBGRF(v116.m128i_i32);
          LOBYTE(v71) = v116.m128i_i8[0];
        }
        if ( (v71 & 0x10) != 0 )
        {
          MappingBGRF(v145, v146, v133, v140);
          v105 = &v140[v143];
          if ( v105 == v141 )
          {
            v105 = v142;
          }
          v140 = v105;
        }
        v127(&v116, v147, v148, v124, v132, v134, v134 + v138, v139, v128);
        v72 = v137 + v134;
        if ( v72 == v135 )
        {
          v72 = v136;
        }
        v124 += v125;
        ++v109;
        v134 = v72;
      }
      else
      {
        v36 = v30 + 1;
        v37 = v112 + ((v28 >> 5) & 0x400);
        v38 = v107 + 8;
        do
        {
          v39 = v36[1];
          v38 += 3;
          v36 += 3;
          *(v38 - 5) += *(_DWORD *)(v37 + 4 * v39);
          *(v38 - 4) += *(_DWORD *)(v37 + 4LL * *(v36 - 3));
          *(v38 - 3) += *(_DWORD *)(v37 + 4LL * *(v36 - 4));
        }
        while ( (unsigned __int64)(v38 - 2) < v32 );
        v25 = v107;
      }
      v27 = v113;
      v29 = v108;
      v28 = (unsigned __int16)*v113;
    }
    while ( *v113 );
  }
  if ( v124 == v131 )
  {
    return v109;
  }
  v40 = &Src[v108];
  v41 = *((_DWORD *)v40 - 1);
  *(_QWORD *)v40 = *(_QWORD *)(v40 - 12);
  *((_DWORD *)v40 + 2) = v41;
  v42 = *((_DWORD *)Src + 2);
  v43 = v149;
  *(_QWORD *)(Src - 12) = *(_QWORD *)Src;
  *((_DWORD *)Src - 1) = v42;
  v44 = &Src[12 * v111];
  v45 = &v21[12 * v111 + 4];
  v46 = Src - v21;
  do
  {
    v47 = (11 * *(_DWORD *)&v45[v46 + 4] - *((_DWORD *)v45 + 1) - *(_DWORD *)&v45[v46 + 16] - *(_DWORD *)&v45[v46 - 8]) >> 16;
    if ( (v47 & 0xFF00) != 0 )
    {
      LOBYTE(v47) = ~HIBYTE(v47);
    }
    *v43 = v47;
    v48 = (11 * *(_DWORD *)&v45[v46] - *(_DWORD *)&v45[v46 - 12] - *(_DWORD *)&v45[v46 + 12] - *(_DWORD *)v45) >> 16;
    if ( (v48 & 0xFF00) != 0 )
    {
      LOBYTE(v48) = ~HIBYTE(v48);
    }
    v43[1] = v48;
    v49 = (11 * *(_DWORD *)v44 - *(_DWORD *)&v45[v46 - 16] - *(_DWORD *)&v45[v46 + 8] - *((_DWORD *)v45 - 1)) >> 16;
    if ( (v49 & 0xFF00) != 0 )
    {
      LOBYTE(v49) = ~HIBYTE(v49);
    }
    v43[2] = v49;
    v44 += 12;
    v45 += 12;
    v43 += v151;
  }
  while ( v43 != v150 );
  v50 = v116.m128i_i16[0];
  if ( v116.m128i_i8[0] < 0 )
  {
    v126(&v116, v43, (unsigned __int64)v44);
    v50 = v116.m128i_i16[0];
  }
  if ( (v50 & 0x800) != 0 )
  {
    AlphaBlendBGRF(v116.m128i_i32);
    LOBYTE(v50) = v116.m128i_i8[0];
  }
  if ( (v50 & 0x10) != 0 )
  {
    MappingBGRF(v145, v146, v133, v140);
    v106 = &v140[v143];
    if ( v106 == v141 )
    {
      v106 = v142;
    }
    v140 = v106;
  }
  v127(&v116, v147, v148, v124, v132, v134, v134 + v138, v139, v128);
  return v109 + 1;
}
