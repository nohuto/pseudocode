/*
 * XREFs of LZ4_compress_fast_extState_progress
 * Callers:
 *     RtlCompressBufferProgress
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     LZ4_compressBound
 *     LZ4_initStream
 *     memmove
 */

__int64 __fastcall LZ4_compress_fast_extState_progress(
        void *a1,
        char *a2,
        char *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  char *v8; // r13
  unsigned int *v10; // r10
  unsigned int v11; // ebx
  char *v12; // rbp
  __int64 v13; // rdx
  char *v14; // r14
  char *v15; // rsi
  char *v16; // r13
  char *v17; // rdi
  __int64 v18; // r15
  int v19; // r8d
  int v20; // r11d
  char *v21; // rdx
  char *v22; // r10
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r9
  unsigned int v26; // r15d
  char *v27; // r9
  char *v28; // rdx
  char *v29; // r8
  char *v30; // rcx
  int v31; // edx
  char *v32; // r11
  int v33; // eax
  char *v34; // rsi
  char *v35; // r8
  __int64 v36; // rax
  unsigned __int64 v37; // r15
  _QWORD *v38; // rdi
  _QWORD *v39; // r8
  char *v40; // rdx
  unsigned int v44; // edx
  char v46; // al
  char *v47; // r13
  unsigned int v48; // r8d
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // r9
  size_t v52; // rbp
  unsigned __int64 v53; // rax
  int v54; // ebx
  int v55; // ebp
  char *v56; // rbp
  __int64 v57; // rcx
  char *v58; // r15
  char *v59; // rsi
  char *v60; // r14
  char *v61; // r11
  unsigned __int64 v62; // rdi
  int v63; // eax
  unsigned __int64 v64; // r13
  int k; // r9d
  char *v66; // r10
  char *v67; // rcx
  unsigned int v68; // edx
  unsigned int *v69; // rax
  __int64 v70; // rdi
  __int64 v71; // r8
  char *v72; // r8
  char *v73; // rdx
  char *v74; // r9
  char *v75; // rcx
  int v76; // edx
  char *v77; // r11
  int v78; // eax
  char *v79; // rsi
  char *v80; // r9
  __int64 v81; // rax
  unsigned __int64 v82; // r14
  _QWORD *v83; // rdi
  _QWORD *v84; // r9
  char *v85; // rdx
  unsigned int v89; // edx
  char v91; // al
  char *v92; // r13
  unsigned int v93; // r8d
  __int64 v94; // rdx
  unsigned __int64 v95; // rcx
  __int64 v96; // rax
  size_t v97; // rbp
  unsigned __int64 v98; // rax
  char *v99; // rbp
  __int64 v100; // rdx
  char *v101; // r14
  char *v102; // rdi
  __int64 v103; // r15
  int v104; // r8d
  int v105; // r10d
  char *v106; // rdx
  char *v107; // r11
  int v108; // r8d
  __int64 v109; // rcx
  __int64 v110; // rax
  unsigned int v111; // r15d
  char *v112; // r9
  char *v113; // rdx
  char *v114; // r8
  char *v115; // rcx
  __int64 v116; // r8
  char *v117; // r10
  int v118; // eax
  _QWORD *v119; // rcx
  _WORD *v120; // r15
  __int64 v121; // rax
  unsigned __int64 v122; // rcx
  _QWORD *v123; // rdi
  _QWORD *v124; // r8
  char *v125; // rdx
  unsigned int v128; // r8d
  char *v131; // r13
  char v132; // al
  unsigned int i; // r8d
  __int64 v134; // rdx
  __int64 v135; // rax
  __int64 v136; // r9
  char *v137; // rdx
  char *v138; // rbp
  __int64 v139; // rcx
  char *v140; // r13
  char *v141; // r14
  char *v142; // r11
  unsigned __int64 v143; // rdi
  int v144; // eax
  int j; // r9d
  char *v146; // r10
  char *v147; // rcx
  unsigned int v148; // edx
  unsigned int *v149; // rax
  __int64 v150; // rdi
  __int64 v151; // r8
  char *v152; // r8
  char *v153; // rdx
  char *v154; // r9
  char *v155; // rcx
  __int64 v156; // r9
  char *v157; // r11
  int v158; // eax
  _QWORD *v159; // rcx
  _WORD *v160; // r14
  __int64 v161; // rax
  unsigned __int64 v162; // rcx
  _QWORD *v163; // rdi
  _QWORD *v164; // r9
  char *v165; // rdx
  unsigned int v168; // r8d
  char *v171; // r13
  char v172; // al
  unsigned int v173; // r8d
  __int64 v174; // rdx
  unsigned __int64 v175; // rcx
  __int64 v176; // rax
  _WORD *inited; // [rsp+20h] [rbp-68h]
  char *v179; // [rsp+28h] [rbp-60h]
  char *v180; // [rsp+28h] [rbp-60h]
  char *v181; // [rsp+28h] [rbp-60h]
  char *v182; // [rsp+30h] [rbp-58h]
  char *v183; // [rsp+30h] [rbp-58h]
  char *v184; // [rsp+30h] [rbp-58h]
  char *v185; // [rsp+30h] [rbp-58h]
  char *v186; // [rsp+38h] [rbp-50h]
  char *v187; // [rsp+38h] [rbp-50h]
  char *v188; // [rsp+40h] [rbp-48h]
  int v190; // [rsp+A0h] [rbp+18h]

  v190 = (int)a3;
  v7 = a4;
  v8 = a3;
  inited = LZ4_initStream(a1);
  v11 = 0;
  if ( (int)LZ4_compressBound(v7) > 0x10000 )
  {
    if ( (int)v7 < 65547 )
    {
      if ( (unsigned int)v7 > 0x7E000000 )
      {
        return v11;
      }
      if ( !(_DWORD)v7 )
      {
        goto LABEL_5;
      }
      v99 = &a2[v7];
      v100 = v10[4100];
      v59 = v8;
      v101 = a2;
      v181 = v8 + 0x10000;
      if ( a7 )
      {
        v186 = &a2[*(int *)(a7 + 16)];
      }
      else
      {
        v186 = 0LL;
      }
      v10[4102] += v7;
      v10[4100] = v100 + v7;
      v10[4101] = 3;
      if ( (int)v7 >= 13 )
      {
        v184 = &a2[-v100];
        v102 = a2 + 1;
        *((_WORD *)v10 + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 19)) = v100;
        v103 = (unsigned int)(-1640531535 * *(_DWORD *)(a2 + 1)) >> 19;
LABEL_133:
        v104 = 1;
        v105 = 64;
        while ( 1 )
        {
          v106 = v102;
          v107 = v102;
          v102 += v104;
          if ( v102 > v99 - 11 )
          {
            break;
          }
          v108 = v105++;
          v109 = (unsigned int)v103;
          v104 = v108 >> 6;
          v110 = (unsigned __int16)inited[v103];
          v111 = -1640531535 * *(_DWORD *)v102;
          v112 = &v184[v110];
          inited[v109] = (_WORD)v106 - (_WORD)v184;
          v103 = v111 >> 19;
          if ( *(_DWORD *)&v184[v110] == *(_DWORD *)v106 )
          {
            if ( v112 > a2 && *(v106 - 1) == *(v112 - 1) )
            {
              do
              {
                v113 = v107;
                v114 = v112;
                --v107;
                --v112;
              }
              while ( v107 > v101 && v112 > a2 && *(v113 - 2) == *(v114 - 2) );
            }
            v115 = v59 + 1;
            v116 = (unsigned int)((_DWORD)v107 - (_DWORD)v101);
            v117 = v59;
            if ( &v59[v116 + 9 + (unsigned int)v116 / 0xFF] <= v181 )
            {
              if ( (unsigned int)v116 < 0xF )
              {
                v115 = v59;
                *v59 = 16 * ((_BYTE)v107 - (_BYTE)v101);
              }
              else
              {
                v118 = v116 - 15;
                *v59 = -16;
                while ( v118 >= 255 )
                {
                  *v115++ = -1;
                  v118 -= 255;
                }
                *v115 = v118;
              }
              v119 = v115 + 1;
              v120 = (_WORD *)((char *)v119 + v116);
              do
              {
                v121 = *(_QWORD *)v101;
                v101 += 8;
                *v119++ = v121;
              }
              while ( v119 < (_QWORD *)v120 );
              while ( 1 )
              {
                v122 = (unsigned __int64)(v99 - 12);
                v123 = v107 + 4;
                v59 = (char *)(v120 + 1);
                *v120 = (_WORD)v107 - (_WORD)v112;
                v124 = v112 + 4;
                v125 = v107 + 4;
                if ( v107 + 4 >= v99 - 12 )
                {
                  while ( (unsigned __int64)v125 < v122 )
                  {
                    _R9 = *(_QWORD *)v125 ^ *v124;
                    if ( *(_QWORD *)v125 != *v124 )
                    {
                      __asm { tzcnt   r8, r9 }
                      v128 = (_DWORD)v125 + ((unsigned int)_R8 >> 3) - (_DWORD)v123;
                      goto LABEL_168;
                    }
                    v125 += 8;
                    ++v124;
LABEL_156:
                    v122 = (unsigned __int64)(v99 - 12);
                  }
                  if ( v125 < v99 - 8 && *(_DWORD *)v124 == *(_DWORD *)v125 )
                  {
                    v125 += 4;
                    v124 = (_QWORD *)((char *)v124 + 4);
                  }
                  if ( v125 < v99 - 6 && *(_WORD *)v124 == *(_WORD *)v125 )
                  {
                    v125 += 2;
                    v124 = (_QWORD *)((char *)v124 + 2);
                  }
                  if ( v125 < v99 - 5 && *(_BYTE *)v124 == *v125 )
                  {
                    LODWORD(v125) = (_DWORD)v125 + 1;
                  }
                  v128 = (_DWORD)v125 - (_DWORD)v123;
                }
                else
                {
                  if ( *v123 == *v124 )
                  {
                    v125 = v107 + 12;
                    v124 = v112 + 12;
                    goto LABEL_156;
                  }
                  _RAX = *v123 ^ *v124;
                  __asm { tzcnt   r8, rax }
                  v128 = (unsigned int)_R8 >> 3;
                }
LABEL_168:
                v131 = &v107[v128];
                v107 = v131 + 4;
                if ( (char *)v120 + (v128 + 240) / 0xFF + 8 > v181 )
                {
                  break;
                }
                v132 = *v117;
                if ( v128 < 0xF )
                {
                  *v117 = v128 + v132;
                }
                else
                {
                  *v117 = v132 + 15;
                  for ( i = v128 - 15; ; i -= 1020 )
                  {
                    *(_DWORD *)v59 = -1;
                    if ( i < 0x3FC )
                    {
                      break;
                    }
                    v59 += 4;
                  }
                  v134 = i / 0xFF;
                  v59[v134] = v134 + i;
                  v59 += v134 + 1;
                }
                v101 = v131 + 4;
                if ( v107 >= v99 - 11 )
                {
                  goto LABEL_181;
                }
                inited[(unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)(v131 + 2)) >> 19] = (_WORD)v107 - (_WORD)v184 - 2;
                v135 = (unsigned int)(-1640531535 * *(_DWORD *)v107) >> 19;
                v136 = (unsigned __int16)inited[v135];
                inited[v135] = (_WORD)v107 - (_WORD)v184;
                v112 = &v184[v136];
                if ( *(_DWORD *)v112 != *(_DWORD *)v107 )
                {
                  v102 = v131 + 5;
                  v103 = (unsigned int)(-1640531535 * *(_DWORD *)(v131 + 5)) >> 19;
                  if ( v186 && v102 >= v186 )
                  {
                    guard_dispatch_icall_no_overrides(*(_QWORD *)(a7 + 8));
                    v186 = &v131[*(int *)(a7 + 16) + 5];
                  }
                  goto LABEL_133;
                }
                v117 = v59;
                *v59 = 0;
                v120 = v59 + 1;
              }
            }
            return v11;
          }
        }
      }
LABEL_181:
      v97 = v99 - v101;
      if ( &v59[v97 + 1 + (v97 + 240) / 0xFF] > v181 )
      {
        return v11;
      }
      if ( v97 < 0xF )
      {
        LOBYTE(v98) = 16 * v97;
      }
      else
      {
        *v59 = -16;
        v98 = v97 - 15;
        ++v59;
        while ( v98 >= 0xFF )
        {
          *v59++ = -1;
          v98 -= 255LL;
        }
      }
      v137 = v101;
LABEL_255:
      v54 = (_DWORD)v59 + 1;
      *v59 = v98;
      memmove(v59 + 1, v137, v97);
      v55 = v97 - v190;
      return (unsigned int)(v55 + v54);
    }
    if ( (unsigned int)v7 > 0x7E000000 )
    {
      return v11;
    }
    v138 = &a2[v7];
    v139 = v10[4100];
    v59 = v8;
    v140 = v8 + 0x10000;
    v58 = a2;
    v185 = v140;
    if ( a7 )
    {
      v187 = &a2[*(int *)(a7 + 16)];
    }
    else
    {
      v187 = 0LL;
    }
    v10[4102] += v7;
    v10[4100] = v139 + v7;
    v141 = a2 + 1;
    v10[4101] = 2;
    v142 = &a2[-v139];
    v188 = &a2[-v139];
    v10[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v139;
    v143 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(a2 + 1)) >> 52;
