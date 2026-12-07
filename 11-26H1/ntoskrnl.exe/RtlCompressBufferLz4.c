/*
 * XREFs of RtlCompressBufferLz4
 * Callers:
 *     <none>
 * Callees:
 *     LZ4_compress_HC_extStateHC
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlCompressBufferLz4(
        __int16 a1,
        unsigned int *a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7,
        unsigned int *a8)
{
  unsigned int *v8; // rbp
  __int64 v9; // rdi
  char *v10; // rsi
  unsigned int *v11; // r12
  int v12; // eax
  __int64 v13; // r8
  char *v14; // r13
  int v15; // r14d
  unsigned int *v16; // r9
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // r12
  _DWORD *v19; // r8
  int v20; // r10d
  int v21; // r11d
  __int64 v22; // rbx
  _DWORD *v23; // rdx
  unsigned int *v24; // r14
  int v25; // r10d
  __int64 v26; // rcx
  __int64 v27; // rdi
  unsigned int v28; // ebx
  char *v29; // rdi
  char *v30; // r8
  __int64 v31; // rcx
  char *v32; // r11
  char *v33; // rax
  char *v34; // r10
  __int64 v35; // rcx
  unsigned __int64 v36; // rbp
  _QWORD *v37; // rdx
  _QWORD *v38; // rbx
  char *v39; // r9
  unsigned int v42; // r8d
  unsigned int *v43; // rbx
  char v44; // al
  __int64 v45; // rax
  __int64 v46; // rdi
  unsigned int v49; // r8d
  __int64 v50; // rdx
  int v51; // eax
  unsigned int *v52; // r8
  char *v53; // r10
  size_t v54; // r13
  int v55; // eax
  unsigned __int64 v56; // rax
  size_t v58; // r14
  __int64 v59; // rdx
  char *v60; // r14
  unsigned int *v61; // r10
  char *v62; // rbx
  unsigned __int64 v63; // r15
  _DWORD *v64; // rdi
  char *v65; // r12
  int v66; // esi
  int v67; // ebp
  __int64 v68; // r8
  _DWORD *v69; // rdx
  unsigned int *v70; // r9
  int v71; // esi
  __int64 v72; // rcx
  __int64 v73; // r11
  unsigned int v74; // r8d
  unsigned int *v75; // r11
  unsigned int v76; // edx
  char *v77; // r8
  char *v78; // rsi
  char *v79; // rbx
  char *v80; // rcx
  __int64 v81; // rax
  unsigned __int64 v82; // rbp
  _QWORD *v83; // rdx
  _QWORD *v84; // r10
  char *v85; // r8
  unsigned int v88; // ecx
  char v89; // al
  unsigned int *v90; // rdi
  __int64 v91; // rax
  __int64 v92; // r11
  unsigned int v95; // r8d
  __int64 v96; // rdx
  int v97; // eax
  unsigned int *v98; // r8
  unsigned int *v99; // rdi
  size_t v100; // r14
  unsigned __int64 v101; // rax
  void *v102; // rbx
  __int64 v103; // rcx
  char *v104; // r14
  unsigned __int64 v105; // r15
  unsigned __int64 v106; // r13
  unsigned int *v107; // r11
  char *v108; // rbx
  unsigned int *v109; // r10
  char *v110; // r12
  int v111; // eax
  int v112; // edi
  unsigned __int64 i; // rcx
  unsigned int *v114; // r9
  unsigned __int64 v115; // rcx
  unsigned int *v116; // rdx
  unsigned int v117; // r8d
  __int64 v118; // rbp
  __int64 v119; // rsi
  unsigned int *v120; // r8
  char *v121; // r10
  int v122; // ecx
  char *v123; // rdi
  char *v124; // rbx
  char *v125; // rdx
  __int64 v126; // rax
  unsigned __int64 v127; // rsi
  _QWORD *v128; // r11
  _QWORD *v129; // r10
  char *v130; // rdx
  unsigned int v133; // ecx
  char v134; // al
  char *v135; // r10
  unsigned __int64 v136; // rcx
  __int64 v137; // rax
  unsigned int v140; // ecx
  __int64 v141; // rdx
  int v142; // eax
  unsigned int *v143; // rdx
  unsigned int *v144; // r10
  unsigned __int64 v145; // rax
  void *v146; // rbx
  __int64 v147; // rcx
  char *v148; // r15
  char *v149; // r14
  unsigned int *v150; // r10
  unsigned __int64 v151; // r12
  char *v152; // r13
  int v153; // eax
  int v154; // edi
  unsigned __int64 j; // rcx
  unsigned int *v156; // r9
  unsigned __int64 v157; // rcx
  unsigned int *v158; // rdx
  unsigned int v159; // r8d
  __int64 v160; // rbp
  __int64 v161; // rsi
  unsigned int *v162; // r8
  char *v163; // rcx
  __int64 v164; // r10
  char *v165; // rdi
  _QWORD *v166; // rcx
  _WORD *v167; // rsi
  __int64 v168; // rax
  unsigned __int64 v169; // rbp
  _QWORD *v170; // r11
  _QWORD *v171; // r10
  char *v172; // rdx
  unsigned int v175; // r8d
  char *v176; // r10
  char v177; // al
  unsigned __int64 v178; // rcx
  __int64 v179; // rax
  unsigned int v182; // r8d
  __int64 v183; // rdx
  int v184; // eax
  unsigned int *v185; // rdx
  unsigned int *v186; // r10
  char *v187; // [rsp+38h] [rbp-50h]

  v8 = a2;
  v9 = a3;
  v10 = (char *)a4;
  if ( (a1 & 0xFEFF) != 0 )
  {
    return 3221225659LL;
  }
  v11 = a8;
  if ( ((unsigned __int8)a8 & 7) != 0 )
  {
    return 3221226612LL;
  }
  if ( a1 )
  {
    v55 = (unsigned int)LZ4_compress_HC_extStateHC(a8, a2, a4, a3, a5);
    goto LABEL_67;
  }
  if ( a8 )
  {
    memset_0(a8, 0, 0x4020uLL);
  }
  else
  {
    a8 = 0LL;
  }
  if ( (unsigned int)v9 > 0x7E000000 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v9
        + ((int)((unsigned __int64)(2155905153LL * (int)v9) >> 32) >> 7)
        + ((unsigned int)((unsigned __int64)(2155905153LL * (int)v9) >> 32) >> 31)
        + 16;
  }
  if ( a5 >= v12 )
  {
    if ( (int)v9 < 65547 )
    {
      if ( (unsigned int)v9 > 0x7E000000 )
      {
        v55 = 0;
      }
      else if ( (_DWORD)v9 )
      {
        v59 = v11[4100];
        v60 = (char *)v8 + v9;
        v11[4102] += v9;
        v61 = v8;
        v11[4101] = 3;
        v62 = v10;
        v11[4100] = v59 + v9;
        if ( (int)v9 >= 13 )
        {
          v63 = (unsigned __int64)(v60 - 11);
          v64 = (unsigned int *)((char *)v8 + 1);
          v65 = (char *)v8 - v59;
          *((_WORD *)a8 + ((unsigned __int64)(-1640531535 * *v8) >> 19)) = v59;
LABEL_81:
          v66 = 1;
          v67 = 64;
          v68 = (unsigned int)(-1640531535 * *v64) >> 19;
          while ( 1 )
          {
            v69 = v64;
            v70 = v64;
            v64 = (_DWORD *)((char *)v64 + v66);
            if ( (unsigned __int64)v64 > v63 )
            {
              break;
            }
            v71 = v67++;
            v72 = (unsigned int)v68;
            v66 = v71 >> 6;
            v73 = *((unsigned __int16 *)a8 + v68);
            v74 = -1640531535 * *v64;
            *((_WORD *)a8 + v72) = (_WORD)v69 - (_WORD)v65;
            v75 = (unsigned int *)&v65[v73];
            v63 = (unsigned __int64)(v60 - 11);
            v68 = v74 >> 19;
            if ( *v75 == *v69 )
            {
              if ( v75 > a2 && *((_BYTE *)v69 - 1) == *((_BYTE *)v75 - 1) )
              {
                do
                {
                  v98 = v70;
                  v70 = (unsigned int *)((char *)v70 - 1);
                  v99 = v75;
                  v75 = (unsigned int *)((char *)v75 - 1);
                  LODWORD(v69) = (_DWORD)v70;
                }
                while ( v70 > v61 && v75 > a2 && *((_BYTE *)v98 - 2) == *((_BYTE *)v99 - 2) );
              }
              v76 = (_DWORD)v69 - (_DWORD)v61;
              v77 = v62 + 1;
              v78 = v62;
              if ( v76 >= 0xF )
              {
                v97 = v76 - 15;
                for ( *v62 = -16; v97 >= 255; ++v77 )
                {
                  *v77 = -1;
                  v97 -= 255;
                }
                *v77 = v97;
              }
              else
              {
                v77 = v62;
                *v62 = 16 * v76;
              }
              v79 = &v77[v76 + 1];
              v80 = v77 + 1;
              do
              {
                v81 = *(_QWORD *)v61;
                v61 += 2;
                *(_QWORD *)v80 = v81;
                v80 += 8;
              }
              while ( v80 < v79 );
              v82 = (unsigned __int64)(v60 - 12);
              while ( 1 )
              {
                v83 = v70 + 1;
                v84 = v75 + 1;
                *(_WORD *)v79 = (_WORD)v70 - (_WORD)v75;
                v85 = (char *)(v70 + 1);
                v62 = v79 + 2;
                if ( (unsigned __int64)(v70 + 1) >= v82 )
                {
                  goto LABEL_100;
                }
                if ( *v83 == *v84 )
                {
                  v85 = (char *)(v70 + 3);
                  v84 = v75 + 3;
LABEL_100:
                  while ( (unsigned __int64)v85 < v82 )
                  {
                    _R11 = *(_QWORD *)v85 ^ *v84;
                    if ( *(_QWORD *)v85 != *v84 )
                    {
                      __asm { tzcnt   rcx, r11 }
                      v88 = (_DWORD)v85 + ((unsigned int)_RCX >> 3) - (_DWORD)v83;
                      goto LABEL_94;
                    }
                    v85 += 8;
                    ++v84;
                  }
                  if ( v85 < v60 - 8 && *(_DWORD *)v84 == *(_DWORD *)v85 )
                  {
                    v85 += 4;
                    v84 = (_QWORD *)((char *)v84 + 4);
                  }
                  if ( v85 < v60 - 6 && *(_WORD *)v84 == *(_WORD *)v85 )
                  {
                    v85 += 2;
                    v84 = (_QWORD *)((char *)v84 + 2);
                  }
                  if ( v85 < v60 - 5 && *(_BYTE *)v84 == *v85 )
                  {
                    LODWORD(v85) = (_DWORD)v85 + 1;
                  }
                  v88 = (_DWORD)v85 - (_DWORD)v83;
                }
                else
                {
                  _RAX = *v83 ^ *v84;
                  __asm { tzcnt   rcx, rax }
                  v88 = (unsigned int)_RCX >> 3;
                }
LABEL_94:
                v89 = *v78;
                v90 = (unsigned int *)((char *)v70 + v88);
                v70 = v90 + 1;
                if ( v88 >= 0xF )
                {
                  v95 = v88 - 15;
                  *v78 = v89 + 15;
                  for ( *(_DWORD *)v62 = -1; v95 >= 0x3FC; *(_DWORD *)v62 = -1 )
                  {
                    v62 += 4;
                    v95 -= 1020;
                  }
                  v96 = v95 / 0xFF;
                  v62[v96] = v95 + v96;
                  v62 += (unsigned int)v96 + 1;
                }
                else
                {
                  *v78 = v89 + v88;
                }
                v61 = v90 + 1;
                if ( (unsigned __int64)v70 >= v63 )
                {
                  goto LABEL_127;
                }
                *((_WORD *)a8 + ((unsigned __int64)(-1640531535 * *(unsigned int *)((char *)v90 + 2)) >> 19)) = (_WORD)v70 - (_WORD)v65 - 2;
                v91 = (-1640531535 * *v70) >> 19;
                v92 = *((unsigned __int16 *)a8 + v91);
                *((_WORD *)a8 + v91) = (_WORD)v70 - (_WORD)v65;
                v75 = (unsigned int *)&v65[v92];
                if ( *v75 != *v70 )
                {
                  v64 = (unsigned int *)((char *)v90 + 5);
                  goto LABEL_81;
                }
                v78 = v62;
                v79 = v62 + 1;
                *v78 = 0;
              }
            }
          }
LABEL_127:
          LODWORD(v10) = a4;
        }
        v100 = v60 - (char *)v61;
        if ( v100 < 0xF )
        {
          LOBYTE(v101) = 16 * v100;
        }
        else
        {
          *v62 = -16;
          v101 = v100 - 15;
          ++v62;
          if ( v100 - 15 >= 0xFF )
          {
            do
            {
              *v62 = -1;
              v101 -= 255LL;
              ++v62;
            }
            while ( v101 >= 0xFF );
          }
        }
        *v62 = v101;
        v102 = v62 + 1;
        memmove(v102, v61, v100);
        v55 = (_DWORD)v102 + v100 - (_DWORD)v10;
      }
      else
      {
        v55 = 1;
        *v10 = 0;
      }
      goto LABEL_67;
    }
    if ( (unsigned int)v9 <= 0x7E000000 )
    {
      v103 = v11[4100];
      v104 = (char *)v8 + v9;
      v11[4102] += v9;
      v105 = (unsigned __int64)v8 + v9 - 11;
      v106 = (unsigned __int64)v8 + v9 - 5;
      v107 = v8;
      v11[4101] = 2;
      v11[4100] = v103 + v9;
      v108 = v10;
      v109 = (unsigned int *)((char *)a2 + 1);
      v110 = (char *)v8 - v103;
      a8[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v103;
      v111 = 1;
LABEL_134:
      v112 = 64;
      for ( i = 0xCF1BBCDCBB000000uLL * *(_QWORD *)v109; ; i = 0xCF1BBCDCBB000000uLL * v118 )
      {
        v114 = v109;
        v115 = i >> 52;
        v116 = v109;
        v117 = (_DWORD)v109 - (_DWORD)v110;
        v109 = (unsigned int *)((char *)v109 + v111);
        if ( (unsigned __int64)v109 > v105 )
        {
          break;
        }
        v118 = *(_QWORD *)v109;
        v119 = a8[v115];
        a8[v115] = v117;
        if ( (int)v119 + 0xFFFF >= v117 )
        {
          v120 = (unsigned int *)&v110[v119];
          if ( *(_DWORD *)&v110[v119] == *v116 )
          {
            if ( v120 > a2 && *((_BYTE *)v116 - 1) == *((_BYTE *)v120 - 1) )
            {
              do
              {
                v143 = v114;
                v114 = (unsigned int *)((char *)v114 - 1);
                v144 = v120;
                v120 = (unsigned int *)((char *)v120 - 1);
              }
              while ( v114 > v107 && v120 > a2 && *((_BYTE *)v143 - 2) == *((_BYTE *)v144 - 2) );
            }
            v121 = v108 + 1;
            v122 = (_DWORD)v114 - (_DWORD)v107;
            v123 = v108;
            if ( (unsigned int)((_DWORD)v114 - (_DWORD)v107) >= 0xF )
            {
              v142 = v122 - 15;
              for ( *v108 = -16; v142 >= 255; ++v121 )
              {
                *v121 = -1;
                v142 -= 255;
              }
              *v121 = v142;
            }
            else
            {
              v121 = v108;
              *v108 = 16 * v122;
            }
            v124 = &v121[v122 + 1];
            v125 = v121 + 1;
            do
            {
              v126 = *(_QWORD *)v107;
              v107 += 2;
              *(_QWORD *)v125 = v126;
              v125 += 8;
            }
            while ( v125 < v124 );
            v127 = (unsigned __int64)(v104 - 12);
            while ( 1 )
            {
              v128 = v114 + 1;
              v129 = v120 + 1;
              *(_WORD *)v124 = (_WORD)v114 - (_WORD)v120;
              v130 = (char *)(v114 + 1);
              v108 = v124 + 2;
              if ( (unsigned __int64)(v114 + 1) >= v127 )
              {
                goto LABEL_155;
              }
              if ( *v128 == *v129 )
              {
                v130 = (char *)(v114 + 3);
                v129 = v120 + 3;
LABEL_155:
                while ( (unsigned __int64)v130 < v127 )
                {
                  _R8 = *(_QWORD *)v130 ^ *v129;
                  if ( *(_QWORD *)v130 != *v129 )
                  {
                    __asm { tzcnt   rcx, r8 }
                    v133 = (_DWORD)v130 + ((unsigned int)_RCX >> 3) - (_DWORD)v128;
                    goto LABEL_148;
                  }
                  v130 += 8;
                  ++v129;
                }
                if ( v130 < v104 - 8 && *(_DWORD *)v129 == *(_DWORD *)v130 )
                {
                  v130 += 4;
                  v129 = (_QWORD *)((char *)v129 + 4);
                }
                if ( v130 < v104 - 6 && *(_WORD *)v129 == *(_WORD *)v130 )
                {
                  v130 += 2;
                  v129 = (_QWORD *)((char *)v129 + 2);
                }
                if ( (unsigned __int64)v130 < v106 && *(_BYTE *)v129 == *v130 )
                {
                  LODWORD(v130) = (_DWORD)v130 + 1;
                }
                v133 = (_DWORD)v130 - (_DWORD)v128;
              }
              else
              {
                _RAX = *v128 ^ *v129;
                __asm { tzcnt   rcx, rax }
                v133 = (unsigned int)_RCX >> 3;
              }
LABEL_148:
              v134 = *v123;
              v135 = (char *)v114 + v133;
              v114 = (unsigned int *)(v135 + 4);
              if ( v133 >= 0xF )
              {
                v140 = v133 - 15;
                *v123 = v134 + 15;
                for ( *(_DWORD *)v108 = -1; v140 >= 0x3FC; *(_DWORD *)v108 = -1 )
                {
                  v108 += 4;
                  v140 -= 1020;
                }
                v141 = v140 / 0xFF;
                v108[v141] = v141 + v140;
                v108 += (unsigned int)v141 + 1;
              }
              else
              {
                *v123 = v134 + v133;
              }
              v107 = (unsigned int *)(v135 + 4);
              if ( (unsigned __int64)v114 >= v105 )
              {
                goto LABEL_180;
              }
              a8[(0xCF1BBCDCBB000000uLL * *(_QWORD *)(v135 + 2)) >> 52] = (_DWORD)v114 - (_DWORD)v110 - 2;
              v136 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)v114) >> 52;
              v137 = a8[v136];
              a8[v136] = (_DWORD)v114 - (_DWORD)v110;
              v120 = (unsigned int *)&v110[v137];
              if ( (int)v137 + 0xFFFF < (unsigned int)((_DWORD)v114 - (_DWORD)v110) || *v120 != *v114 )
              {
                v111 = 1;
                v109 = (unsigned int *)(v135 + 5);
                goto LABEL_134;
              }
              v123 = v108;
              v124 = v108 + 1;
              *v123 = 0;
            }
          }
        }
        v111 = v112++ >> 6;
      }
LABEL_180:
      v58 = v104 - (char *)v107;
      if ( v58 < 0xF )
      {
        LOBYTE(v145) = 16 * v58;
      }
      else
      {
        *v108 = -16;
        v145 = v58 - 15;
        ++v108;
        if ( v58 - 15 >= 0xFF )
        {
          do
          {
            *v108 = -1;
            v145 -= 255LL;
            ++v108;
          }
          while ( v145 >= 0xFF );
        }
      }
      goto LABEL_183;
    }
    v55 = 0;
  }
  else
  {
    if ( (int)v9 < 65547 )
    {
      if ( (unsigned int)v9 > 0x7E000000 )
      {
        v55 = 0;
      }
      else if ( (_DWORD)v9 )
      {
        v13 = v11[4100];
        v14 = (char *)v8 + v9;
        v15 = a4;
        v16 = v8;
        v11[4102] += v9;
        v11[4101] = 3;
        v11[4100] = v13 + v9;
        v17 = a4 + a5;
        if ( (int)v9 < 13 )
        {
LABEL_61:
          v54 = v14 - (char *)v16;
          if ( (unsigned __int64)&v10[v54 + 1 + (v54 + 240) / 0xFF] <= v17 )
          {
            if ( v54 < 0xF )
            {
              LOBYTE(v56) = 16 * v54;
            }
            else
            {
              *v10 = -16;
              v56 = v54 - 15;
              ++v10;
              if ( v54 - 15 >= 0xFF )
              {
                do
                {
                  *v10 = -1;
                  v56 -= 255LL;
                  ++v10;
                }
                while ( v56 >= 0xFF );
              }
            }
            *v10 = v56;
            memmove(v10 + 1, v16, v54);
            v55 = (_DWORD)v10 + 1 + v54 - v15;
          }
          else
          {
            v55 = 0;
          }
        }
        else
        {
          v18 = (unsigned __int64)(v14 - 11);
          v187 = (char *)v8 - v13;
          *((_WORD *)a8 + ((unsigned __int64)(-1640531535 * *v8) >> 19)) = v13;
          v19 = (unsigned int *)((char *)v8 + 1);
LABEL_14:
          v20 = 1;
          v21 = 64;
          v22 = (unsigned int)(-1640531535 * *v19) >> 19;
          do
          {
            v23 = v19;
            v24 = v19;
            v19 = (_DWORD *)((char *)v19 + v20);
            if ( (unsigned __int64)v19 > v18 )
            {
LABEL_60:
              v15 = a4;
              goto LABEL_61;
            }
            v25 = v21++;
            v26 = (unsigned int)v22;
            v20 = v25 >> 6;
            v27 = *((unsigned __int16 *)a8 + v22);
            v28 = -1640531535 * *v19;
            v29 = &v187[v27];
            *((_WORD *)a8 + v26) = (_WORD)v23 - (_WORD)v187;
            v18 = (unsigned __int64)(v14 - 11);
            v22 = v28 >> 19;
          }
          while ( *(_DWORD *)v29 != *v23 );
          if ( v29 > (char *)v8 && *((_BYTE *)v23 - 1) == *(v29 - 1) )
          {
            do
            {
              v52 = v24;
              v24 = (unsigned int *)((char *)v24 - 1);
              v53 = v29--;
              LODWORD(v23) = (_DWORD)v24;
            }
            while ( v24 > v16 && v29 > (char *)v8 && *((_BYTE *)v52 - 2) == *(v53 - 2) );
          }
          v30 = v10 + 1;
          v31 = (unsigned int)((_DWORD)v23 - (_DWORD)v16);
          v32 = v10;
          if ( (unsigned __int64)&v10[v31 + 9 + (unsigned int)v31 / 0xFF] <= v17 )
          {
            if ( (unsigned int)v31 >= 0xF )
            {
              v51 = v31 - 15;
              for ( *v10 = -16; v51 >= 255; ++v30 )
              {
                *v30 = -1;
                v51 -= 255;
              }
              *v30 = v51;
            }
            else
            {
              v30 = v10;
              *v10 = 16 * ((_BYTE)v23 - (_BYTE)v16);
            }
            v33 = v30 + 1;
            v34 = &v30[v31 + 1];
            do
            {
              v35 = *(_QWORD *)v16;
              v16 += 2;
              *v33++ = v35;
            }
            while ( v33 < (_QWORD *)v34 );
            v36 = (unsigned __int64)(v14 - 12);
            while ( 1 )
            {
              v37 = v24 + 1;
              v10 = v34 + 2;
              *(_WORD *)v34 = (_WORD)v24 - (_WORD)v29;
              v38 = v29 + 4;
              v39 = (char *)(v24 + 1);
              if ( (unsigned __int64)(v24 + 1) >= v36 )
              {
                goto LABEL_35;
              }
              if ( *v37 == *v38 )
              {
                v39 = (char *)(v24 + 3);
                v38 = v29 + 12;
LABEL_35:
                while ( (unsigned __int64)v39 < v36 )
                {
                  _R8 = *(_QWORD *)v39 ^ *v38;
                  if ( *(_QWORD *)v39 != *v38 )
                  {
                    __asm { tzcnt   r8, r8 }
                    v42 = (_DWORD)v39 + ((unsigned int)_R8 >> 3) - (_DWORD)v37;
                    goto LABEL_28;
                  }
                  v39 += 8;
                  ++v38;
                }
                if ( v39 < v14 - 8 && *(_DWORD *)v38 == *(_DWORD *)v39 )
                {
                  v39 += 4;
                  v38 = (_QWORD *)((char *)v38 + 4);
                }
                if ( v39 < v14 - 6 && *(_WORD *)v38 == *(_WORD *)v39 )
                {
                  v39 += 2;
                  v38 = (_QWORD *)((char *)v38 + 2);
                }
                if ( v39 < v14 - 5 && *(_BYTE *)v38 == *v39 )
                {
                  LODWORD(v39) = (_DWORD)v39 + 1;
                }
                v42 = (_DWORD)v39 - (_DWORD)v37;
              }
              else
              {
                _RAX = *v37 ^ *v38;
                __asm { tzcnt   r8, rax }
                v42 = (unsigned int)_R8 >> 3;
              }
LABEL_28:
              v43 = (unsigned int *)((char *)v24 + v42);
              v24 = v43 + 1;
              if ( (unsigned __int64)&v34[(v42 + 240) / 0xFF + 8] > v17 )
              {
                break;
              }
              v44 = *v32;
              if ( v42 >= 0xF )
              {
                v49 = v42 - 15;
                *v32 = v44 + 15;
                for ( *(_DWORD *)v10 = -1; v49 >= 0x3FC; *(_DWORD *)v10 = -1 )
                {
                  v10 += 4;
                  v49 -= 1020;
                }
                v50 = v49 / 0xFF;
                v10[v50] = v50 + v49;
                v10 += (unsigned int)v50 + 1;
              }
              else
              {
                *v32 = v42 + v44;
              }
              v16 = v43 + 1;
              if ( (unsigned __int64)v24 >= v18 )
              {
                goto LABEL_60;
              }
              *((_WORD *)a8 + ((unsigned __int64)(-1640531535 * *(unsigned int *)((char *)v43 + 2)) >> 19)) = (_WORD)v24 - (_WORD)v187 - 2;
              v45 = (-1640531535 * *v24) >> 19;
              v46 = *((unsigned __int16 *)a8 + v45);
              *((_WORD *)a8 + v45) = (_WORD)v24 - (_WORD)v187;
              v29 = &v187[v46];
              if ( *(_DWORD *)v29 != *v24 )
              {
                v8 = a2;
                v19 = (unsigned int *)((char *)v43 + 5);
                goto LABEL_14;
              }
              v32 = v10;
              *v10 = 0;
              v34 = v10 + 1;
            }
          }
LABEL_73:
          v55 = 0;
        }
      }
      else if ( a5 <= 0 )
      {
        v55 = 0;
      }
      else
      {
        *v10 = 0;
        v55 = 1;
      }
      goto LABEL_67;
    }
    if ( (unsigned int)v9 <= 0x7E000000 )
    {
      v147 = v11[4100];
      v148 = &v10[a5];
      v11[4102] += v9;
      v149 = (char *)v8 + v9;
      v150 = (unsigned int *)((char *)v8 + 1);
      v11[4101] = 2;
      v108 = v10;
      v11[4100] = v147 + v9;
      v151 = (unsigned __int64)v8 + v9 - 11;
      v152 = (char *)v8 - v147;
      v107 = v8;
      a8[(0xCF1BBCDCBB000000uLL * *(_QWORD *)v8) >> 52] = v147;
      v153 = 1;
LABEL_192:
      v154 = 64;
      for ( j = 0xCF1BBCDCBB000000uLL * *(_QWORD *)v150; ; j = 0xCF1BBCDCBB000000uLL * v160 )
      {
        v156 = v150;
        v157 = j >> 52;
        v158 = v150;
        v159 = (_DWORD)v150 - (_DWORD)v152;
        v150 = (unsigned int *)((char *)v150 + v153);
        if ( (unsigned __int64)v150 > v151 )
        {
          break;
        }
        v160 = *(_QWORD *)v150;
        v161 = a8[v157];
        a8[v157] = v159;
        if ( (int)v161 + 0xFFFF >= v159 )
        {
          v162 = (unsigned int *)&v152[v161];
          if ( *(_DWORD *)&v152[v161] == *v158 )
          {
            if ( v162 > a2 && *((_BYTE *)v158 - 1) == *((_BYTE *)v162 - 1) )
            {
              do
              {
                v185 = v156;
                v156 = (unsigned int *)((char *)v156 - 1);
                v186 = v162;
                v162 = (unsigned int *)((char *)v162 - 1);
              }
              while ( v156 > v107 && v162 > a2 && *((_BYTE *)v185 - 2) == *((_BYTE *)v186 - 2) );
            }
            v163 = v108 + 1;
            v164 = (unsigned int)((_DWORD)v156 - (_DWORD)v107);
            v165 = v108;
            if ( &v108[v164 + 9 + (unsigned int)v164 / 0xFF] <= v148 )
            {
              if ( (unsigned int)v164 >= 0xF )
              {
                v184 = v164 - 15;
                for ( *v108 = -16; v184 >= 255; ++v163 )
                {
                  *v163 = -1;
                  v184 -= 255;
                }
                *v163 = v184;
              }
              else
              {
                v163 = v108;
                *v108 = 16 * ((_BYTE)v156 - (_BYTE)v107);
              }
              v166 = v163 + 1;
              v167 = (_WORD *)((char *)v166 + v164);
              do
              {
                v168 = *(_QWORD *)v107;
                v107 += 2;
                *v166++ = v168;
              }
              while ( v166 < (_QWORD *)v167 );
              v169 = (unsigned __int64)(v149 - 12);
              while ( 1 )
              {
                v170 = v156 + 1;
                v108 = (char *)(v167 + 1);
                *v167 = (_WORD)v156 - (_WORD)v162;
                v171 = v162 + 1;
                v172 = (char *)(v156 + 1);
                if ( (unsigned __int64)(v156 + 1) >= v169 )
                {
                  goto LABEL_215;
                }
                if ( *v170 == *v171 )
                {
                  v172 = (char *)(v156 + 3);
                  v171 = v162 + 3;
LABEL_215:
                  while ( (unsigned __int64)v172 < v169 )
                  {
                    _R8 = *(_QWORD *)v172 ^ *v171;
                    if ( *(_QWORD *)v172 != *v171 )
                    {
                      __asm { tzcnt   r8, r8 }
                      v175 = (_DWORD)v172 + ((unsigned int)_R8 >> 3) - (_DWORD)v170;
                      goto LABEL_207;
                    }
                    v172 += 8;
                    ++v171;
                  }
                  if ( v172 < v149 - 8 && *(_DWORD *)v171 == *(_DWORD *)v172 )
                  {
                    v172 += 4;
                    v171 = (_QWORD *)((char *)v171 + 4);
                  }
                  if ( v172 < v149 - 6 && *(_WORD *)v171 == *(_WORD *)v172 )
                  {
                    v172 += 2;
                    v171 = (_QWORD *)((char *)v171 + 2);
                  }
                  if ( v172 < v149 - 5 && *(_BYTE *)v171 == *v172 )
                  {
                    LODWORD(v172) = (_DWORD)v172 + 1;
                  }
                  v175 = (_DWORD)v172 - (_DWORD)v170;
                }
                else
                {
                  _RAX = *v170 ^ *v171;
                  __asm { tzcnt   r8, rax }
                  v175 = (unsigned int)_R8 >> 3;
                }
LABEL_207:
                v176 = (char *)v156 + v175;
                v156 = (unsigned int *)(v176 + 4);
                if ( (char *)v167 + (v175 + 240) / 0xFF + 8 > v148 )
                {
                  break;
                }
                v177 = *v165;
                if ( v175 >= 0xF )
                {
                  v182 = v175 - 15;
                  *v165 = v177 + 15;
                  for ( *(_DWORD *)v108 = -1; v182 >= 0x3FC; *(_DWORD *)v108 = -1 )
                  {
                    v108 += 4;
                    v182 -= 1020;
                  }
                  v183 = v182 / 0xFF;
                  v108[v183] = v182 + v183;
                  v108 += (unsigned int)v183 + 1;
                }
                else
                {
                  *v165 = v175 + v177;
                }
                v107 = (unsigned int *)(v176 + 4);
                if ( (unsigned __int64)v156 >= v151 )
                {
                  goto LABEL_72;
                }
                a8[(0xCF1BBCDCBB000000uLL * *(_QWORD *)(v176 + 2)) >> 52] = (_DWORD)v156 - (_DWORD)v152 - 2;
                v178 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)v156) >> 52;
                v179 = a8[v178];
                a8[v178] = (_DWORD)v156 - (_DWORD)v152;
                v162 = (unsigned int *)&v152[v179];
                if ( (int)v179 + 0xFFFF < (unsigned int)((_DWORD)v156 - (_DWORD)v152) || *v162 != *v156 )
                {
                  v153 = 1;
                  v150 = (unsigned int *)(v176 + 5);
                  goto LABEL_192;
                }
                v165 = v108;
                *v108 = 0;
                v167 = v108 + 1;
              }
            }
            goto LABEL_73;
          }
        }
        v153 = v154++ >> 6;
      }
LABEL_72:
      v58 = v149 - (char *)v107;
      if ( &v108[v58 + 1 + (v58 + 240) / 0xFF] > v148 )
      {
        goto LABEL_73;
      }
      if ( v58 < 0xF )
      {
        LOBYTE(v145) = 16 * v58;
      }
      else
      {
        *v108 = -16;
        v145 = v58 - 15;
        ++v108;
        if ( v58 - 15 >= 0xFF )
        {
          do
          {
            *v108 = -1;
            v145 -= 255LL;
            ++v108;
          }
          while ( v145 >= 0xFF );
        }
      }
LABEL_183:
      *v108 = v145;
      v146 = v108 + 1;
      memmove(v146, v107, v58);
      v55 = (_DWORD)v146 + v58 - a4;
      goto LABEL_67;
    }
    v55 = 0;
  }
LABEL_67:
  if ( v55 <= 0 )
  {
    return 3221225507LL;
  }
  *a7 = v55;
  return 0LL;
}
