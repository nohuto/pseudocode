/*
 * XREFs of LZ4_compress_fast_extState
 * Callers:
 *     RtlCompressBufferLz4
 * Callees:
 *     LZ4_compressBound
 *     LZ4_initStream
 *     memmove
 */

__int64 __fastcall LZ4_compress_fast_extState(void *a1, unsigned __int64 a2, char *a3, int a4, int a5)
{
  __int64 v5; // rbx
  char *v6; // r12
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 *v11; // rsi
  char *v12; // r10
  __int64 v13; // r13
  __int64 *v14; // rdx
  int v15; // r15d
  int v16; // r12d
  __int64 v17; // r8
  __int16 v18; // r14
  __int64 *v19; // rbx
  int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // r11
  unsigned int v23; // r8d
  _DWORD *v24; // r11
  __int64 *v25; // rdx
  _DWORD *v26; // r8
  char *v27; // rcx
  int v28; // edx
  char *v29; // r14
  int v30; // eax
  char *v31; // r10
  char *v32; // r8
  __int64 v33; // rax
  unsigned __int64 v34; // r12
  _QWORD *v35; // rsi
  _QWORD *v36; // rdx
  _QWORD *v37; // rcx
  unsigned int v41; // ecx
  char v43; // al
  _DWORD *v44; // r15
  unsigned int v45; // r8d
  char *v46; // rax
  __int64 v47; // rax
  __int64 v48; // r11
  size_t v49; // rdi
  unsigned __int64 v50; // rax
  int v51; // ebx
  int v52; // edi
  __int64 v53; // rcx
  __int64 *v54; // rdx
  __int64 v55; // rdi
  unsigned __int64 v56; // r13
  char *v57; // r8
  __int64 v58; // r12
  __int64 *v59; // rsi
  unsigned __int64 v60; // rcx
  int v61; // eax
  int i; // r14d
  __int64 *v63; // r11
  __int64 *v64; // rbx
  unsigned int v65; // r10d
  unsigned int *v66; // rax
  __int64 v67; // rcx
  __int64 v68; // r15
  _DWORD *v69; // r10
  __int64 *v70; // rdx
  _DWORD *v71; // rbx
  char *v72; // rcx
  int v73; // edx
  char *v74; // r14
  int v75; // eax
  char *v76; // r8
  char *v77; // rbx
  __int64 v78; // rax
  unsigned __int64 v79; // r15
  _QWORD *v80; // rbx
  _QWORD *v81; // rdx
  _QWORD *v82; // rcx
  unsigned int v86; // ecx
  char v88; // al
  char *v89; // rbx
  unsigned int v90; // r10d
  __int64 v91; // rdx
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  size_t v94; // rdi
  unsigned __int64 v95; // rax
  __int64 v96; // rdx
  char *v97; // r13
  __int64 v98; // rdi
  __int64 v99; // r11
  _DWORD *v100; // rdx
  int v101; // r14d
  int v102; // r12d
  __int64 v103; // r8
  _DWORD *v104; // rbx
  __int64 *v105; // r15
  int v106; // r14d
  __int64 v107; // rcx
  __int64 v108; // rax
  unsigned int v109; // r8d
  _DWORD *v110; // r11
  __int64 *v111; // rdx
  _DWORD *v112; // r8
  char *v113; // rcx
  __int64 v114; // r8
  char *v115; // rbx
  int v116; // eax
  _QWORD *v117; // rcx
  _WORD *v118; // r12
  __int64 v119; // rax
  unsigned __int64 v120; // r13
  _QWORD *v121; // rsi
  _QWORD *v122; // rdx
  _QWORD *v123; // rcx
  unsigned int v127; // r8d
  _DWORD *v129; // r14
  char v130; // al
  unsigned int k; // r8d
  char *v132; // rax
  __int64 v133; // rax
  __int64 v134; // r11
  __int64 v135; // rcx
  __int64 v136; // rdi
  char *v137; // r13
  __int64 v138; // r15
  __int64 *v139; // rdx
  unsigned __int64 v140; // rcx
  int v141; // eax
  int j; // r14d
  __int64 *v143; // r11
  __int64 *v144; // rbx
  unsigned int v145; // r10d
  unsigned int *v146; // rax
  __int64 v147; // rcx
  unsigned int v148; // r15d
  __int64 v149; // r10
  _DWORD *v150; // r10
  __int64 *v151; // rdx
  _DWORD *v152; // rbx
  char *v153; // rcx
  __int64 v154; // rbx
  char *v155; // r14
  int v156; // eax
  _QWORD *v157; // rcx
  _WORD *v158; // r15
  __int64 v159; // rax
  unsigned __int64 v160; // r12
  _QWORD *v161; // rbx
  _QWORD *v162; // rdx
  _QWORD *v163; // rcx
  unsigned int v167; // r10d
  char *v169; // rbx
  char v170; // al
  unsigned int v171; // r10d
  __int64 v172; // rdx
  unsigned __int64 v173; // rcx
  __int64 v174; // rax
  unsigned int *inited; // [rsp+20h] [rbp-58h]
  __int64 v177; // [rsp+28h] [rbp-50h]
  __int64 v178; // [rsp+30h] [rbp-48h]
  char *v179; // [rsp+30h] [rbp-48h]
  __int64 v180; // [rsp+30h] [rbp-48h]
  int v182; // [rsp+90h] [rbp+18h]

  v182 = (int)a3;
  v5 = a4;
  v6 = a3;
  inited = (unsigned int *)LZ4_initStream(a1);
  if ( a5 >= (int)LZ4_compressBound(v5) )
  {
    if ( (int)v5 < 65547 )
    {
      v8 = 0;
      if ( (unsigned int)v5 <= 0x7E000000 )
      {
        if ( !(_DWORD)v5 )
        {
LABEL_5:
          *v6 = 0;
          return 1;
        }
        v9 = inited[4100];
        v10 = a2 + v5;
        inited[4102] += v5;
        v11 = (__int64 *)a2;
        inited[4101] = 3;
        v12 = v6;
        inited[4100] = v9 + v5;
        if ( (int)v5 >= 13 )
        {
          v13 = a2 - v9;
          v178 = a2 - v9;
          *((_WORD *)inited + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 19)) = v9;
          v14 = (__int64 *)(a2 + 1);
LABEL_8:
          v15 = 1;
          v16 = 64;
          v17 = (unsigned int)(-1640531535 * *(_DWORD *)v14) >> 19;
          while ( 1 )
          {
            v18 = (__int16)v14;
            v19 = v14;
            v14 = (__int64 *)((char *)v14 + v15);
            if ( (unsigned __int64)v14 > v10 - 11 )
            {
              break;
            }
            v20 = v16;
            v21 = (unsigned int)v17;
            ++v16;
            v15 = v20 >> 6;
            v22 = *((unsigned __int16 *)inited + v17);
            v23 = -1640531535 * *(_DWORD *)v14;
            v24 = (_DWORD *)(v13 + v22);
            *((_WORD *)inited + v21) = v18 - v13;
            v13 = v178;
            v17 = v23 >> 19;
            if ( *v24 == *(_DWORD *)v19 )
            {
              if ( (unsigned __int64)v24 > a2 && *((_BYTE *)v19 - 1) == *((_BYTE *)v24 - 1) )
              {
                do
                {
                  v25 = v19;
                  v26 = v24;
                  v19 = (__int64 *)((char *)v19 - 1);
                  v24 = (_DWORD *)((char *)v24 - 1);
                }
                while ( v19 > v11 && (unsigned __int64)v24 > a2 && *((_BYTE *)v25 - 2) == *((_BYTE *)v26 - 2) );
              }
              v27 = v12 + 1;
              v28 = (_DWORD)v19 - (_DWORD)v11;
              v29 = v12;
              if ( (unsigned int)((_DWORD)v19 - (_DWORD)v11) < 0xF )
              {
                v27 = v12;
                *v12 = 16 * v28;
              }
              else
              {
                v30 = v28 - 15;
                *v12 = -16;
                while ( v30 >= 255 )
                {
                  *v27++ = -1;
                  v30 -= 255;
                }
                *v27 = v30;
              }
              v31 = &v27[v28 + 1];
              v32 = v27 + 1;
              do
              {
                v33 = *v11++;
                *(_QWORD *)v32 = v33;
                v32 += 8;
              }
              while ( v32 < v31 );
              v34 = v10 - 12;
              while ( 1 )
              {
                v35 = (__int64 *)((char *)v19 + 4);
                v36 = v24 + 1;
                *(_WORD *)v31 = (_WORD)v19 - (_WORD)v24;
                v37 = (__int64 *)((char *)v19 + 4);
                v12 = v31 + 2;
                if ( (unsigned __int64)v19 + 4 >= v34 )
                {
                  goto LABEL_27;
                }
                if ( *v35 == *v36 )
                {
                  v37 = (__int64 *)((char *)v19 + 12);
                  v36 = v24 + 3;
LABEL_27:
                  while ( (unsigned __int64)v37 < v34 )
                  {
                    _R8 = *v37 ^ *v36;
                    if ( *v37 != *v36 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v41 = ((unsigned int)_RAX >> 3) - (_DWORD)v35 + (_DWORD)v37;
                      goto LABEL_42;
                    }
                    ++v37;
                    ++v36;
                  }
                  if ( (unsigned __int64)v37 < v10 - 8 && *(_DWORD *)v36 == *(_DWORD *)v37 )
                  {
                    v37 = (_QWORD *)((char *)v37 + 4);
                    v36 = (_QWORD *)((char *)v36 + 4);
                  }
                  if ( (unsigned __int64)v37 < v10 - 6 && *(_WORD *)v36 == *(_WORD *)v37 )
                  {
                    v37 = (_QWORD *)((char *)v37 + 2);
                    v36 = (_QWORD *)((char *)v36 + 2);
                  }
                  if ( (unsigned __int64)v37 < v10 - 5 && *(_BYTE *)v36 == *(_BYTE *)v37 )
                  {
                    LODWORD(v37) = (_DWORD)v37 + 1;
                  }
                  v41 = (_DWORD)v37 - (_DWORD)v35;
                }
                else
                {
                  _RAX = *v35 ^ *v36;
                  __asm { tzcnt   rcx, rax }
                  v41 = (unsigned int)_RCX >> 3;
                }
LABEL_42:
                v43 = *v29;
                v44 = (_DWORD *)((char *)v19 + v41);
                v19 = (__int64 *)(v44 + 1);
                if ( v41 < 0xF )
                {
                  *v29 = v43 + v41;
                }
                else
                {
                  v45 = v41 - 15;
                  *v29 = v43 + 15;
                  while ( 1 )
                  {
                    *(_DWORD *)v12 = -1;
                    if ( v45 < 0x3FC )
                    {
                      break;
                    }
                    v12 += 4;
                    v45 -= 1020;
                  }
                  v46 = &v12[v45 / 0xFF];
                  *v46 = v45 + v45 / 0xFF;
                  v12 = v46 + 1;
                }
                v11 = (__int64 *)(v44 + 1);
                if ( (unsigned __int64)v19 >= v10 - 11 )
                {
                  goto LABEL_52;
                }
                *((_WORD *)inited + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)((char *)v44 + 2)) >> 19)) = (_WORD)v19 - v178 - 2;
                v47 = (unsigned int)(-1640531535 * *(_DWORD *)v19) >> 19;
                v48 = *((unsigned __int16 *)inited + v47);
                *((_WORD *)inited + v47) = (_WORD)v19 - v178;
                v24 = (_DWORD *)(v178 + v48);
                if ( *v24 != *(_DWORD *)v19 )
                {
                  v14 = (__int64 *)((char *)v44 + 5);
                  goto LABEL_8;
                }
                v29 = v12;
                v31 = v12 + 1;
                *v29 = 0;
              }
            }
          }
LABEL_52:
          LODWORD(v6) = v182;
        }
        v49 = v10 - (_QWORD)v11;
        if ( v49 >= 0xF )
        {
          *v12 = -16;
          v50 = v49 - 15;
          ++v12;
          while ( v50 >= 0xFF )
          {
            *v12++ = -1;
            v50 -= 255LL;
          }
          goto LABEL_59;
        }