LABEL_194:
    v144 = 1;
    for ( j = 64; ; ++j )
    {
      v146 = v141;
      v147 = v141;
      v148 = (_DWORD)v141 - (_DWORD)v142;
      v141 += v144;
      if ( v141 > v138 - 11 )
      {
        break;
      }
      v149 = (unsigned int *)&inited[2 * v143];
      v150 = *(_QWORD *)v141;
      v151 = *v149;
      *v149 = v148;
      if ( (int)v151 + 0xFFFF >= v148 )
      {
        v152 = &v142[v151];
        if ( *(_DWORD *)v152 == *(_DWORD *)v147 )
        {
          if ( v152 > a2 && *(v146 - 1) == *(v152 - 1) )
          {
            do
            {
              v153 = v146;
              v154 = v152;
              --v146;
              --v152;
            }
            while ( v146 > v58 && v152 > a2 && *(v153 - 2) == *(v154 - 2) );
          }
          v155 = v59 + 1;
          v156 = (unsigned int)((_DWORD)v146 - (_DWORD)v58);
          v157 = v59;
          if ( &v59[v156 + 9 + (unsigned int)v156 / 0xFF] <= v140 )
          {
            if ( (unsigned int)v156 < 0xF )
            {
              v155 = v59;
              *v59 = 16 * ((_BYTE)v146 - (_BYTE)v58);
            }
            else
            {
              v158 = v156 - 15;
              *v59 = -16;
              while ( v158 >= 255 )
              {
                *v155++ = -1;
                v158 -= 255;
              }
              *v155 = v158;
            }
            v159 = v155 + 1;
            v160 = (_WORD *)((char *)v159 + v156);
            do
            {
              v161 = *(_QWORD *)v58;
              v58 += 8;
              *v159++ = v161;
            }
            while ( v159 < (_QWORD *)v160 );
            while ( 1 )
            {
              v162 = (unsigned __int64)(v138 - 12);
              v163 = v146 + 4;
              v59 = (char *)(v160 + 1);
              *v160 = (_WORD)v146 - (_WORD)v152;
              v164 = v152 + 4;
              v165 = v146 + 4;
              if ( v146 + 4 >= v138 - 12 )
              {
                while ( (unsigned __int64)v165 < v162 )
                {
                  _R8 = *(_QWORD *)v165 ^ *v164;
                  if ( *(_QWORD *)v165 != *v164 )
                  {
                    __asm { tzcnt   r8, r8 }
                    v168 = (_DWORD)v165 + ((unsigned int)_R8 >> 3) - (_DWORD)v163;
                    goto LABEL_231;
                  }
                  v165 += 8;
                  ++v164;
LABEL_219:
                  v162 = (unsigned __int64)(v138 - 12);
                }
                if ( v165 < v138 - 8 && *(_DWORD *)v164 == *(_DWORD *)v165 )
                {
                  v165 += 4;
                  v164 = (_QWORD *)((char *)v164 + 4);
                }
                if ( v165 < v138 - 6 && *(_WORD *)v164 == *(_WORD *)v165 )
                {
                  v165 += 2;
                  v164 = (_QWORD *)((char *)v164 + 2);
                }
                if ( v165 < v138 - 5 && *(_BYTE *)v164 == *v165 )
                {
                  LODWORD(v165) = (_DWORD)v165 + 1;
                }
                v168 = (_DWORD)v165 - (_DWORD)v163;
              }
              else
              {
                if ( *v163 == *v164 )
                {
                  v165 = v146 + 12;
                  v164 = v152 + 12;
                  goto LABEL_219;
                }
                _RAX = *v163 ^ *v164;
                __asm { tzcnt   r8, rax }
                v168 = (unsigned int)_R8 >> 3;
              }
LABEL_231:
              v171 = &v146[v168];
              v146 = v171 + 4;
              if ( (char *)v160 + (v168 + 240) / 0xFF + 8 > v185 )
              {
                break;
              }
              v172 = *v157;
              if ( v168 < 0xF )
              {
                *v157 = v168 + v172;
              }
              else
              {
                v173 = v168 - 15;
                *v157 = v172 + 15;
                while ( 1 )
                {
                  *(_DWORD *)v59 = -1;
                  if ( v173 < 0x3FC )
                  {
                    break;
                  }
                  v59 += 4;
                  v173 -= 1020;
                }
                v174 = v173 / 0xFF;
                v59[v174] = v174 + v173;
                v59 += v174 + 1;
              }
              v58 = v171 + 4;
              if ( v146 >= v138 - 11 )
              {
                v140 = v185;
                goto LABEL_247;
              }
              v142 = v188;
              *(_DWORD *)&inited[2 * ((0xCF1BBCDCBB000000uLL * *(_QWORD *)(v171 + 2)) >> 52)] = (_DWORD)v146
                                                                                              - (_DWORD)v188
                                                                                              - 2;
              v175 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)v146) >> 52;
              v176 = *(unsigned int *)&inited[2 * v175];
              *(_DWORD *)&inited[2 * v175] = (_DWORD)v146 - (_DWORD)v188;
              v152 = &v188[v176];
              if ( (int)v176 + 0xFFFF < (unsigned int)((_DWORD)v146 - (_DWORD)v188)
                || *(_DWORD *)v152 != *(_DWORD *)v146 )
              {
                v141 = v171 + 5;
                v143 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(v171 + 5)) >> 52;
                if ( v187 && v141 >= v187 )
                {
                  guard_dispatch_icall_no_overrides(*(_QWORD *)(a7 + 8), v187, v152);
                  v142 = v188;
                  v187 = &v171[*(int *)(a7 + 16) + 5];
                }
                v140 = v185;
                goto LABEL_194;
              }
              v157 = v59;
              *v59 = 0;
              v160 = v59 + 1;
            }
          }
          return v11;
        }
      }
      v144 = j >> 6;
      v143 = (0xCF1BBCDCBB000000uLL * v150) >> 52;
    }
