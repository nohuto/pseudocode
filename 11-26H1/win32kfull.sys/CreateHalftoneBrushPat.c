/*
 * XREFs of CreateHalftoneBrushPat
 * Callers:
 *     HT_CreateHalftoneBrush
 * Callees:
 *     CachedHalftonePattern
 *     ComputeBGRMappingTable
 *     ComputeRGBLUTAA
 *     memmove
 *     memset_0
 */

__int64 __fastcall CreateHalftoneBrushPat(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, int a5)
{
  __int64 v8; // r12
  unsigned int v10; // edi
  int v11; // edx
  unsigned int v12; // r14d
  int v13; // edi
  __int64 v14; // rcx
  unsigned int v15; // r15d
  unsigned int v16; // r12d
  unsigned int v17; // ebx
  unsigned int v18; // ecx
  unsigned int v19; // r12d
  __int64 v20; // rcx
  __int64 v21; // rdx
  _BYTE *v22; // rax
  unsigned int v23; // r8d
  _BYTE *v24; // r10
  _BYTE *v25; // r12
  unsigned int v26; // r13d
  unsigned __int16 *v27; // r14
  unsigned int v28; // r11d
  unsigned __int16 *v29; // r10
  char v30; // dl
  unsigned int v31; // ecx
  _BYTE *v32; // r10
  _BYTE *v33; // r13
  unsigned int v34; // r11d
  unsigned __int16 *v35; // r10
  char v36; // dl
  unsigned int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _BYTE *v40; // rax
  unsigned int v41; // r8d
  _BYTE *v42; // r10
  _BYTE *v43; // r12
  unsigned int v44; // r13d
  unsigned __int16 *v45; // r14
  unsigned int v46; // r11d
  unsigned __int16 *v47; // r10
  unsigned int v48; // edx
  char v49; // al
  unsigned int v50; // ecx
  unsigned int v51; // r13d
  char *v52; // r15
  unsigned int v53; // r14d
  unsigned int v54; // eax
  __int64 v55; // rbx
  const void *v56; // r14
  int i; // edi
  char v58; // r8
  __int64 v59; // rax
  unsigned int v60; // r11d
  __int64 v61; // rcx
  int v62; // r14d
  unsigned __int16 *v63; // r13
  unsigned int v64; // r11d
  unsigned __int16 *v65; // r10
  unsigned int v66; // ecx
  int v67; // r11d
  unsigned int v68; // r14d
  int v69; // edi
  int v70; // r13d
  int v71; // esi
  char v72; // dl
  int v73; // eax
  unsigned int v74; // ecx
  char v75; // dl
  int v76; // ecx
  _BYTE *v77; // rax
  char v78; // dl
  unsigned int v79; // r8d
  char v80; // r9
  __int64 v81; // rax
  unsigned int v82; // r13d
  __int64 v83; // rcx
  int v84; // r14d
  unsigned __int16 *v85; // r15
  unsigned int v86; // r13d
  unsigned __int16 *v87; // r11
  unsigned int v88; // r10d
  _BYTE *v89; // r15
  char v90; // dl
  int v91; // eax
  unsigned int v92; // ecx
  int v93; // r10d
  int v94; // edx
  unsigned __int16 *v95; // r11
  unsigned int v96; // ecx
  unsigned int v97; // ecx
  unsigned int v98; // ecx
  unsigned int v99; // ecx
  unsigned int v100; // ecx
  unsigned int v101; // ecx
  unsigned int v102; // ecx
  __int64 v104; // rcx
  unsigned int v105; // r11d
  __int64 v106; // rdx
  int v107; // r14d
  unsigned __int16 *v108; // rax
  unsigned int v109; // r11d
  unsigned __int16 *v110; // r10
  unsigned int v111; // r13d
  _BYTE *v112; // r11
  int v113; // eax
  unsigned __int64 v114; // r8
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // r13
  __int64 v118; // r8
  _BYTE *v119; // r10
  unsigned int v120; // r11d
  unsigned __int16 *v121; // r8
  int v122; // eax
  unsigned __int64 v123; // rdx
  __int64 v124; // rcx
  unsigned int v125; // r11d
  __int64 v126; // rdx
  int v127; // r14d
  unsigned __int16 *v128; // rax
  unsigned int v129; // r11d
  unsigned __int16 *v130; // r10
  unsigned int v131; // r13d
  _DWORD *v132; // r11
  unsigned int v133; // edx
  int v134; // eax
  int v135; // ecx
  int v136; // r10d
  __int64 v137; // r15
  __int64 v138; // r11
  __int64 v139; // rdx
  _BYTE *v140; // r8
  unsigned int v141; // r9d
  unsigned __int16 *v142; // rdx
  int v143; // eax
  __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // r13
  __int64 v147; // r8
  _BYTE *v148; // r10
  unsigned int v149; // r11d
  unsigned __int16 *v150; // r14
  unsigned __int16 *v151; // r8
  int v152; // eax
  unsigned __int64 v153; // rdx
  __int64 v154; // rdx
  __int64 v155; // rax
  __int64 v156; // r10
  _BYTE *v157; // r11
  unsigned int v158; // r13d
  unsigned __int16 *v159; // r10
  int v160; // eax
  char v161; // dl
  unsigned int v162; // ecx
  __int64 v163; // rax
  __int64 v164; // rcx
  __int64 v165; // r13
  __int64 v166; // r8
  _BYTE *v167; // r10
  unsigned int v168; // r11d
  unsigned __int16 *v169; // r14
  unsigned __int16 *v170; // r8
  int v171; // eax
  unsigned __int64 v172; // rdx
  unsigned int v173; // [rsp+30h] [rbp-91h]
  unsigned int v174; // [rsp+30h] [rbp-91h]
  unsigned int v175; // [rsp+30h] [rbp-91h]
  unsigned int v176; // [rsp+30h] [rbp-91h]
  unsigned int v177; // [rsp+34h] [rbp-8Dh]
  int v178; // [rsp+34h] [rbp-8Dh]
  int v179; // [rsp+34h] [rbp-8Dh]
  int v180; // [rsp+38h] [rbp-89h]
  __int16 v181; // [rsp+3Ch] [rbp-85h] BYREF
  unsigned __int8 v182; // [rsp+3Eh] [rbp-83h]
  __int128 v183; // [rsp+40h] [rbp-81h]
  __int64 v184; // [rsp+50h] [rbp-71h]
  int v185; // [rsp+58h] [rbp-69h]
  unsigned __int16 *v186; // [rsp+60h] [rbp-61h]
  _BYTE *v187; // [rsp+68h] [rbp-59h]
  unsigned __int64 v188; // [rsp+70h] [rbp-51h]
  unsigned int v189; // [rsp+78h] [rbp-49h]
  unsigned int v190; // [rsp+7Ch] [rbp-45h]
  _QWORD v191[3]; // [rsp+80h] [rbp-41h] BYREF
  int v192; // [rsp+98h] [rbp-29h]
  unsigned __int8 v193; // [rsp+A5h] [rbp-1Ch]
  unsigned __int8 v194; // [rsp+A6h] [rbp-1Bh]
  unsigned __int8 v195; // [rsp+A7h] [rbp-1Ah]
  int v196; // [rsp+D0h] [rbp+Fh]
  unsigned int v197; // [rsp+D4h] [rbp+13h]
  unsigned int v198; // [rsp+120h] [rbp+5Fh]
  unsigned int v199; // [rsp+120h] [rbp+5Fh]
  unsigned int v200; // [rsp+120h] [rbp+5Fh]
  int v201; // [rsp+120h] [rbp+5Fh]
  _BYTE *v202; // [rsp+120h] [rbp+5Fh]
  _WORD *v203; // [rsp+120h] [rbp+5Fh]
  __int64 v204; // [rsp+120h] [rbp+5Fh]
  _BYTE *v206; // [rsp+138h] [rbp+77h]

  v8 = 0LL;
  memset_0(v191, 0, 0x48uLL);
  v181 = 0;
  v182 = 0;
  ComputeRGBLUTAA(a1, (__int128 *)a3, (int *)(a1 + 3956));
  v10 = -10005;
  if ( (unsigned int)ComputeBGRMappingTable(a1, a3, a2, &v181) == 1 )
  {
    v197 = CachedHalftonePattern(a1, a3, (__int64)v191, 0, 0, 0);
    v10 = v197;
    if ( (int)v197 > 0 )
    {
      v11 = *(_DWORD *)(a3 + 56);
      v12 = *(unsigned __int16 *)(a1 + 166);
      v13 = *(unsigned __int16 *)(a1 + 170);
      v177 = v12;
      v184 = *(_QWORD *)(a1 + 3976);
      v185 = v11;
      v183 = *(_OWORD *)(a1 + 3960);
      if ( (v11 & 0x400000) != 0 )
      {
        v8 = (__int64)*(&p8BPPXlate + BYTE12(v183));
      }
      v14 = a1 + 548;
      v180 = v11 & 0x2000000;
      if ( (v11 & 0x2000000) == 0 )
      {
        v14 = v8;
      }
      v186 = (unsigned __int16 *)v14;
      v15 = *(_DWORD *)(a1 + 4LL * (unsigned __int8)v181 + 3984);
      v16 = *(_DWORD *)(a1 + 4LL * ((unsigned int)HIBYTE(v181) + 256) + 3984);
      v173 = v16;
      v17 = *(_DWORD *)(a1 + 4LL * ((unsigned int)v182 + 512) + 3984);
      EngReleaseSemaphore(*(HSEMAPHORE *)(a1 + 8));
      v18 = *(unsigned __int8 *)(a3 + 31);
      if ( v18 > 0xF8 )
      {
        v97 = v18 - 249;
        if ( v97 )
        {
          v98 = v97 - 1;
          if ( !v98 )
          {
            if ( v13 )
            {
              v144 = a5;
              if ( v180 )
              {
                v145 = v192;
                v146 = v191[0];
                do
                {
                  v147 = v146;
                  v148 = a4;
                  v146 += v145;
                  a4 += v144;
                  --v13;
                  v149 = v12;
                  if ( v12 )
                  {
                    v150 = v186;
                    v151 = (unsigned __int16 *)(v147 + 2);
                    do
                    {
                      v152 = *v151;
                      v153 = (v15 - *(v151 - 1)) & 0x30000 | (unsigned __int64)((v17 - v151[1]) & 0xE00000);
                      v151 += 3;
                      *v148++ = *((_BYTE *)v150 + (((v16 - v152) & 0x1C0000 | v153) >> 16));
                      --v149;
                    }
                    while ( v149 );
                    v12 = v177;
                    v144 = a5;
                    v145 = v192;
                  }
                }
                while ( v13 );
              }
              else
              {
                v154 = v192;
                v155 = v191[0];
                do
                {
                  v156 = v155;
                  v157 = a4;
                  v155 += v154;
                  a4 += v144;
                  --v13;
                  v204 = v155;
                  v158 = v12;
                  if ( v12 )
                  {
                    v159 = (unsigned __int16 *)(v156 + 2);
                    do
                    {
                      v160 = *v159;
                      v161 = ((v17 - v159[1]) >> 16) & 0xE0;
                      v162 = (v15 - *(v159 - 1)) >> 16;
                      v159 += 3;
                      *v157++ = ((v16 - v160) >> 16) & 0x1C | v162 & 3 | v161;
                      --v158;
                    }
                    while ( v158 );
                    v155 = v204;
                    v144 = a5;
                    v154 = v192;
                  }
                }
                while ( v13 );
              }
            }
            return v197;
          }
          v99 = v98 - 1;
          if ( !v99 )
          {
            v136 = dwGrayIdxHB[(unsigned __int8)((unsigned __int16)(v15 + v17 + v16) >> 8)]
                 + (unsigned __int16)wGrayIdxLB[(unsigned __int8)(v15 + v17 + v16)];
            if ( v13 )
            {
              v137 = v192;
              v138 = v191[0];
              do
              {
                v139 = v138;
                v140 = a4;
                v138 += v137;
                a4 += a5;
                --v13;
                v141 = v12;
                if ( v12 )
                {
                  v142 = (unsigned __int16 *)(v139 + 2);
                  do
                  {
                    v143 = *v142;
                    v142 += 3;
                    *v140++ = BYTE13(v183) ^ ((unsigned int)(v136 - v143) >> 12);
                    --v141;
                  }
                  while ( v141 );
                }
              }
              while ( v13 );
            }
            return v197;
          }
          v100 = v99 - 1;
          if ( !v100 || (v101 = v100 - 1) == 0 )
          {
            if ( v13 )
            {
              v124 = v192;
              v125 = v12;
              v126 = a5;
              v127 = v12 & 1;
              v128 = (unsigned __int16 *)v191[0];
              v129 = v125 >> 1;
              LODWORD(v186) = v129;
              do
              {
                v130 = v128;
                v203 = a4;
                a4 += v126;
                --v13;
                v188 = (unsigned __int64)v128 + v124;
                v131 = v129;
                if ( v129 )
                {
                  v132 = v203;
                  do
                  {
                    v133 = DWORD2(v183) & (v17 - v130[5]) | (((unsigned int)v183 & (v15 - *v130) | DWORD1(v183) & (v16 - v130[1]) | DWORD2(v183) & (v17 - v130[2])) >> 16);
                    v134 = v130[3];
                    v135 = DWORD1(v183) & (v16 - v130[4]);
                    v130 += 6;
                    *v132++ = HIDWORD(v183) ^ (v183 & (v15 - v134) | v135 | v133);
                    --v131;
                  }
                  while ( v131 );
                  v203 = v132;
                  v129 = (unsigned int)v186;
                }
                if ( v127 )
                {
                  *v203 = HIWORD(v183) ^ (WORD1(v183) & ((v15 - *v130) >> 16) | WORD3(v183) & ((v16 - v130[1]) >> 16) | WORD5(v183) & ((v17 - v130[2]) >> 16));
                }
                v128 = (unsigned __int16 *)v188;
                v124 = v192;
                v126 = a5;
              }
              while ( v13 );
            }
            return v197;
          }
          v102 = v101 - 1;
          if ( !v102 )
          {
            if ( v13 )
            {
              v115 = v192;
              v116 = a5;
              v117 = v191[0];
              do
              {
                v118 = v117;
                v119 = a4;
                v117 += v115;
                a4 += v116;
                --v13;
                v120 = v12;
                if ( v12 )
                {
                  v121 = (unsigned __int16 *)(v118 + 4);
                  do
                  {
                    v122 = *v121;
                    v123 = (v16 - *(v121 - 1)) & 0x380000 | (unsigned __int64)((v15 - *(v121 - 2)) & 0x1C00000);
                    v121 += 3;
                    *v119++ = VGA256Xlate[((v17 - v122) & 0x70000 | v123) >> 16];
                    --v120;
                  }
                  while ( v120 );
                  v12 = v177;
                  v115 = v192;
                  v116 = a5;
                }
              }
              while ( v13 );
            }
            return v197;
          }
          if ( v102 == 1 )
          {
            if ( v13 )
            {
              v104 = v192;
              v105 = v12;
              v106 = a5;
              v107 = v12 & 1;
              v108 = (unsigned __int16 *)v191[0];
              v109 = v105 >> 1;
              LODWORD(v186) = v109;
              v179 = v107;
              do
              {
                v110 = v108;
                v202 = a4;
                a4 += v106;
                --v13;
                v188 = (unsigned __int64)v108 + v104;
                v111 = v109;
                if ( v109 )
                {
                  v112 = v202;
                  do
                  {
                    v113 = *v110;
                    v114 = (unsigned int)v184 & (v16 - v110[4]) | HIDWORD(v184) & (v17 - v110[5]) | DWORD1(v183) & (v16 - v110[1]) | DWORD2(v183) & (v17 - v110[2]) | (unsigned __int64)(HIDWORD(v183) & (v15 - v110[3]));
                    v110 += 6;
                    *v112++ = VGA16Xlate[(((unsigned int)v183 & (v15 - v113) | v114) ^ 0x770000) >> 16];
                    --v111;
                  }
                  while ( v111 );
                  v107 = v179;
                  v202 = v112;
                  v109 = (unsigned int)v186;
                }
                if ( v107 )
                {
                  *v202 = VGA16Xlate[(((unsigned int)v183 & (v15 - *v110) | DWORD1(v183) & (v16 - v110[1]) | (unsigned __int64)(DWORD2(v183) & (v17 - v110[2]))) ^ 0x700000) >> 16];
                }
                v108 = (unsigned __int16 *)v188;
                v104 = v192;
                v106 = a5;
              }
              while ( v13 );
            }
            return v197;
          }
          return 4294967285LL;
        }
      }
      else if ( v18 != 248 )
      {
        if ( v18 == 1 )
        {
          v79 = ((v15 + v17 + v16) ^ 0xFFF0) >> 4;
          v80 = -((v185 & 0x4000) == 0);
          if ( v13 )
          {
            v81 = v192;
            v82 = v12;
            v83 = a5;
            v84 = v12 & 7;
            v85 = (unsigned __int16 *)v191[0];
            v86 = v82 >> 3;
            do
            {
              v87 = v85;
              v187 = a4;
              v85 = (unsigned __int16 *)((char *)v85 + v81);
              a4 += v83;
              --v13;
              v186 = v85;
              v88 = v86;
              if ( v86 )
              {
                v89 = v187;
                do
                {
                  v90 = ((v79 - v87[7]) >> 16) & 0x20 | ((v79 - v87[16]) >> 16) & 4 | ((v79 - v87[19]) >> 16) & 2 | ((v79 - v87[4]) >> 16) & 0x40 | ((v79 - v87[22]) >> 16) & 1 | ((v79 - v87[1]) >> 16) & 0x80;
                  v91 = v87[10];
                  v92 = (v79 - v87[13]) >> 16;
                  v87 += 24;
                  *v89++ = v80 ^ (((v79 - v91) >> 16) & 0x10 | v92 & 8 | v90);
                  --v88;
                }
                while ( v88 );
                v187 = v89;
                v85 = v186;
              }
              v93 = v84;
              if ( v84 )
              {
                v94 = 0;
                v95 = v87 + 1;
                do
                {
                  v96 = v79 - *v95;
                  v95 += 3;
                  v94 = (2 * v94) | v96 & 0x10000;
                  --v93;
                }
                while ( v93 );
                v201 = v94;
                v85 = v186;
                BYTE2(v201) = v80 ^ BYTE2(v94);
                *v187 = (unsigned int)(v201 << (8 - v84)) >> 16;
              }
              v81 = v192;
              v83 = a5;
            }
            while ( v13 );
          }
          return v197;
        }
        if ( v18 == 2 )
        {
          v58 = (v185 & 0x4000) == 0 ? 0x77 : 0;
          if ( v13 )
          {
            v59 = v192;
            v60 = v12;
            v61 = a5;
            v62 = v12 & 1;
            v63 = (unsigned __int16 *)v191[0];
            v64 = v60 >> 1;
            LODWORD(v186) = v64;
            v178 = v62;
            do
            {
              --v13;
              v187 = a4;
              a4 += v61;
              v196 = v13;
              v65 = v63;
              v206 = a4;
              v63 = (unsigned __int16 *)((char *)v63 + v59);
              v66 = v64;
              v188 = (unsigned __int64)v63;
              if ( v64 )
              {
                v67 = HIWORD(DWORD2(v183));
                v68 = WORD1(v184);
                v185 = HIWORD(DWORD1(v183));
                v69 = HIWORD(DWORD1(v183));
                v70 = HIWORD(HIDWORD(v184));
                v71 = HIWORD(HIDWORD(v183));
                v176 = WORD1(v183);
                do
                {
                  v200 = v66 - 1;
                  v72 = v67 & ((v17 - v65[2]) >> 16) | v68 & ((v16 - v65[4]) >> 16) | v69 & ((v16 - v65[1]) >> 16) | v71 & ((v15 - v65[3]) >> 16);
                  v73 = *v65;
                  v74 = (v17 - v65[5]) >> 16;
                  v65 += 6;
                  v75 = v70 & v74 | v72;
                  v76 = v15 - v73;
                  v77 = v187;
                  v78 = v176 & BYTE2(v76) | v75;
                  v66 = v200;
                  *v187 = v58 ^ v78;
                  v187 = v77 + 1;
                }
                while ( v200 );
                v13 = v196;
                a4 = v206;
                v62 = v178;
                v64 = (unsigned int)v186;
                v63 = (unsigned __int16 *)v188;
              }
              if ( v62 )
              {
                *v187 = v58 ^ (BYTE2(v183) & ((v15 - *v65) >> 16) | BYTE6(v183) & ((v16 - v65[1]) >> 16) | BYTE10(v183) & ((v17 - v65[2]) >> 16));
              }
              v59 = v192;
              v61 = a5;
            }
            while ( v13 );
          }
          return v197;
        }
        v19 = 3;
        switch ( v18 )
        {
          case 5u:
          case 6u:
            a4[v193] = ~(_BYTE)v17;
            a4[v194] = ~(_BYTE)v173;
            a4[v195] = ~(_BYTE)v15;
            if ( (_BYTE)v18 == 5 )
            {
              v51 = 3 * v12;
            }
            else
            {
              v19 = 4;
              a4[3] = 0;
              v51 = 4 * v12;
            }
            v52 = &a4[v19];
            v53 = v51 - v19;
            if ( v51 != v19 )
            {
              do
              {
                v54 = v53;
                if ( v19 <= v53 )
                {
                  v54 = v19;
                }
                v55 = v54;
                memmove(v52, a4, v54);
                v52 += v55;
                v19 += v55;
                v53 -= v55;
              }
              while ( v53 );
            }
            v56 = a4;
            for ( i = v13 - 1; i; --i )
            {
              a4 += a5;
              memmove(a4, v56, v51);
            }
            return v197;
          case 0xF5u:
          case 0xF6u:
            if ( v13 )
            {
              v38 = v192;
              v39 = a5;
              v40 = (_BYTE *)v191[0];
              v41 = v173;
              do
              {
                v42 = v40;
                v43 = a4;
                v40 += v38;
                a4 += v39;
                --v13;
                v187 = v40;
                v44 = v12;
                if ( v12 )
                {
                  v45 = v186;
                  v188 = __PAIR64__(v41, v17);
                  v190 = v15;
                  v189 = v15;
                  v46 = *((_DWORD *)&v188
                        + ((v17 >= v41) | (unsigned __int64)(*((_DWORD *)&v188 + (v17 >= v41)) >= v15 ? 2 : 0))) >> 21;
                  v47 = (unsigned __int16 *)(v42 + 2);
                  do
                  {
                    v48 = v47[1];
                    --v44;
                    v49 = BYTE14(v183);
                    if ( v46 < v48 )
                    {
                      v50 = *v47;
                      v185 = v50;
                      if ( v46 < v50 )
                      {
                        v175 = *(v47 - 1);
                        if ( v46 >= v175 )
                        {
                          v49 = BYTE14(v183);
                        }
                        else
                        {
                          v49 = *((_BYTE *)v45
                                + (((unsigned __int16)(v15 - v175) & (unsigned __int16)(v175 - v183) & 0x7000 | (v41 - v185) & (v50 - DWORD1(v183)) & 0x38000 | (unsigned __int64)((v17 - v48) & (v48 - DWORD2(v183)) & 0x1C0000)) >> 12));
                        }
                      }
                    }
                    *v43 = v49;
                    v47 += 3;
                    ++v43;
                  }
                  while ( v44 );
                  v12 = v177;
                  v40 = v187;
                  v38 = v192;
                  v39 = a5;
                }
              }
              while ( v13 );
            }
            return v197;
          case 0xF7u:
            if ( v13 )
            {
              v20 = a5;
              v21 = v192;
              v22 = (_BYTE *)v191[0];
              v23 = v173;
              if ( v180 )
              {
                do
                {
                  v24 = v22;
                  v25 = a4;
                  v22 += v21;
                  a4 += v20;
                  --v13;
                  v187 = v22;
                  v26 = v12;
                  if ( v12 )
                  {
                    v27 = v186;
                    v188 = __PAIR64__(v23, v17);
                    v190 = v15;
                    v189 = v15;
                    v28 = *((_DWORD *)&v188
                          + ((v17 >= v23) | (unsigned __int64)(*((_DWORD *)&v188 + (v17 >= v23)) >= v15 ? 2 : 0))) >> 21;
                    v29 = (unsigned __int16 *)(v24 + 2);
                    do
                    {
                      --v26;
                      v30 = BYTE14(v183);
                      v198 = v29[1];
                      if ( v28 < v198 )
                      {
                        v174 = *v29;
                        if ( v28 < v174 )
                        {
                          v31 = *(v29 - 1);
                          if ( v28 < v31 )
                          {
                            v30 = *((_BYTE *)v27
                                  + (((v23 - v174) & (v174 - DWORD1(v183)) & 0x1C000 | (v17 - v198) & (v198 - DWORD2(v183)) & 0xE0000 | (unsigned __int64)((unsigned __int16)(v15 - v31) & (unsigned __int16)(v31 - v183) & 0x3000)) >> 12));
                          }
                        }
                      }
                      *v25 = v30;
                      v29 += 3;
                      ++v25;
                    }
                    while ( v26 );
                    v12 = v177;
                    v22 = v187;
                    v20 = a5;
                    v21 = v192;
                  }
                }
                while ( v13 );
              }
              else
              {
                do
                {
                  v32 = v22;
                  v33 = a4;
                  v22 += v21;
                  a4 += v20;
                  --v13;
                  v187 = v22;
                  if ( v12 )
                  {
                    v188 = __PAIR64__(v173, v17);
                    v190 = v15;
                    v189 = v15;
                    v34 = *((_DWORD *)&v188
                          + ((v17 >= v173) | (unsigned __int64)(*((_DWORD *)&v188 + (v17 >= v173)) >= v15 ? 2 : 0))) >> 21;
                    v35 = (unsigned __int16 *)(v32 + 2);
                    do
                    {
                      --v12;
                      v36 = BYTE14(v183);
                      v199 = v35[1];
                      if ( v34 < v199 )
                      {
                        v37 = *v35;
                        if ( v34 < v37 && v34 < *(v35 - 1) )
                        {
                          v36 = ((v15 - *(v35 - 1)) >> 12) & ((*(v35 - 1) - (unsigned int)v183) >> 12) & 3 | ((v173 - v37) >> 12) & ((v37 - DWORD1(v183)) >> 12) & 0x1C | ((v17 - v199) >> 12) & ((v199 - DWORD2(v183)) >> 12) & 0xE0;
                        }
                      }
                      *v33 = v36;
                      v35 += 3;
                      ++v33;
                    }
                    while ( v12 );
                    v12 = v177;
                    v22 = v187;
                    v20 = a5;
                    v21 = v192;
                  }
                }
                while ( v13 );
              }
            }
            return v197;
        }
        return 4294967285LL;
      }
      if ( v13 )
      {
        v163 = v192;
        v164 = a5;
        v165 = v191[0];
        do
        {
          v166 = v165;
          v167 = a4;
          v165 += v163;
          a4 += v164;
          --v13;
          v168 = v12;
          if ( v12 )
          {
            v169 = v186;
            v170 = (unsigned __int16 *)(v166 + 2);
            do
            {
              v171 = *v170;
              v172 = (v15 - *(v170 - 1)) & 0x70000 | (unsigned __int64)((v17 - v170[1]) & 0x1C00000);
              v170 += 3;
              *v167++ = *((_BYTE *)v169 + (((v16 - v171) & 0x380000 | v172) >> 16));
              --v168;
            }
            while ( v168 );
            v12 = v177;
            v163 = v192;
            v164 = a5;
          }
        }
        while ( v13 );
      }
      return v197;
    }
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(a1 + 8));
  return v10;
}