LABEL_58:
        LOBYTE(v50) = 16 * v49;
LABEL_59:
        v51 = (_DWORD)v12 + 1;
        *v12 = v50;
        memmove(v12 + 1, v11, v49);
        v52 = v49 - (_DWORD)v6;
        return (unsigned int)(v52 + v51);
      }
      return v8;
    }
    if ( (unsigned int)v5 <= 0x7E000000 )
    {
      v53 = inited[4100];
      v54 = (__int64 *)(a2 + 1);
      inited[4102] += v5;
      v55 = a2 + v5;
      inited[4101] = 2;
      v56 = a2 + v5 - 11;
      v57 = v6;
      inited[4100] = v53 + v5;
      v58 = a2 - v53;
      v59 = (__int64 *)a2;
      inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v53;
      v60 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(a2 + 1)) >> 52;
LABEL_62:
      v61 = 1;
      for ( i = 64; ; ++i )
      {
        v63 = v54;
        v64 = v54;
        v65 = (_DWORD)v54 - v58;
        v54 = (__int64 *)((char *)v54 + v61);
        if ( (unsigned __int64)v54 > v56 )
        {
          break;
        }
        v66 = &inited[v60];
        v67 = *v54;
        v68 = *v66;
        *v66 = v65;
        if ( (int)v68 + 0xFFFF >= v65 )
        {
          v69 = (_DWORD *)(v58 + v68);
          if ( *(_DWORD *)(v58 + v68) == *(_DWORD *)v64 )
          {
            if ( (unsigned __int64)v69 > a2 && *((_BYTE *)v63 - 1) == *((_BYTE *)v69 - 1) )
            {
              do
              {
                v70 = v63;
                v71 = v69;
                v63 = (__int64 *)((char *)v63 - 1);
                v69 = (_DWORD *)((char *)v69 - 1);
              }
              while ( v63 > v59 && (unsigned __int64)v69 > a2 && *((_BYTE *)v70 - 2) == *((_BYTE *)v71 - 2) );
            }
            v72 = v57 + 1;
            v73 = (_DWORD)v63 - (_DWORD)v59;
            v74 = v57;
            if ( (unsigned int)((_DWORD)v63 - (_DWORD)v59) < 0xF )
            {
              v72 = v57;
              *v57 = 16 * v73;
            }
            else
            {
              v75 = v73 - 15;
              *v57 = -16;
              while ( v75 >= 255 )
              {
                *v72++ = -1;
                v75 -= 255;
              }
              *v72 = v75;
            }
            v76 = &v72[v73 + 1];
            v77 = v72 + 1;
            do
            {
              v78 = *v59++;
              *(_QWORD *)v77 = v78;
              v77 += 8;
            }
            while ( v77 < v76 );
            v79 = v55 - 12;
            while ( 1 )
            {
              v80 = (__int64 *)((char *)v63 + 4);
              v81 = v69 + 1;
              *(_WORD *)v76 = (_WORD)v63 - (_WORD)v69;
              v57 = v76 + 2;
              v82 = (__int64 *)((char *)v63 + 4);
              if ( (unsigned __int64)v63 + 4 >= v79 )
              {
                goto LABEL_83;
              }
              if ( *v80 == *v81 )
              {
                v82 = (__int64 *)((char *)v63 + 12);
                v81 = v69 + 3;
LABEL_83:
                while ( (unsigned __int64)v82 < v79 )
                {
                  _R10 = *v82 ^ *v81;
                  if ( *v82 != *v81 )
                  {
                    __asm { tzcnt   rax, r10 }
                    v86 = ((unsigned int)_RAX >> 3) - (_DWORD)v80 + (_DWORD)v82;
                    goto LABEL_98;
                  }
                  ++v82;
                  ++v81;
                }
                if ( (unsigned __int64)v82 < v55 - 8 && *(_DWORD *)v81 == *(_DWORD *)v82 )
                {
                  v82 = (_QWORD *)((char *)v82 + 4);
                  v81 = (_QWORD *)((char *)v81 + 4);
                }
                if ( (unsigned __int64)v82 < v55 - 6 && *(_WORD *)v81 == *(_WORD *)v82 )
                {
                  v82 = (_QWORD *)((char *)v82 + 2);
                  v81 = (_QWORD *)((char *)v81 + 2);
                }
                if ( (unsigned __int64)v82 < v55 - 5 && *(_BYTE *)v81 == *(_BYTE *)v82 )
                {
                  LODWORD(v82) = (_DWORD)v82 + 1;
                }
                v86 = (_DWORD)v82 - (_DWORD)v80;
              }
              else
              {
                _RAX = *v80 ^ *v81;
                __asm { tzcnt   rcx, rax }
                v86 = (unsigned int)_RCX >> 3;
              }
LABEL_98:
              v88 = *v74;
              v89 = (char *)v63 + v86;
              v63 = (__int64 *)(v89 + 4);
              if ( v86 < 0xF )
              {
                *v74 = v88 + v86;
              }
              else
              {
                v90 = v86 - 15;
                *v74 = v88 + 15;
                while ( 1 )
                {
                  *(_DWORD *)v57 = -1;
                  if ( v90 < 0x3FC )
                  {
                    break;
                  }
                  v57 += 4;
                  v90 -= 1020;
                }
                v91 = v90 / 0xFF;
                v57[v91] = v91 + v90;
                v57 += v91 + 1;
              }
              v59 = (__int64 *)(v89 + 4);
              if ( (unsigned __int64)v63 >= v56 )
              {
                goto LABEL_109;
              }
              inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)(v89 + 2)) >> 52] = (_DWORD)v63 - v58 - 2;
              v92 = (0xCF1BBCDCBB000000uLL * *v63) >> 52;
              v93 = inited[v92];
              inited[v92] = (_DWORD)v63 - v58;
              v79 = v55 - 12;
              v69 = (_DWORD *)(v58 + v93);
              if ( (int)v93 + 0xFFFF < (unsigned int)((_DWORD)v63 - v58) || *v69 != *(_DWORD *)v63 )
              {
                v54 = (__int64 *)(v89 + 5);
                v60 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(v89 + 5)) >> 52;
                goto LABEL_62;
              }
              v74 = v57;
              v76 = v57 + 1;
              *v74 = 0;
            }
          }
        }
        v61 = i >> 6;
        v60 = (0xCF1BBCDCBB000000uLL * v67) >> 52;
      }