LABEL_247:
    v97 = v138 - v58;
    if ( &v59[v97 + 1 + (v97 + 240) / 0xFF] > v140 )
    {
      return v11;
    }
    if ( v97 >= 0xF )
    {
      *v59 = -16;
      v98 = v97 - 15;
      ++v59;
      while ( v98 >= 0xFF )
      {
        *v59++ = -1;
        v98 -= 255LL;
      }
      goto LABEL_254;
    }
    goto LABEL_253;
  }
  if ( (int)v7 >= 65547 )
  {
    if ( (unsigned int)v7 > 0x7E000000 )
    {
      return v11;
    }
    v56 = &a2[v7];
    v57 = v10[4100];
    v58 = a2;
    v59 = v8;
    if ( a7 )
    {
      v183 = &a2[*(int *)(a7 + 16)];
    }
    else
    {
      v183 = 0LL;
    }
    v10[4102] += v7;
    v10[4100] = v57 + v7;
    v60 = a2 + 1;
    v10[4101] = 2;
    v61 = &a2[-v57];
    v180 = &a2[-v57];
    v10[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v57;
    v62 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(a2 + 1)) >> 52;
LABEL_71:
    v63 = 1;
    v64 = (unsigned __int64)(v56 - 5);
    for ( k = 64; ; ++k )
    {
      v66 = v60;
      v67 = v60;
      v68 = (_DWORD)v60 - (_DWORD)v61;
      v60 += v63;
      if ( v60 > v56 - 11 )
      {
        break;
      }
      v69 = (unsigned int *)&inited[2 * v62];
      v70 = *(_QWORD *)v60;
      v71 = *v69;
      *v69 = v68;
      if ( (int)v71 + 0xFFFF >= v68 )
      {
        v72 = &v61[v71];
        if ( *(_DWORD *)v72 == *(_DWORD *)v67 )
        {
          if ( v72 > a2 && *(v66 - 1) == *(v72 - 1) )
          {
            do
            {
              v73 = v66;
              v74 = v72;
              --v66;
              --v72;
            }
            while ( v66 > v58 && v72 > a2 && *(v73 - 2) == *(v74 - 2) );
          }
          v75 = v59 + 1;
          v76 = (_DWORD)v66 - (_DWORD)v58;
          v77 = v59;
          if ( (unsigned int)((_DWORD)v66 - (_DWORD)v58) < 0xF )
          {
            v75 = v59;
            *v59 = 16 * v76;
          }
          else
          {
            v78 = v76 - 15;
            *v59 = -16;
            while ( v78 >= 255 )
            {
              *v75++ = -1;
              v78 -= 255;
            }
            *v75 = v78;
          }
          v79 = &v75[v76 + 1];
          v80 = v75 + 1;
          do
          {
            v81 = *(_QWORD *)v58;
            v58 += 8;
            *(_QWORD *)v80 = v81;
            v80 += 8;
          }
          while ( v80 < v79 );
          v82 = (unsigned __int64)(v56 - 12);
          while ( 1 )
          {
            v83 = v66 + 4;
            v84 = v72 + 4;
            *(_WORD *)v79 = (_WORD)v66 - (_WORD)v72;
            v85 = v66 + 4;
            v59 = v79 + 2;
            if ( (unsigned __int64)(v66 + 4) >= v82 )
            {
              goto LABEL_92;
            }
            if ( *v83 == *v84 )
            {
              v85 = v66 + 12;
              v84 = v72 + 12;
LABEL_92:
              while ( (unsigned __int64)v85 < v82 )
              {
                _R8 = *(_QWORD *)v85 ^ *v84;
                if ( *(_QWORD *)v85 != *v84 )
                {
                  __asm { tzcnt   rax, r8 }
                  v89 = ((unsigned int)_RAX >> 3) - (_DWORD)v83 + (_DWORD)v85;
                  goto LABEL_107;
                }
                v85 += 8;
                ++v84;
              }
              if ( v85 < v56 - 8 && *(_DWORD *)v84 == *(_DWORD *)v85 )
              {
                v85 += 4;
                v84 = (_QWORD *)((char *)v84 + 4);
              }
              if ( v85 < v56 - 6 && *(_WORD *)v84 == *(_WORD *)v85 )
              {
                v85 += 2;
                v84 = (_QWORD *)((char *)v84 + 2);
              }
              if ( (unsigned __int64)v85 < v64 && *(_BYTE *)v84 == *v85 )
              {
                LODWORD(v85) = (_DWORD)v85 + 1;
              }
              v89 = (_DWORD)v85 - (_DWORD)v83;
            }
            else
            {
              _RAX = *v83 ^ *v84;
              __asm { tzcnt   rdx, rax }
              v89 = (unsigned int)_RDX >> 3;
            }
LABEL_107:
            v91 = *v77;
            v92 = &v66[v89];
            v66 = v92 + 4;
            if ( v89 < 0xF )
            {
              *v77 = v91 + v89;
            }
            else
            {
              v93 = v89 - 15;
              *v77 = v91 + 15;
              while ( 1 )
              {
                *(_DWORD *)v59 = -1;
                if ( v93 < 0x3FC )
                {
                  break;
                }
                v59 += 4;
                v93 -= 1020;
              }
              v94 = v93 / 0xFF;
              v59[v94] = v94 + v93;
              v59 += v94 + 1;
            }
            v58 = v92 + 4;
            if ( v66 >= v56 - 11 )
            {
              goto LABEL_120;
            }
            v61 = v180;
            *(_DWORD *)&inited[2 * ((0xCF1BBCDCBB000000uLL * *(_QWORD *)(v92 + 2)) >> 52)] = (_DWORD)v66
                                                                                           - (_DWORD)v180
                                                                                           - 2;
            v95 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)v66) >> 52;
            v96 = *(unsigned int *)&inited[2 * v95];
            *(_DWORD *)&inited[2 * v95] = (_DWORD)v66 - (_DWORD)v180;
            v72 = &v180[v96];
            if ( (int)v96 + 0xFFFF < (unsigned int)((_DWORD)v66 - (_DWORD)v180) || *(_DWORD *)v72 != *(_DWORD *)v66 )
            {
              v60 = v92 + 5;
              v62 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(v92 + 5)) >> 52;
              if ( v183 && v60 >= v183 )
              {
                guard_dispatch_icall_no_overrides(*(_QWORD *)(a7 + 8), v183, v72);
                v61 = v180;
                v183 = &v92[*(int *)(a7 + 16) + 5];
              }
              goto LABEL_71;
            }
            v77 = v59;
            v64 = (unsigned __int64)(v56 - 5);
            v79 = v59 + 1;
            *v77 = 0;
          }
        }
      }
      v63 = k >> 6;
      v62 = (0xCF1BBCDCBB000000uLL * v70) >> 52;
    }
