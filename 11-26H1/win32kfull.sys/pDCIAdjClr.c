/*
 * XREFs of pDCIAdjClr
 * Callers:
 *     HT_CreateHalftoneBrush
 *     HT_CreateStandardMonoPattern
 *     HT_HalftoneBitmap
 * Callees:
 *     AdjustSrcDevGamma
 *     CompareMemory
 *     ComputeColorSpaceXForm
 *     DivFD6
 *     GenCMYMaskXlate
 *     Log
 *     RaisePower
 *     TintAngle
 */

__int64 __fastcall pDCIAdjClr(__int64 a1, __m128i *a2, char **a3, unsigned int a4, __int16 a5, int a6, _DWORD *a7)
{
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rax
  int v14; // r12d
  __int16 v15; // dx
  __int16 v16; // si
  _DWORD *v17; // rax
  int v18; // ebx
  __int64 v19; // xmm0_8
  __int16 v20; // ax
  __int8 v21; // edx^2
  _OWORD *v22; // r13
  __int64 v23; // xmm1_8
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  int v38; // eax
  __int16 v39; // ax
  __int16 v40; // ax
  char v41; // r15
  int v42; // eax
  __int64 v43; // rdx
  __m128i v44; // xmm2
  __int8 v46; // cl
  char v47; // al
  int v48; // ebx
  char v49; // r14
  unsigned int *v50; // r14
  unsigned __int16 epi16; // ax
  unsigned int v52; // ebx
  int v53; // r12d
  int v54; // r14d
  unsigned int v55; // ebx
  __int64 v56; // xmm0_8
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  _OWORD *v64; // r13
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  int v71; // eax
  int v72; // ebx
  int v73; // eax
  int v74; // eax
  char *v75; // r9
  _DWORD *v76; // rdx
  _DWORD *v77; // r10
  int v78; // ecx
  __int64 v79; // r8
  int v80; // eax
  __int64 v81; // xmm0_8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  __int128 v93; // xmm0
  __int128 v94; // xmm1
  __int128 v95; // xmm0
  __int128 v96; // xmm1
  int v97; // eax
  unsigned int *v99; // r8
  unsigned int i; // ecx
  unsigned int v101; // eax
  __int64 v102; // r13
  int v103; // ebx
  char v104; // r8
  unsigned __int8 v105; // r9
  char v106; // dl
  int v107; // eax
  int v108; // ecx
  char v109; // al
  char *v110; // rcx
  __int64 v111; // rax
  int v112; // ecx
  int v113; // ecx
  char v114; // al
  __int16 v115; // [rsp+30h] [rbp-D0h]
  int v116; // [rsp+30h] [rbp-D0h]
  __int128 v117; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v118; // [rsp+48h] [rbp-B8h]
  __int128 v119; // [rsp+50h] [rbp-B0h]
  __int128 v120; // [rsp+60h] [rbp-A0h]
  __int128 v121; // [rsp+70h] [rbp-90h]
  __int64 v122; // [rsp+80h] [rbp-80h]
  _DWORD *v123; // [rsp+88h] [rbp-78h]
  _DWORD *v124; // [rsp+90h] [rbp-70h]
  _DWORD *v125; // [rsp+98h] [rbp-68h]
  _DWORD *v126; // [rsp+A0h] [rbp-60h]
  _DWORD *v127; // [rsp+A8h] [rbp-58h]
  _DWORD *v128; // [rsp+B0h] [rbp-50h]
  __int64 v129; // [rsp+B8h] [rbp-48h]
  char *v130; // [rsp+C0h] [rbp-40h]
  __int128 v131; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v132; // [rsp+E0h] [rbp-20h]
  __int128 v133; // [rsp+F0h] [rbp-10h] BYREF
  __m256i v134; // [rsp+100h] [rbp+0h] BYREF
  __int128 v135; // [rsp+120h] [rbp+20h]
  __int128 v136; // [rsp+130h] [rbp+30h]
  __int128 v137; // [rsp+140h] [rbp+40h]
  __int128 v138; // [rsp+150h] [rbp+50h]
  __int128 v139; // [rsp+160h] [rbp+60h] BYREF
  __int128 v140; // [rsp+170h] [rbp+70h]
  __int128 v141; // [rsp+180h] [rbp+80h]
  __int128 v142; // [rsp+190h] [rbp+90h]
  __int128 v143; // [rsp+1A0h] [rbp+A0h]
  int v144; // [rsp+1B0h] [rbp+B0h]

  if ( a1 && (v11 = a1 + 40, *(_DWORD *)(a1 + 40) == 1414021956) )
  {
    EngAcquireSemaphore(*(HSEMAPHORE *)(a1 + 48));
    if ( !a3 )
    {
      return v11;
    }
    v12 = *(_QWORD *)(W32GetSessionState() + 112);
    v129 = v12;
    if ( (a5 & 0x200) != 0 && *(_DWORD *)(v12 + 80) )
    {
      *(_DWORD *)(v12 + 80) = 0;
      v99 = (unsigned int *)(v12 + 84);
      for ( i = 1; i < 0x100; ++i )
      {
        v101 = (i - 16777217) / i;
        *v99++ = v101;
      }
    }
    if ( a4 + 312 >= a4 )
    {
      v13 = (char *)EngAllocMem(1u, a4 + 312, 0x30355448u);
      v130 = v13;
      *a3 = v13;
      if ( v13 )
      {
        v14 = *(_DWORD *)(v11 + 184);
        v15 = a5 | 8;
        DWORD1(v119) = a6;
        v115 = v14;
        if ( (v14 & 0x80u) == 0 )
        {
          v15 = a5;
        }
        if ( HIBYTE(a6) == 1 || (v16 = v15, HIBYTE(a6) == 0xFE) && (v14 & 0x300) == 0x300 )
        {
          v16 = v15 | 0x41;
        }
        if ( (v16 & 0x10) != 0 )
        {
          v123 = (_DWORD *)(v11 + 3968);
          v124 = (_DWORD *)(v11 + 3964);
          v125 = (_DWORD *)(v11 + 3960);
          v126 = (_DWORD *)(v11 + 3980);
          v127 = (_DWORD *)(v11 + 3976);
          v17 = (_DWORD *)(v11 + 3972);
        }
        else
        {
          v123 = (_DWORD *)(v11 + 868);
          v124 = (_DWORD *)(v11 + 864);
          v125 = (_DWORD *)(v11 + 860);
          v126 = (_DWORD *)(v11 + 880);
          v127 = (_DWORD *)(v11 + 876);
          v17 = (_DWORD *)(v11 + 872);
        }
        v128 = v17;
        if ( (v16 & 8) != 0 )
        {
          v16 &= ~0x10u;
        }
        if ( !a2 )
        {
          a2 = (__m128i *)(a1 + 12);
        }
        v18 = 24;
        v19 = a2[1].m128i_i64[0];
        v20 = _mm_cvtsi128_si32(*a2);
        v117 = (__int128)*a2;
        v118 = v19;
        if ( v20 != 24 || (v21 = BYTE2(v117), (WORD1(v117) & 0xFFFC) != 0) )
        {
          v117 = DefaultCA;
          v21 = BYTE2(DefaultCA);
          v118 = 0LL;
        }
        v22 = (_OWORD *)(v11 + 220);
        v23 = *(_QWORD *)(v11 + 212);
        v121 = *(_OWORD *)(v11 + 196);
        v24 = *(_OWORD *)(v11 + 220);
        v122 = v23;
        v25 = *(_OWORD *)(v11 + 236);
        WORD1(v117) = v21 & 3;
        v131 = v24;
        v26 = *(_OWORD *)(v11 + 252);
        v132 = v25;
        v27 = *(_OWORD *)(v11 + 268);
        v133 = v26;
        v28 = *(_OWORD *)(v11 + 284);
        *(_OWORD *)v134.m256i_i8 = v27;
        v29 = *(_OWORD *)(v11 + 300);
        *(_OWORD *)&v134.m256i_u64[2] = v28;
        v30 = *(_OWORD *)(v11 + 316);
        v135 = v29;
        v31 = *(_OWORD *)(v11 + 332);
        v136 = v30;
        v32 = *(_OWORD *)(v11 + 348);
        v137 = v31;
        v33 = *(_OWORD *)(v11 + 364);
        v138 = v32;
        v34 = *(_OWORD *)(v11 + 380);
        v139 = v33;
        v35 = *(_OWORD *)(v11 + 396);
        v140 = v34;
        v36 = *(_OWORD *)(v11 + 412);
        v141 = v35;
        v37 = *(_OWORD *)(v11 + 428);
        v38 = *(_DWORD *)(v11 + 444);
        v142 = v36;
        v143 = v37;
        v144 = v38;
        if ( WORD2(v117) > 8u )
        {
          WORD2(v117) = 0;
        }
        if ( WORD3(v117) >= 0x540u )
        {
          if ( WORD3(v117) > 0xFDE8u )
          {
            WORD3(v117) = -536;
          }
        }
        else
        {
          WORD3(v117) = 1344;
        }
        if ( WORD4(v117) >= 0x540u )
        {
          if ( WORD4(v117) > 0xFDE8u )
          {
            WORD4(v117) = -536;
          }
        }
        else
        {
          WORD4(v117) = 1344;
        }
        if ( WORD5(v117) < 0x540u )
        {
          WORD5(v117) = 1344;
        }
        else if ( WORD5(v117) > 0xFDE8u )
        {
          WORD5(v117) = -536;
        }
        if ( WORD6(v117) > 0xFA0u )
        {
          WORD6(v117) = 4000;
        }
        v39 = 6000;
        if ( HIWORD(v117) < 0x1770u || (v39 = 10000, HIWORD(v117) > 0x2710u) )
        {
          HIWORD(v117) = v39;
        }
        if ( (__int16)v118 >= -100 )
        {
          if ( (__int16)v118 > 100 )
          {
            LOWORD(v118) = 100;
          }
        }
        else
        {
          LOWORD(v118) = -100;
        }
        if ( SWORD1(v118) < -100 )
        {
          WORD1(v118) = -100;
        }
        else if ( SWORD1(v118) > 100 )
        {
          WORD1(v118) = 100;
        }
        v40 = WORD2(v118);
        if ( SWORD2(v118) >= -100 )
        {
          if ( SWORD2(v118) > 100 )
          {
            v40 = 100;
            WORD2(v118) = 100;
          }
        }
        else
        {
          v40 = -100;
          WORD2(v118) = -100;
        }
        if ( SHIWORD(v118) < -100 )
        {
          HIWORD(v118) = -100;
        }
        else if ( SHIWORD(v118) > 100 )
        {
          HIWORD(v118) = 100;
        }
        if ( (v16 & 1) != 0 || v40 == -100 )
        {
          HIDWORD(v118) = 65436;
        }
        v41 = 2;
        if ( (v16 & 2) != 0 )
        {
          WORD1(v117) = v21 & 2 | 1;
        }
        LOWORD(v117) = v16 & 0x8059;
        v42 = AdjustSrcDevGamma(v11, (__int64)&v131, (unsigned __int16 *)&v117, HIBYTE(a6), v16);
        v44 = (__m128i)v117;
        if ( v42 )
        {
LABEL_50:
          v48 = v131 & 0x1007;
          LODWORD(v131) = v48;
          if ( (v16 & 0x40) != 0 )
          {
            v48 |= 0x2000u;
            LODWORD(v131) = v48;
          }
          v49 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v117, 2));
          if ( (v49 & 2) != 0 )
          {
            v102 = v129;
            if ( !*(_DWORD *)(v129 + 1104) )
            {
              *(_DWORD *)(v102 + 1104) = Log(8000000);
            }
            v48 |= 0x100u;
            v22 = (_OWORD *)(v11 + 220);
            LODWORD(v131) = v48;
          }
          if ( (v49 & 1) != 0 )
          {
            v48 |= 0x200u;
            LODWORD(v131) = v48;
          }
          v50 = (unsigned int *)(v11 + 36);
          if ( (v48 & 1) == 0 )
          {
            v50 = (unsigned int *)(v11 + 72);
          }
          if ( (((unsigned __int16)_mm_cvtsi128_si32(v44) ^ (unsigned __int16)v121) & 0x8008) != 0 )
          {
            ComputeColorSpaceXForm(v11, v50, (__int64)&v139 + 4, -1);
            v48 = v131;
          }
          epi16 = _mm_extract_epi16(v44, 2);
          if ( epi16 != WORD2(v121) )
          {
            ComputeColorSpaceXForm(v11, (unsigned int *)(v11 + 36), (__int64)&v134.m256i_i64[2] + 4, epi16);
            v48 = v131;
          }
          if ( (v48 & 0x2000) != 0 || (unsigned int)CompareMemory((__int64)v50, (char *)(v11 + 36), 36) )
          {
            v52 = v48 & 0xFFFF7FFF;
          }
          else
          {
            v52 = v48 | 0x8000;
          }
          v53 = 100 * _mm_extract_epi16(v44, 6);
          v54 = 100 * _mm_extract_epi16(v44, 7);
          v134.m256i_i64[0] = __PAIR64__(v54, v53);
          if ( v53 || v54 != 1000000 )
          {
            v55 = v52 | 8;
            LODWORD(v131) = v55;
            v134.m256i_i32[2] = DivFD6(0, v53);
            v134.m256i_i32[3] = DivFD6(0, 1000000 - v54);
            v134.m256i_i32[4] = DivFD6(1000000, v54 - v53);
          }
          else
          {
            v55 = v52 & 0xFFFFFFF7;
            *(__int64 *)((char *)v134.m256i_i64 + 4) = 1000000LL;
            LODWORD(v131) = v55;
            v134.m256i_i32[0] = 0;
            *(__int64 *)((char *)&v134.m256i_i64[1] + 4) = 0LL;
          }
          if ( (_WORD)v118 )
          {
            v55 |= 0x10u;
            HIDWORD(v132) = RaisePower(1015000, (__int16)v118, 2);
            LODWORD(v131) = v55;
          }
          if ( WORD1(v118) )
          {
            v55 |= 0x20u;
            LODWORD(v131) = v55;
            LODWORD(v133) = 3750 * SWORD1(v118);
          }
          if ( (v55 & 0x2000) != 0 )
          {
            LOWORD(v14) = v115;
          }
          else
          {
            DWORD1(v133) = 10000 * (SWORD2(v118) + 100);
            if ( DWORD1(v133) != 1000000 )
            {
              v55 |= 0x40u;
              LODWORD(v131) = v55;
            }
            if ( HIWORD(v118) )
            {
              TintAngle(SHIWORD(v118), v43, (int *)&v133 + 2, (int *)&v133 + 3);
              v55 = v131 | 0x80;
              LODWORD(v131) = v131 | 0x80;
            }
            LOWORD(v14) = v115;
            if ( (v115 & 4) != 0 && (v55 & 0x1001) == 0x1000 )
            {
              v55 |= 0x400u;
              LODWORD(v131) = v55;
              if ( (v115 & 1) != 0 )
              {
                v55 |= 0x800u;
                LODWORD(v131) = v55;
              }
            }
          }
          v56 = v118;
          v57 = v132;
          *(__m128i *)(v11 + 196) = v44;
          *(_QWORD *)(v11 + 212) = v56;
          *v22 = v131;
          v58 = v133;
          v22[1] = v57;
          v59 = *(_OWORD *)v134.m256i_i8;
          v22[2] = v58;
          v60 = *(_OWORD *)&v134.m256i_u64[2];
          v22[3] = v59;
          v61 = v135;
          v22[4] = v60;
          v62 = v136;
          v22[5] = v61;
          v63 = v137;
          v22[6] = v62;
          v64 = v22 + 8;
          v65 = v138;
          *(v64 - 1) = v63;
          v66 = v139;
          *v64 = v65;
          v67 = v140;
          v64[1] = v66;
          v68 = v141;
          v64[2] = v67;
          v69 = v142;
          v64[3] = v68;
          v70 = v143;
          v71 = v144;
          v64[4] = v69;
          v64[5] = v70;
          *((_DWORD *)v64 + 24) = v71;
        }
        else
        {
          v43 = 0LL;
          while ( v18-- )
          {
            v46 = *((_BYTE *)&v117 + v43);
            v47 = *((_BYTE *)&v121 + v43++);
            if ( v46 != v47 )
            {
              goto LABEL_50;
            }
          }
          v55 = v131;
        }
        v72 = v55 & 0x3DB4BFFF;
        LODWORD(v131) = v72;
        if ( (v72 & 0x97FE) == 0 )
        {
          v72 |= 0x80000000;
          LODWORD(v131) = v72;
        }
        if ( (v72 & 0x84C0) == 0 || (v72 & 0x2000) != 0 )
        {
          v72 |= 0x40000000u;
          LODWORD(v131) = v72;
        }
        if ( (v14 & 0x1000) != 0 || (v16 & 0x20) != 0 )
        {
          v72 |= 0x80000u;
          LODWORD(v131) = v72;
        }
        v73 = v72;
        if ( (v16 & 0x80u) == 0 )
        {
LABEL_80:
          if ( (v16 & 4) != 0 )
          {
            v72 |= 0x4000u;
            LODWORD(v131) = v72;
          }
          HIDWORD(v120) = 1000000;
          v122 = 0LL;
          LODWORD(v119) = 67372032;
          BYTE4(v119) = 3;
          v121 = 0LL;
          if ( (v72 & 0x2000) != 0 )
          {
            v72 |= 0x40000u;
            LOBYTE(v119) = 1;
            LODWORD(v131) = v72;
            v74 = 0xFFFF;
            DWORD1(v120) = 0;
          }
          else
          {
            DWORD1(v120) = 4096;
            v74 = 4095;
          }
          DWORD2(v119) = v74;
          HIDWORD(v119) = v74;
          LODWORD(v120) = v74;
          switch ( BYTE7(v119) )
          {
            case 1u:
              BYTE6(v119) = 0;
              goto LABEL_92;
            case 2u:
LABEL_145:
              LODWORD(v121) = 0x100000;
              *(_QWORD *)((char *)&v121 + 4) = 0x40000000200000LL;
              HIDWORD(v121) = 0x10000;
              v122 = 0x4000000020000LL;
              WORD1(v119) = 1541;
              DWORD1(v120) = 0;
              goto LABEL_92;
            case 5u:
            case 6u:
              *(_QWORD *)&v120 = 255LL;
              WORD1(v119) = 0;
              BYTE1(v119) = 0;
              *((_QWORD *)&v119 + 1) = 0xFF000000FFLL;
              *(_QWORD *)((char *)&v121 + 4) = 0x200000001LL;
              goto LABEL_92;
            case 0xFCu:
              if ( BYTE6(v119) )
              {
                v114 = BYTE6(v119);
                if ( BYTE6(v119) != 4 )
                {
                  v114 = 0;
                }
                BYTE6(v119) = v114;
              }
              LODWORD(v120) = 126975;
              *((_QWORD *)&v119 + 1) = 0x3EFFF0001EFFFLL;
              *(_QWORD *)&v121 = 0x7E00000001F0000LL;
              *((_QWORD *)&v121 + 1) = -134217728LL;
              v122 = -1LL;
              WORD1(v119) = 3849;
              goto LABEL_92;
            case 0xFDu:
              *(_QWORD *)&v121 = 0x3E00000001F0000LL;
              LODWORD(v120) = 126975;
              *((_QWORD *)&v119 + 1) = 0x1EFFF0001EFFFLL;
              v122 = 0x7FFF7FFF7FFF7FFFLL;
              *((_QWORD *)&v121 + 1) = 0x7FFF7FFF7C000000LL;
              WORD1(v119) = 3593;
              goto LABEL_92;
          }
          if ( BYTE7(v119) != 254 )
          {
            if ( BYTE7(v119) != 255 )
            {
LABEL_92:
              v75 = v130;
              v76 = v123;
              v77 = v124;
              v78 = DstOrderTable[BYTE6(v119)];
              v79 = BYTE1(v78);
              *(_OWORD *)(v130 + 24) = v119;
              DWORD2(v120) = v78;
              v80 = *((_DWORD *)&v121 + BYTE1(v78));
              v81 = v118;
              *(_OWORD *)(v75 + 40) = v120;
              *(__m128i *)v75 = v44;
              *((_QWORD *)v75 + 2) = v81;
              *v76 = v80;
              v82 = BYTE2(v78);
              v83 = HIBYTE(v78);
              *v77 = *((_DWORD *)&v121 + v82);
              *v125 = *((_DWORD *)&v121 + v83);
              *v126 = *((_DWORD *)&v121 + v79 + 3);
              *v127 = *((_DWORD *)&v121 + v82 + 3);
              *v128 = *((_DWORD *)&v121 + v83 + 3);
              v84 = v132;
              *(_OWORD *)(v75 + 56) = v131;
              v85 = v133;
              *(_OWORD *)(v75 + 72) = v84;
              v86 = *(_OWORD *)v134.m256i_i8;
              *(_OWORD *)(v75 + 88) = v85;
              v87 = *(_OWORD *)&v134.m256i_u64[2];
              *(_OWORD *)(v75 + 104) = v86;
              v88 = v135;
              *(_OWORD *)(v75 + 120) = v87;
              v89 = v136;
              *(_OWORD *)(v75 + 136) = v88;
              v90 = v137;
              *(_OWORD *)(v75 + 152) = v89;
              v91 = v138;
              *(_OWORD *)(v75 + 168) = v90;
              v92 = v139;
              *(_OWORD *)(v75 + 184) = v91;
              v93 = v140;
              *(_OWORD *)(v75 + 200) = v92;
              v94 = v141;
              *(_OWORD *)(v75 + 216) = v93;
              v95 = v142;
              *(_OWORD *)(v75 + 232) = v94;
              v96 = v143;
              v97 = v144;
              *(_OWORD *)(v75 + 248) = v95;
              *(_OWORD *)(v75 + 264) = v96;
              *((_DWORD *)v75 + 70) = v97;
              *((_QWORD *)v75 + 36) = v11 + 32;
              *((_QWORD *)v75 + 37) = v11 + 808;
              *((_QWORD *)v75 + 38) = v11 + 832;
              return v11;
            }
            BYTE6(v119) = 4;
            LODWORD(v131) = v72 | 0x4000;
            goto LABEL_145;
          }
          if ( (v14 & 0x100) == 0 )
          {
            *(_QWORD *)&v121 = 0x38000000070000LL;
            LODWORD(v120) = 20479;
            *((_QWORD *)&v119 + 1) = 0x4FFF00004FFFLL;
            LODWORD(v131) = v72 & 0xFFFEFFFF;
            DWORD2(v121) = 29360128;
            WORD1(v119) = 2567;
            BYTE6(v119) = 4;
            goto LABEL_92;
          }
          v103 = v72 | 0x10000;
          LOWORD(v116) = 0;
          LODWORD(v131) = v103;
          if ( *(_BYTE *)(v11 + 804) )
          {
            GenCMYMaskXlate(
              (_DWORD *)(v11 + 548),
              v14 & 0x2000,
              *(unsigned __int8 *)(v11 + 448),
              *(unsigned __int8 *)(v11 + 449),
              *(unsigned __int8 *)(v11 + 450));
            *(_BYTE *)(v11 + 804) = 0;
          }
          if ( (v14 & 0x2000) != 0 )
          {
            LOWORD(v116) = -254;
          }
          else
          {
            v41 = 0;
          }
          HIBYTE(v116) = -((v14 & 0x2000) != 0);
          BYTE2(v116) = *(_BYTE *)(v11 + 452) ^ HIBYTE(v116);
          if ( (v14 & 0x200) != 0 )
          {
            WORD3(v119) = -1280;
            *(_QWORD *)((char *)&v121 + 4) = 0xFF000000FF0000LL;
            LODWORD(v121) = 16711680;
LABEL_172:
            HIDWORD(v122) = v116;
            LODWORD(v122) = v116;
            HIDWORD(v121) = v116;
            goto LABEL_92;
          }
          v104 = 7;
          v105 = *(_BYTE *)(v11 + 453);
          v106 = 10;
          v107 = (*(unsigned __int8 *)(v11 + 450) << 12) - 1;
          WORD1(v119) = 2567;
          DWORD2(v119) = v107;
          HIDWORD(v119) = (*(unsigned __int8 *)(v11 + 449) << 12) - 1;
          LODWORD(v120) = (*(unsigned __int8 *)(v11 + 448) << 12) - 1;
          LODWORD(v121) = *(unsigned __int16 *)(v11 + 458);
          DWORD1(v121) = *(unsigned __int16 *)(v11 + 456);
          DWORD2(v121) = *(unsigned __int16 *)(v11 + 454);
          if ( (unsigned int)v105 - 4 < 2 )
          {
            if ( v105 == 4 )
            {
              BYTE7(v119) = -7;
            }
            else
            {
              BYTE7(v119) = -8;
              v41 |= 1u;
            }
            v103 |= 0x400000u;
            LOBYTE(v116) = v41 & 3;
            v110 = (char *)*(&p8BPPXlate + (v41 & 3));
            v111 = 292LL;
            if ( v105 != 4 )
            {
              v111 = 365LL;
            }
            BYTE2(v116) = v110[v111];
            v109 = *v110;
            v108 = 249 - (v105 != 4);
          }
          else
          {
            WORD1(v119) = 2310;
            v108 = 250;
            BYTE7(v119) = -6;
            v104 = 6;
            v106 = 9;
            if ( (v14 & 0x2000) == 0 )
            {
LABEL_164:
              if ( *(_DWORD *)(v11 + 472) )
              {
                HIDWORD(v120) = *(_DWORD *)(v11 + 472);
                LODWORD(v131) = v103 | 0x20000;
                BYTE1(v119) = 0;
                BYTE2(v119) = v104 - 4;
                BYTE3(v119) = v106 - 4;
                v112 = v108 - 248;
                if ( v112 )
                {
                  v113 = v112 - 1;
                  if ( v113 )
                  {
                    if ( v113 == 1 )
                    {
                      BYTE7(v119) = -9;
                    }
                  }
                  else
                  {
                    BYTE7(v119) = -10;
                  }
                }
                else
                {
                  BYTE7(v119) = -11;
                }
              }
              BYTE6(v119) = 0;
              goto LABEL_172;
            }
            v103 |= 0x2000000u;
            BYTE2(v116) = *(_BYTE *)(v11 + 803);
            v109 = *(_BYTE *)(v11 + 548);
          }
          HIBYTE(v116) = v109;
          LODWORD(v131) = v103;
          goto LABEL_164;
        }
        v72 |= 0x100000u;
        LODWORD(v131) = v72;
        if ( (v16 & 0x100) != 0 )
        {
          v72 = v73 | 0x300000;
        }
        else
        {
          if ( (v16 & 0x200) != 0 )
          {
            v72 = v73 | 0x900000;
            LODWORD(v131) = v73 | 0x900000;
          }
          if ( (v16 & 0x400) == 0 )
          {
            goto LABEL_80;
          }
          v72 |= 0x1000000u;
        }
        LODWORD(v131) = v72;
        goto LABEL_80;
      }
    }
    *a7 = -2;
    EngReleaseSemaphore(*(HSEMAPHORE *)(v11 + 8));
  }
  else
  {
    *a7 = -12;
  }
  return 0LL;
}