LABEL_109:
      v94 = v55 - (_QWORD)v59;
      if ( v94 >= 0xF )
      {
        *v57 = -16;
        v95 = v94 - 15;
        ++v57;
        while ( v95 >= 0xFF )
        {
          *v57++ = -1;
          v95 -= 255LL;
        }
        goto LABEL_236;
      }
LABEL_235:
      LOBYTE(v95) = 16 * v94;
LABEL_236:
      v51 = (_DWORD)v57 + 1;
      *v57 = v95;
      memmove(v57 + 1, v59, v94);
      v52 = v94 - v182;
      return (unsigned int)(v52 + v51);
    }
    return 0;
  }
  if ( (int)v5 >= 65547 )
  {
    if ( (unsigned int)v5 <= 0x7E000000 )
    {
      v135 = inited[4100];
      v136 = a2 + v5;
      inited[4102] += v5;
      v137 = &v6[a5];
      inited[4101] = 2;
      v59 = (__int64 *)a2;
      v138 = a2 - v135;
      inited[4100] = v135 + v5;
      v57 = v6;
      v180 = v138;
      v139 = (__int64 *)(a2 + 1);
      inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v135;
      v140 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(a2 + 1)) >> 52;
      v8 = 0;
LABEL_179:
      v141 = 1;
      for ( j = 64; ; ++j )
      {
        v143 = v139;
        v144 = v139;
        v145 = (_DWORD)v139 - v138;
        v139 = (__int64 *)((char *)v139 + v141);
        if ( (unsigned __int64)v139 > v136 - 11 )
        {
          break;
        }
        v146 = &inited[v140];
        v147 = *v139;
        v148 = *v146;
        *v146 = v145;
        if ( v148 + 0xFFFF < v145 )
        {
          LODWORD(v138) = v180;
        }
        else
        {
          v149 = v148;
          LODWORD(v138) = v180;
          v150 = (_DWORD *)(v180 + v149);
          if ( *v150 == *(_DWORD *)v144 )
          {
            if ( (unsigned __int64)v150 > a2 && *((_BYTE *)v144 - 1) == *((_BYTE *)v150 - 1) )
            {
              do
              {
                v151 = v143;
                v152 = v150;
                v143 = (__int64 *)((char *)v143 - 1);
                v150 = (_DWORD *)((char *)v150 - 1);
              }
              while ( v143 > v59 && (unsigned __int64)v150 > a2 && *((_BYTE *)v151 - 2) == *((_BYTE *)v152 - 2) );
            }
            v153 = v57 + 1;
            v154 = (unsigned int)((_DWORD)v143 - (_DWORD)v59);
            v155 = v57;
            if ( &v57[v154 + 9 + (unsigned int)v154 / 0xFF] <= v137 )
            {
              if ( (unsigned int)v154 < 0xF )
              {
                v153 = v57;
                *v57 = 16 * ((_BYTE)v143 - (_BYTE)v59);
              }
              else
              {
                v156 = v154 - 15;
                *v57 = -16;
                while ( v156 >= 255 )
                {
                  *v153++ = -1;
                  v156 -= 255;
                }
                *v153 = v156;
              }
              v157 = v153 + 1;
              v158 = (_WORD *)((char *)v157 + v154);
              do
              {
                v159 = *v59++;
                *v157++ = v159;
              }
              while ( v157 < (_QWORD *)v158 );
              v160 = v136 - 12;
              while ( 1 )
              {
                v161 = (__int64 *)((char *)v143 + 4);
                v57 = (char *)(v158 + 1);
                *v158 = (_WORD)v143 - (_WORD)v150;
                v162 = v150 + 1;
                v163 = (__int64 *)((char *)v143 + 4);
                if ( (unsigned __int64)v143 + 4 >= v160 )
                {
                  goto LABEL_202;
                }
                if ( *v161 == *v162 )
                {
                  v163 = (__int64 *)((char *)v143 + 12);
                  v162 = v150 + 3;
LABEL_202:
                  while ( (unsigned __int64)v163 < v160 )
                  {
                    _R10 = *v163 ^ *v162;
                    if ( *v163 != *v162 )
                    {
                      __asm { tzcnt   r10, r10 }
                      v167 = (_DWORD)v163 + ((unsigned int)_R10 >> 3) - (_DWORD)v161;
                      goto LABEL_217;
                    }
                    ++v163;
                    ++v162;
                  }
                  if ( (unsigned __int64)v163 < v136 - 8 && *(_DWORD *)v162 == *(_DWORD *)v163 )
                  {
                    v163 = (_QWORD *)((char *)v163 + 4);
                    v162 = (_QWORD *)((char *)v162 + 4);
                  }
                  if ( (unsigned __int64)v163 < v136 - 6 && *(_WORD *)v162 == *(_WORD *)v163 )
                  {
                    v163 = (_QWORD *)((char *)v163 + 2);
                    v162 = (_QWORD *)((char *)v162 + 2);
                  }
                  if ( (unsigned __int64)v163 < v136 - 5 && *(_BYTE *)v162 == *(_BYTE *)v163 )
                  {
                    LODWORD(v163) = (_DWORD)v163 + 1;
                  }
                  v167 = (_DWORD)v163 - (_DWORD)v161;
                }
                else
                {
                  _RAX = *v161 ^ *v162;
                  __asm { tzcnt   r10, rax }
                  v167 = (unsigned int)_R10 >> 3;
                }
LABEL_217:
                v169 = (char *)v143 + v167;
                v143 = (__int64 *)(v169 + 4);
                if ( (char *)v158 + (v167 + 240) / 0xFF + 8 > v137 )
                {
                  break;
                }
                v170 = *v155;
                if ( v167 < 0xF )
                {
                  *v155 = v167 + v170;
                }
                else
                {
                  v171 = v167 - 15;
                  *v155 = v170 + 15;
                  while ( 1 )
                  {
                    *(_DWORD *)v57 = -1;
                    if ( v171 < 0x3FC )
                    {
                      break;
                    }
                    v57 += 4;
                    v171 -= 1020;
                  }
                  v172 = v171 / 0xFF;
                  v57[v172] = v172 + v171;
                  v57 += v172 + 1;
                }
                v59 = (__int64 *)(v169 + 4);
                if ( (unsigned __int64)v143 >= v136 - 11 )
                {
                  goto LABEL_229;
                }
                LODWORD(v138) = v180;
                inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)(v169 + 2)) >> 52] = (_DWORD)v143 - v180 - 2;
                v173 = (0xCF1BBCDCBB000000uLL * *v143) >> 52;
                v174 = inited[v173];
                inited[v173] = (_DWORD)v143 - v180;
                v160 = v136 - 12;
                v150 = (_DWORD *)(v180 + v174);
                if ( (int)v174 + 0xFFFF < (unsigned int)((_DWORD)v143 - v180) || *v150 != *(_DWORD *)v143 )
                {
                  v139 = (__int64 *)(v169 + 5);
                  v140 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(v169 + 5)) >> 52;
                  goto LABEL_179;
                }
                v155 = v57;
                *v57 = 0;
                v158 = v57 + 1;
              }
            }
            return v8;
          }
        }
        v141 = j >> 6;
        v140 = (0xCF1BBCDCBB000000uLL * v147) >> 52;
      }