LABEL_120:
    v97 = v56 - v58;
    if ( v97 >= 0xF )
    {
      *v59 = -16;
      v98 = v97 - 15;
      ++v59;
      while ( v98 >= 0xFF )
      {
        *v59++ = -1;
        v98 -= 255LL;
      }
      goto LABEL_254;
    }
LABEL_253:
    LOBYTE(v98) = 16 * v97;
LABEL_254:
    v137 = v58;
    goto LABEL_255;
  }
  if ( (unsigned int)v7 <= 0x7E000000 )
  {
    if ( !(_DWORD)v7 )
    {
LABEL_5:
      *v8 = 0;
      return 1;
    }
    v12 = &a2[v7];
    v13 = v10[4100];
    v14 = a2;
    v15 = v8;
    if ( a7 )
    {
      v182 = &a2[*(int *)(a7 + 16)];
    }
    else
    {
      v182 = 0LL;
    }
    v10[4102] += v7;
    v10[4100] = v13 + v7;
    v10[4101] = 3;
    if ( (int)v7 >= 13 )
    {
      v16 = &a2[-v13];
      v179 = &a2[-v13];
      v17 = a2 + 1;
      *((_WORD *)v10 + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 19)) = v13;
      v18 = (unsigned int)(-1640531535 * *(_DWORD *)(a2 + 1)) >> 19;
LABEL_12:
      v19 = 1;
      v20 = 64;
      while ( 1 )
      {
        v21 = v17;
        v22 = v17;
        v17 += v19;
        if ( v17 > v12 - 11 )
        {
          break;
        }
        v23 = v20;
        v24 = (unsigned int)v18;
        ++v20;
        v19 = v23 >> 6;
        v25 = (unsigned __int16)inited[v18];
        v26 = -1640531535 * *(_DWORD *)v17;
        v27 = &v16[v25];
        inited[v24] = (_WORD)v21 - (_WORD)v16;
        v16 = v179;
        v18 = v26 >> 19;
        if ( *(_DWORD *)v27 == *(_DWORD *)v21 )
        {
          if ( v27 > a2 && *(v21 - 1) == *(v27 - 1) )
          {
            do
            {
              v28 = v22;
              v29 = v27;
              --v22;
              --v27;
            }
            while ( v22 > v14 && v27 > a2 && *(v28 - 2) == *(v29 - 2) );
          }
          v30 = v15 + 1;
          v31 = (_DWORD)v22 - (_DWORD)v14;
          v32 = v15;
          if ( (unsigned int)((_DWORD)v22 - (_DWORD)v14) < 0xF )
          {
            v30 = v15;
            *v15 = 16 * v31;
          }
          else
          {
            v33 = v31 - 15;
            *v15 = -16;
            while ( v33 >= 255 )
            {
              *v30++ = -1;
              v33 -= 255;
            }
            *v30 = v33;
          }
          v34 = &v30[v31 + 1];
          v35 = v30 + 1;
          do
          {
            v36 = *(_QWORD *)v14;
            v14 += 8;
            *(_QWORD *)v35 = v36;
            v35 += 8;
          }
          while ( v35 < v34 );
          v37 = (unsigned __int64)(v12 - 12);
          while ( 1 )
          {
            v38 = v22 + 4;
            v39 = v27 + 4;
            *(_WORD *)v34 = (_WORD)v22 - (_WORD)v27;
            v40 = v22 + 4;
            v15 = v34 + 2;
            if ( (unsigned __int64)(v22 + 4) >= v37 )
            {
              goto LABEL_31;
            }
            if ( *v38 == *v39 )
            {
              v40 = v22 + 12;
              v39 = v27 + 12;
LABEL_31:
              while ( (unsigned __int64)v40 < v37 )
              {
                _R9 = *(_QWORD *)v40 ^ *v39;
                if ( *(_QWORD *)v40 != *v39 )
                {
                  __asm { tzcnt   rax, r9 }
                  v44 = ((unsigned int)_RAX >> 3) - (_DWORD)v38 + (_DWORD)v40;
                  goto LABEL_46;
                }
                v40 += 8;
                ++v39;
              }
              if ( v40 < v12 - 8 && *(_DWORD *)v39 == *(_DWORD *)v40 )
              {
                v40 += 4;
                v39 = (_QWORD *)((char *)v39 + 4);
              }
              if ( v40 < v12 - 6 && *(_WORD *)v39 == *(_WORD *)v40 )
              {
                v40 += 2;
                v39 = (_QWORD *)((char *)v39 + 2);
              }
              if ( v40 < v12 - 5 && *(_BYTE *)v39 == *v40 )
              {
                LODWORD(v40) = (_DWORD)v40 + 1;
              }
              v44 = (_DWORD)v40 - (_DWORD)v38;
            }
            else
            {
              _RAX = *v38 ^ *v39;
              __asm { tzcnt   rdx, rax }
              v44 = (unsigned int)_RDX >> 3;
            }
LABEL_46:
            v46 = *v32;
            v47 = &v22[v44];
            v22 = v47 + 4;
            if ( v44 < 0xF )
            {
              *v32 = v46 + v44;
            }
            else
            {
              v48 = v44 - 15;
              *v32 = v46 + 15;
              while ( 1 )
              {
                *(_DWORD *)v15 = -1;
                if ( v48 < 0x3FC )
                {
                  break;
                }
                v15 += 4;
                v48 -= 1020;
              }
              v49 = v48 / 0xFF;
              v15[v49] = v49 + v48;
              v15 += v49 + 1;
            }
            v14 = v47 + 4;
            if ( v22 >= v12 - 11 )
            {
              goto LABEL_58;
            }
            inited[(unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)(v47 + 2)) >> 19] = (_WORD)v22
                                                                                               - (_WORD)v179
                                                                                               - 2;
            v50 = (unsigned int)(-1640531535 * *(_DWORD *)v22) >> 19;
            v51 = (unsigned __int16)inited[v50];
            inited[v50] = (_WORD)v22 - (_WORD)v179;
            v27 = &v179[v51];
            if ( *(_DWORD *)v27 != *(_DWORD *)v22 )
            {
              v17 = v47 + 5;
              v18 = (unsigned int)(-1640531535 * *(_DWORD *)(v47 + 5)) >> 19;
              if ( v182 && v17 >= v182 )
              {
                guard_dispatch_icall_no_overrides(*(_QWORD *)(a7 + 8));
                v182 = &v47[*(int *)(a7 + 16) + 5];
              }
              v16 = v179;
              goto LABEL_12;
            }
            v32 = v15;
            v34 = v15 + 1;
            *v32 = 0;
          }
        }
      }
LABEL_58:
      LODWORD(v8) = v190;
    }
    v52 = v12 - v14;
    if ( v52 < 0xF )
    {
      LOBYTE(v53) = 16 * v52;
    }
    else
    {
      *v15 = -16;
      v53 = v52 - 15;
      ++v15;
      while ( v53 >= 0xFF )
      {
        *v15++ = -1;
        v53 -= 255LL;
      }
    }
    v54 = (_DWORD)v15 + 1;
    *v15 = v53;
    memmove(v15 + 1, v14, v52);
    v55 = v52 - (_DWORD)v8;
    return (unsigned int)(v55 + v54);
  }
  return v11;
}