LABEL_229:
      v94 = v136 - (_QWORD)v59;
      if ( &v57[v94 + 1 + (v94 + 240) / 0xFF] > v137 )
      {
        return v8;
      }
      if ( v94 >= 0xF )
      {
        *v57 = -16;
        v95 = v94 - 15;
        ++v57;
        while ( v95 >= 0xFF )
        {
          *v57++ = -1;
          v95 -= 255LL;
        }
        goto LABEL_236;
      }
      goto LABEL_235;
    }
    return 0;
  }
  v8 = 0;
  if ( (unsigned int)v5 > 0x7E000000 )
  {
    return v8;
  }
  if ( !(_DWORD)v5 )
  {
    if ( a5 <= 0 )
    {
      return v8;
    }
    goto LABEL_5;
  }
  v96 = inited[4100];
  v97 = &v6[a5];
  inited[4102] += v5;
  v98 = a2 + v5;
  v179 = v97;
  v11 = (__int64 *)a2;
  inited[4101] = 3;
  v12 = v6;
  inited[4100] = v96 + v5;
  if ( (int)v5 < 13 )
  {
LABEL_170:
    v49 = v98 - (_QWORD)v11;
    if ( &v12[v49 + 1 + (v49 + 240) / 0xFF] > v97 )
    {
      return v8;
    }
    if ( v49 >= 0xF )
    {
      *v12 = -16;
      v50 = v49 - 15;
      ++v12;
      while ( v50 >= 0xFF )
      {
        *v12++ = -1;
        v50 -= 255LL;
      }
      goto LABEL_59;
    }
    goto LABEL_58;
  }
  v99 = a2 - v96;
  v177 = a2 - v96;
  *((_WORD *)inited + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 19)) = v96;
  v100 = (_DWORD *)(a2 + 1);
LABEL_121:
  v101 = 1;
  v102 = 64;
  v103 = (unsigned int)(-1640531535 * *v100) >> 19;
  while ( 1 )
  {
    v104 = v100;
    v105 = (__int64 *)v100;
    v100 = (_DWORD *)((char *)v100 + v101);
    if ( (unsigned __int64)v100 > v98 - 11 )
    {
LABEL_169:
      LODWORD(v6) = v182;
      goto LABEL_170;
    }
    v106 = v102++;
    v107 = (unsigned int)v103;
    v101 = v106 >> 6;
    v108 = *((unsigned __int16 *)inited + v103);
    v109 = -1640531535 * *v100;
    v110 = (_DWORD *)(v108 + v99);
    *((_WORD *)inited + v107) = (_WORD)v104 - v177;
    v97 = v179;
    v103 = v109 >> 19;
    if ( *v110 == *v104 )
    {
      break;
    }
    v99 = v177;
  }
  if ( (unsigned __int64)v110 > a2 && *((_BYTE *)v104 - 1) == *((_BYTE *)v110 - 1) )
  {
    do
    {
      v111 = v105;
      v112 = v110;
      v105 = (__int64 *)((char *)v105 - 1);
      v110 = (_DWORD *)((char *)v110 - 1);
    }
    while ( v105 > v11 && (unsigned __int64)v110 > a2 && *((_BYTE *)v111 - 2) == *((_BYTE *)v112 - 2) );
  }
  v113 = v12 + 1;
  v114 = (unsigned int)((_DWORD)v105 - (_DWORD)v11);
  v115 = v12;
  if ( &v12[v114 + 9 + (unsigned int)v114 / 0xFF] <= v179 )
  {
    if ( (unsigned int)v114 < 0xF )
    {
      v113 = v12;
      *v12 = 16 * ((_BYTE)v105 - (_BYTE)v11);
    }
    else
    {
      v116 = v114 - 15;
      *v12 = -16;
      while ( v116 >= 255 )
      {
        *v113++ = -1;
        v116 -= 255;
      }
      *v113 = v116;
    }
    v117 = v113 + 1;
    v118 = (_WORD *)((char *)v117 + v114);
    do
    {
      v119 = *v11++;
      *v117++ = v119;
    }
    while ( v117 < (_QWORD *)v118 );
    v120 = v98 - 12;
    while ( 1 )
    {
      v121 = (__int64 *)((char *)v105 + 4);
      v12 = (char *)(v118 + 1);
      *v118 = (_WORD)v105 - (_WORD)v110;
      v122 = v110 + 1;
      v123 = (__int64 *)((char *)v105 + 4);
      if ( (unsigned __int64)v105 + 4 >= v120 )
      {
        goto LABEL_142;
      }
      if ( *v121 == *v122 )
      {
        v123 = (__int64 *)((char *)v105 + 12);
        v122 = v110 + 3;
LABEL_142:
        while ( (unsigned __int64)v123 < v120 )
        {
          _R8 = *v123 ^ *v122;
          if ( *v123 != *v122 )
          {
            __asm { tzcnt   r8, r8 }
            v127 = (_DWORD)v123 + ((unsigned int)_R8 >> 3) - (_DWORD)v121;
            goto LABEL_157;
          }
          ++v123;
          ++v122;
        }
        if ( (unsigned __int64)v123 < v98 - 8 && *(_DWORD *)v122 == *(_DWORD *)v123 )
        {
          v123 = (_QWORD *)((char *)v123 + 4);
          v122 = (_QWORD *)((char *)v122 + 4);
        }
        if ( (unsigned __int64)v123 < v98 - 6 && *(_WORD *)v122 == *(_WORD *)v123 )
        {
          v123 = (_QWORD *)((char *)v123 + 2);
          v122 = (_QWORD *)((char *)v122 + 2);
        }
        if ( (unsigned __int64)v123 < v98 - 5 && *(_BYTE *)v122 == *(_BYTE *)v123 )
        {
          LODWORD(v123) = (_DWORD)v123 + 1;
        }
        v127 = (_DWORD)v123 - (_DWORD)v121;
      }
      else
      {
        _RAX = *v121 ^ *v122;
        __asm { tzcnt   r8, rax }
        v127 = (unsigned int)_R8 >> 3;
      }
LABEL_157:
      v129 = (_DWORD *)((char *)v105 + v127);
      v105 = (__int64 *)(v129 + 1);
      if ( (char *)v118 + (v127 + 240) / 0xFF + 8 > v179 )
      {
        break;
      }
      v130 = *v115;
      if ( v127 < 0xF )
      {
        *v115 = v127 + v130;
      }
      else
      {
        *v115 = v130 + 15;
        for ( k = v127 - 15; ; k -= 1020 )
        {
          *(_DWORD *)v12 = -1;
          if ( k < 0x3FC )
          {
            break;
          }
          v12 += 4;
        }
        v132 = &v12[k / 0xFF];
        *v132 = k + k / 0xFF;
        v12 = v132 + 1;
      }
      v11 = (__int64 *)(v129 + 1);
      if ( (unsigned __int64)v105 >= v98 - 11 )
      {
        v97 = v179;
        goto LABEL_169;
      }
      *((_WORD *)inited + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)((char *)v129 + 2)) >> 19)) = (_WORD)v105 - v177 - 2;
      v133 = (unsigned int)(-1640531535 * *(_DWORD *)v105) >> 19;
      v134 = *((unsigned __int16 *)inited + v133);
      *((_WORD *)inited + v133) = (_WORD)v105 - v177;
      v110 = (_DWORD *)(v177 + v134);
      if ( *v110 != *(_DWORD *)v105 )
      {
        v97 = v179;
        v100 = (_DWORD *)((char *)v129 + 5);
        v99 = v177;
        goto LABEL_121;
      }
      v115 = v12;
      *v12 = 0;
      v118 = v12 + 1;
    }
  }
  return v8;
}
