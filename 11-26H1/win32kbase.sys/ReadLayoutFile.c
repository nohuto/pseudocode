/*
 * XREFs of ?ReadLayoutFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@PEAXII@Z
 * Callers:
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 * Callees:
 *     ?LoadFileContent@@YAJPEAXIIPEAPEAXPEAI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     strcmp_0
 *     ValidateKbdNLSTable
 */

struct tagKbdLayer *__fastcall ReadLayoutFile(struct tagKBDFILE *a1, void *a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  int v7; // r13d
  struct tagKBDFILE *v9; // r15
  HANDLE v10; // rbp
  HANDLE CurrentProcessId; // rax
  HANDLE v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // rdx
  PVOID v16; // rcx
  char *v17; // r15
  __int16 v18; // ax
  __int64 v19; // r13
  int v20; // ebp
  unsigned __int64 v21; // r14
  unsigned __int64 i; // rbx
  unsigned int v24; // eax
  __int64 v25; // rbx
  unsigned int v26; // r12d
  char *v27; // rcx
  char *v28; // rax
  char *v29; // rbp
  __int64 v30; // r15
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // rax
  HANDLE v33; // rbx
  HANDLE v34; // r14
  char *v35; // r9
  unsigned __int64 *v36; // rcx
  unsigned __int64 *v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  char *v40; // rax
  unsigned __int64 j; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // rdx
  _WORD *v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  unsigned __int64 *v50; // rax
  unsigned __int64 *v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rdx
  __int64 v57; // rax
  unsigned __int64 v58; // rax
  __int64 v59; // rax
  unsigned __int64 v60; // rax
  char *v61; // rax
  char **v62; // rdx
  char *v63; // rax
  char *v64; // rcx
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // r8
  char *v67; // rax
  char *k; // r8
  char **v69; // r8
  char *v70; // rcx
  _BYTE *v71; // r9
  __int64 v72; // rax
  unsigned __int64 v73; // rdx
  _WORD *v74; // rcx
  char *v75; // rcx
  char *v76; // rdx
  char *v77; // rax
  char *v78; // r8
  unsigned __int64 v79; // rcx
  unsigned int v80; // eax
  __int64 v81; // rax
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // r8
  bool v84; // cc
  unsigned __int64 v85; // rcx
  __int64 v86; // rax
  unsigned __int64 v87; // rcx
  unsigned __int64 v88; // rdx
  __int64 v89; // rax
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // r8
  unsigned __int64 v92; // r9
  __int64 v93; // rax
  unsigned __int64 v94; // r10
  _BYTE **v95; // rdx
  __int64 v96; // rax
  unsigned __int64 v97; // r8
  _DWORD *v98; // rdx
  __int64 v99; // rax
  unsigned __int64 v100; // r8
  __int64 v101; // rax
  unsigned __int64 v102; // r9
  __int64 v103; // rax
  unsigned __int64 v104; // rdx
  unsigned __int64 v105; // rdx
  unsigned __int64 v106; // r8
  char *v107; // rax
  char *m; // r8
  __int64 v109; // rax
  unsigned __int64 v110; // r9
  __int64 v111; // rax
  unsigned __int64 v112; // rdx
  char **v113; // rdx
  _WORD **v114; // r9
  char *v115; // rax
  char *n; // r8
  __int64 v117; // rax
  unsigned __int64 v118; // r10
  _WORD **v119; // rdx
  __int64 v120; // rax
  unsigned __int64 v121; // r8
  __int64 v122; // rax
  __int64 v123; // rdx
  unsigned __int64 v124; // r8
  unsigned __int64 v125; // r9
  unsigned __int64 v126; // rax
  unsigned __int64 ii; // rdx
  __int64 v128; // rax
  unsigned __int64 v129; // r8
  unsigned __int64 v130; // rax
  unsigned __int64 jj; // rdx
  __int64 v132; // rax
  unsigned __int64 v133; // r8
  char *v134; // rdx
  int v135; // r8d
  __int16 *v136; // rcx
  unsigned __int64 v137; // r9
  __int16 v138; // ax
  __int64 v139; // r9
  unsigned __int64 v140; // r10
  unsigned __int64 v141; // r8
  _BYTE *v142; // rdx
  __int64 v143; // rax
  unsigned __int64 v144; // r9
  __int64 v145; // rcx
  __int64 v146; // rdx
  unsigned int v147[2]; // [rsp+38h] [rbp-60h] BYREF
  PVOID Buffer; // [rsp+40h] [rbp-58h] BYREF
  HANDLE v149; // [rsp+48h] [rbp-50h]
  HANDLE v150; // [rsp+50h] [rbp-48h]

  v4 = a3;
  v147[0] = 0;
  v5 = 0LL;
  Buffer = 0LL;
  v6 = 0LL;
  v7 = 0;
  v9 = a1;
  v10 = *(HANDLE *)(W32GetUserSessionState(a1, a2, a3) + 64672);
  v149 = v10;
  CurrentProcessId = PsGetCurrentProcessId();
  *((_QWORD *)v9 + 6) = 0LL;
  v12 = CurrentProcessId;
  v150 = CurrentProcessId;
  if ( (int)LoadFileContent(a2, v13, v14, &Buffer, v147) >= 0 )
  {
    v15 = (char *)Buffer + *((unsigned int *)Buffer + 15);
    v16 = Buffer;
    if ( v15 >= Buffer && (v12 == v10 || v15 + 263 >= v15) )
    {
      v17 = (char *)Buffer + v147[0];
      if ( v15 + 264 < v17 )
      {
        v18 = *((_WORD *)v15 + 2);
        if ( v18 == 512 || v18 == -31132 || v18 == -21916 )
        {
          v19 = *((_QWORD *)v15 + 6);
        }
        else
        {
          v19 = *((unsigned int *)v15 + 13);
        }
        v20 = *((unsigned __int16 *)v15 + 3);
        v21 = (unsigned __int64)&v15[*((unsigned __int16 *)v15 + 10) + 24];
        for ( i = v21 + 40; ; i += 40LL )
        {
          *(_QWORD *)v147 = v21;
          if ( !v20 || v21 < (unsigned __int64)v16 || v150 != v149 && i - 1 < v21 || i >= (unsigned __int64)v17 )
          {
            goto LABEL_9;
          }
          if ( !strcmp_0((const char *)v21, ".data") )
          {
            break;
          }
          v16 = Buffer;
          v21 += 40LL;
          --v20;
        }
        v24 = *(_DWORD *)(v21 + 12);
        if ( v4 < v24
          || (v25 = *(unsigned int *)(v21 + 8), v26 = v4 - v24, v26 >= (unsigned int)v25)
          || (unsigned int)v25 >= 0x40000
          || (v27 = (char *)Buffer + *(unsigned int *)(v21 + 20), v27 < Buffer)
          || &v27[v25] < v27
          || &v27[v25] >= v17 )
        {
LABEL_9:
          v7 = 0;
          goto LABEL_10;
        }
        v28 = (char *)Win32AllocPoolZInitImpl(256LL, (unsigned int)v25, 1953198933LL);
        v29 = v28;
        if ( v28 )
        {
          v30 = *(_QWORD *)v147;
          *((_QWORD *)a1 + 3) = v28;
          memmove(v28, (char *)Buffer + *(unsigned int *)(v30 + 20), (unsigned int)v25);
          *((_DWORD *)a1 + 10) = v25;
          v31 = (unsigned __int64)&v29[v25];
          v32 = *(unsigned int *)(v30 + 12);
          v5 = (unsigned __int64)&v29[v26];
          if ( (unsigned __int64)v29 >= v32 )
          {
            v33 = v149;
            v34 = v150;
            v35 = &v29[-v32 - v19];
            if ( v150 == v149 || v5 >= (unsigned __int64)v29 && v5 <= v31 - 104 )
            {
              v36 = *(unsigned __int64 **)v5;
              if ( !*(_QWORD *)v5
                || (v37 = (unsigned __int64 *)&v35[(_QWORD)v36],
                    *(_QWORD *)v5 = &v35[(_QWORD)v36],
                    v36 = v37,
                    v37 >= (unsigned __int64 *)v29)
                && (v38 = (unsigned __int64)(v37 + 2), v38 >= (unsigned __int64)v36)
                && v38 <= v31 )
              {
                if ( v34 == v33 || v36 )
                {
                  if ( !*v36
                    || (*v36 += (unsigned __int64)v35,
                        v36 = *(unsigned __int64 **)v5,
                        v39 = **(_QWORD **)v5,
                        v39 >= (unsigned __int64)v29)
                    && v39 + 2 >= v39
                    && v39 + 2 <= v31 )
                  {
                    if ( v34 == v33 || v36 >= (unsigned __int64 *)v29 && (unsigned __int64)v36 <= v31 - 16 )
                    {
                      v40 = (char *)*v36;
                      for ( j = *v36 + 2; v40 >= v29 && j >= (unsigned __int64)v40 && j <= v31; j += 2LL )
                      {
                        if ( !*v40 )
                        {
                          v42 = *(_QWORD *)(v5 + 8);
                          if ( v42 )
                          {
                            v50 = (unsigned __int64 *)&v35[v42];
                            *(_QWORD *)(v5 + 8) = v50;
                            if ( v50 < (unsigned __int64 *)v29 )
                            {
                              break;
                            }
                            v51 = v50 + 2;
                            if ( v50 + 2 < v50 || (unsigned __int64)v51 > v31 )
                            {
                              break;
                            }
                            if ( v50 )
                            {
                              while ( v50 >= (unsigned __int64 *)v29 && v51 >= v50 && (unsigned __int64)v51 <= v31 )
                              {
                                if ( !*v50 )
                                {
                                  goto LABEL_49;
                                }
                                v52 = (unsigned __int64)&v35[*v50];
                                *v50 = v52;
                                if ( v52 < (unsigned __int64)v29 || v52 + 4 < v52 || v52 + 4 > v31 )
                                {
                                  break;
                                }
                                v50 += 2;
                                v51 += 2;
                              }
                              break;
                            }
                          }
LABEL_49:
                          v43 = *(_QWORD *)(v5 + 16);
                          if ( v43 )
                          {
                            v61 = &v35[v43];
                            *(_QWORD *)(v5 + 16) = v61;
                            if ( v61 < v29 || v61 + 8 < v61 || (unsigned __int64)(v61 + 8) > v31 )
                            {
                              break;
                            }
                            while ( v61 )
                            {
                              if ( v61 < v29 || v61 + 8 < v61 || (unsigned __int64)(v61 + 8) > v31 )
                              {
                                goto LABEL_69;
                              }
                              if ( !*(_DWORD *)v61 )
                              {
                                break;
                              }
                              v61 += 8;
                            }
                          }
                          if ( *(_WORD *)(v5 + 82) )
                          {
                            v59 = *(_QWORD *)(v5 + 88);
                            if ( v59 )
                            {
                              v60 = (unsigned __int64)&v35[v59];
                              *(_QWORD *)(v5 + 88) = v60;
                              if ( v60 < (unsigned __int64)v29 || v60 + 6 < v60 || v60 + 6 > v31 )
                              {
                                break;
                              }
                            }
                          }
                          v44 = *(_QWORD *)(v5 + 24);
                          if ( v44 )
                          {
                            v73 = (unsigned __int64)&v35[v44];
                            *(_QWORD *)(v5 + 24) = &v35[v44];
                            if ( &v35[v44] < v29 || v73 + 16 < v73 || v73 + 16 > v31 )
                            {
                              break;
                            }
                            if ( v73 )
                            {
                              while ( v73 >= (unsigned __int64)v29 && v73 + 16 >= v73 && v73 + 16 <= v31 )
                              {
                                if ( !*(_BYTE *)v73 )
                                {
                                  goto LABEL_52;
                                }
                                v74 = *(_WORD **)(v73 + 8);
                                if ( v74 )
                                {
                                  v74 = (_WORD *)((char *)v74 + (_QWORD)v35);
                                  *(_QWORD *)(v73 + 8) = v74;
                                  if ( v74 < (_WORD *)v29 || v74 + 1 < v74 || (unsigned __int64)(v74 + 1) > v31 )
                                  {
                                    break;
                                  }
                                }
                                if ( v34 != v33 && v74 )
                                {
                                  while ( v74 >= (_WORD *)v29 && (unsigned __int64)v74 <= v31 - 2 )
                                  {
                                    if ( !*v74 )
                                    {
                                      goto LABEL_164;
                                    }
                                    ++v74;
                                  }
                                  *(_QWORD *)(v73 + 8) = 0LL;
                                }
LABEL_164:
                                v73 += 16LL;
                              }
                              break;
                            }
                          }
LABEL_52:
                          v45 = *(_QWORD *)(v5 + 32);
                          if ( v45 )
                          {
                            v46 = (unsigned __int64)&v35[v45];
                            *(_QWORD *)(v5 + 32) = &v35[v45];
                            if ( &v35[v45] < v29 || v46 + 16 < v46 || v46 + 16 > v31 )
                            {
                              break;
                            }
                            if ( v46 )
                            {
                              while ( v46 >= (unsigned __int64)v29 && v46 + 16 >= v46 && v46 + 16 <= v31 )
                              {
                                if ( !*(_BYTE *)v46 )
                                {
                                  goto LABEL_82;
                                }
                                v47 = *(_WORD **)(v46 + 8);
                                if ( v47 )
                                {
                                  v47 = (_WORD *)((char *)v47 + (_QWORD)v35);
                                  *(_QWORD *)(v46 + 8) = v47;
                                  if ( v47 < (_WORD *)v29 || v47 + 1 < v47 || (unsigned __int64)(v47 + 1) > v31 )
                                  {
                                    break;
                                  }
                                }
                                if ( v34 != v33 && v47 )
                                {
                                  while ( v47 >= (_WORD *)v29 && (unsigned __int64)v47 <= v31 - 2 )
                                  {
                                    if ( !*v47 )
                                    {
                                      goto LABEL_66;
                                    }
                                    ++v47;
                                  }
                                  *(_QWORD *)(v46 + 8) = 0LL;
                                }
LABEL_66:
                                v46 += 16LL;
                              }
                              break;
                            }
                          }
LABEL_82:
                          v53 = *(_QWORD *)(v5 + 40);
                          if ( v53 )
                          {
                            v77 = &v35[v53];
                            *(_QWORD *)(v5 + 40) = v77;
                            if ( v77 < v29 )
                            {
                              break;
                            }
                            v78 = v77 + 8;
                            if ( v77 + 8 < v77 || (unsigned __int64)v78 > v31 )
                            {
                              break;
                            }
                            if ( v77 )
                            {
LABEL_172:
                              if ( v77 < v29 || v78 < v77 || (unsigned __int64)v78 > v31 )
                              {
                                break;
                              }
                              if ( *(_QWORD *)v77 )
                              {
                                v75 = &v35[*(_QWORD *)v77];
                                *(_QWORD *)v77 = v75;
                                if ( v75 >= v29 )
                                {
                                  v76 = v75 + 2;
                                  if ( v75 + 2 >= v75 && (unsigned __int64)v76 <= v31 )
                                  {
                                    while ( v75 >= v29 && v76 >= v75 && (unsigned __int64)v76 <= v31 )
                                    {
                                      if ( !*(_WORD *)v75 )
                                      {
                                        v77 += 8;
                                        v78 += 8;
                                        goto LABEL_172;
                                      }
                                      v75 += 2;
                                      v76 += 2;
                                    }
                                  }
                                }
                                break;
                              }
                            }
                          }
                          v54 = *(_QWORD *)(v5 + 48);
                          if ( !v54 )
                          {
                            break;
                          }
                          v55 = (unsigned __int64)&v35[v54];
                          *(_QWORD *)(v5 + 48) = &v35[v54];
                          if ( &v35[v54] < v29 )
                          {
                            break;
                          }
                          if ( v55 + 2 < v55 )
                          {
                            break;
                          }
                          if ( v55 + 2 > v31 )
                          {
                            break;
                          }
                          v56 = v55 + 2LL * *(unsigned __int8 *)(v5 + 56);
                          if ( v56 < (unsigned __int64)v29 || v56 + 2 < v56 || v56 + 2 > v31 )
                          {
                            break;
                          }
                          v57 = *(_QWORD *)(v5 + 64);
                          if ( v57 )
                          {
                            v58 = (unsigned __int64)&v35[v57];
                            *(_QWORD *)(v5 + 64) = v58;
                            if ( v58 < (unsigned __int64)v29 || v58 + 4 < v58 || v58 + 4 > v31 )
                            {
                              break;
                            }
                            if ( v58 )
                            {
                              while ( v34 != v33 || *(_WORD *)(v58 + 2) )
                              {
                                if ( v58 < (unsigned __int64)v29 || v58 + 4 < v58 || v58 + 4 > v31 )
                                {
                                  goto LABEL_69;
                                }
                                if ( v34 != v33 && !*(_WORD *)(v58 + 2) )
                                {
                                  break;
                                }
                                v58 += 4LL;
                              }
                            }
                          }
                          v48 = *(_QWORD *)(v5 + 72);
                          if ( v48 )
                          {
                            v49 = (unsigned __int64)&v35[v48];
                            *(_QWORD *)(v5 + 72) = v49;
                            if ( v49 < (unsigned __int64)v29 )
                            {
                              break;
                            }
                            v79 = v49 + 4;
                            if ( v49 + 4 < v49 || v79 > v31 )
                            {
                              break;
                            }
                            if ( v49 )
                            {
                              while ( v49 >= (unsigned __int64)v29 && v79 >= v49 && v79 <= v31 )
                              {
                                if ( !*(_WORD *)(v79 - 2) )
                                {
                                  goto LABEL_118;
                                }
                                v49 += 4LL;
                                v79 += 4LL;
                              }
                              break;
                            }
                          }
LABEL_118:
                          if ( a4 )
                          {
                            v80 = *(_DWORD *)(v30 + 12);
                            if ( a4 < v80 )
                            {
                              break;
                            }
                            v6 = (unsigned __int64)&v29[a4 - v80];
                            if ( v6 < (unsigned __int64)v29 || v6 + 32 < v6 || v6 + 32 > v31 )
                            {
                              break;
                            }
                            v81 = *(_QWORD *)(v6 + 8);
                            if ( v81 )
                            {
                              v82 = (unsigned __int64)&v35[v81];
                              *(_QWORD *)(v6 + 8) = &v35[v81];
                              if ( &v35[v81] < v29 || v82 + 132 < v82 || v82 + 132 > v31 )
                              {
                                break;
                              }
                              if ( v82 )
                              {
                                v83 = *(unsigned int *)(v6 + 4);
                                if ( v34 == v33 )
                                {
                                  v85 = v82 + 132LL * (unsigned int)(v83 - 1);
                                  if ( v85 < (unsigned __int64)v29 || v85 + 132 < v85 )
                                  {
                                    break;
                                  }
                                  v84 = v85 + 132 <= v31;
                                }
                                else
                                {
                                  v84 = v83 <= (v31 - v82) / 0x84;
                                }
                                if ( !v84 )
                                {
                                  break;
                                }
                              }
                            }
                            v86 = *(_QWORD *)(v6 + 24);
                            if ( v86 )
                            {
                              v87 = (unsigned __int64)&v35[v86];
                              *(_QWORD *)(v6 + 24) = &v35[v86];
                              if ( &v35[v86] < v29 )
                              {
                                break;
                              }
                              if ( v87 + 2 < v87 )
                              {
                                break;
                              }
                              if ( v87 + 2 > v31 )
                              {
                                break;
                              }
                              if ( v87 )
                              {
                                v88 = v87 + 2LL * (*(_DWORD *)(v6 + 16) - 1);
                                if ( v88 < (unsigned __int64)v29 || v88 + 2 < v88 || v88 + 2 > v31 )
                                {
                                  break;
                                }
                              }
                            }
                            if ( v34 != v33 )
                            {
                              v89 = *(unsigned int *)(v6 + 4);
                              v90 = v6 + 32;
                              if ( (_DWORD)v89 )
                              {
                                v91 = *(_QWORD *)(v6 + 8);
                                if ( v91 < v90 && v91 + 132 * v89 > v6 )
                                {
                                  break;
                                }
                              }
                              if ( v6 - 104 < v5 && v90 > v5 )
                              {
                                break;
                              }
                            }
                            if ( !ValidateKbdNLSTable(v6) )
                            {
                              break;
                            }
                            *((_QWORD *)a1 + 6) = v6;
                          }
                          if ( v34 == v33 )
                          {
                            goto LABEL_402;
                          }
                          v62 = *(char ***)(v5 + 8);
                          if ( v62 )
                          {
                            v69 = v62 + 2;
LABEL_141:
                            if ( v62 < (char **)v29 || v69 < v62 || (unsigned __int64)v69 > v31 )
                            {
                              break;
                            }
                            v70 = *v62;
                            if ( *v62 )
                            {
                              while ( v70 >= v29 )
                              {
                                v71 = v70 + 4;
                                if ( v70 + 4 < v70 || (unsigned __int64)v71 > v31 )
                                {
                                  break;
                                }
                                if ( !*v70 )
                                {
                                  if ( !v6
                                    || (v93 = *(unsigned int *)(v6 + 4), !(_DWORD)v93)
                                    || (v94 = *(_QWORD *)(v6 + 8), v94 >= (unsigned __int64)v71)
                                    || v94 + 132 * v93 <= (unsigned __int64)*v62 )
                                  {
                                    if ( (unsigned __int64)(*v62 - 104) >= v5 || (unsigned __int64)v71 <= v5 )
                                    {
                                      v62 += 2;
                                      v69 += 2;
                                      goto LABEL_141;
                                    }
                                  }
                                  goto LABEL_69;
                                }
                                v72 = *((unsigned __int8 *)v69 - 8);
                                if ( (unsigned __int8)v72 > 1u )
                                {
                                  v92 = (unsigned __int64)&v70[2 * v72];
                                  if ( v92 < (unsigned __int64)v29 || v92 + 2 < v92 || v92 + 2 > v31 )
                                  {
                                    goto LABEL_69;
                                  }
                                }
                                v70 += *((unsigned __int8 *)v69 - 7);
                              }
                              break;
                            }
                            v95 = v62 + 2;
                            if ( v6 )
                            {
                              v96 = *(unsigned int *)(v6 + 4);
                              if ( (_DWORD)v96 )
                              {
                                v97 = *(_QWORD *)(v6 + 8);
                                if ( v97 < (unsigned __int64)v95 && v97 + 132 * v96 > *(_QWORD *)(v5 + 8) )
                                {
                                  break;
                                }
                              }
                            }
                            if ( *(_QWORD *)(v5 + 8) - 104LL < v5 && (unsigned __int64)v95 > v5 )
                            {
                              break;
                            }
                          }
                          v63 = *(char **)(v5 + 16);
                          v64 = v63 + 8;
                          while ( v63 )
                          {
                            if ( v63 < v29 || v64 < v63 || (unsigned __int64)v64 > v31 )
                            {
                              goto LABEL_69;
                            }
                            v98 = v63 + 8;
                            if ( !*(_DWORD *)v63 )
                            {
                              if ( v6 )
                              {
                                v99 = *(unsigned int *)(v6 + 4);
                                if ( (_DWORD)v99 )
                                {
                                  v100 = *(_QWORD *)(v6 + 8);
                                  if ( v100 < (unsigned __int64)v98 && v100 + 132 * v99 > *(_QWORD *)(v5 + 16) )
                                  {
                                    goto LABEL_69;
                                  }
                                }
                              }
                              if ( *(_QWORD *)(v5 + 16) - 104LL < v5 && (unsigned __int64)v98 > v5 )
                              {
                                goto LABEL_69;
                              }
                              break;
                            }
                            v63 += 8;
                            v64 += 8;
                          }
                          v65 = *(_QWORD *)(v5 + 24);
                          if ( v65 )
                          {
                            while ( v65 >= (unsigned __int64)v29 )
                            {
                              v66 = v65 + 16;
                              if ( v65 + 16 < v65 || v66 > v31 )
                              {
                                break;
                              }
                              if ( !*(_BYTE *)v65 )
                              {
                                if ( v6 )
                                {
                                  v103 = *(unsigned int *)(v6 + 4);
                                  if ( (_DWORD)v103 )
                                  {
                                    v104 = *(_QWORD *)(v6 + 8);
                                    if ( v104 < v66 && v104 + 132 * v103 > *(_QWORD *)(v5 + 24) )
                                    {
                                      goto LABEL_69;
                                    }
                                  }
                                }
                                if ( *(_QWORD *)(v5 + 24) - 104LL < v5 && v66 > v5 )
                                {
                                  goto LABEL_69;
                                }
                                goto LABEL_286;
                              }
                              v67 = *(char **)(v65 + 8);
                              if ( v67 )
                              {
                                for ( k = v67 + 2; v67 >= v29 && k >= v67 && (unsigned __int64)k <= v31; k += 2 )
                                {
                                  if ( !*(_WORD *)v67 )
                                  {
                                    if ( !v6
                                      || (v101 = *(unsigned int *)(v6 + 4), !(_DWORD)v101)
                                      || (v102 = *(_QWORD *)(v6 + 8), v102 >= (unsigned __int64)k)
                                      || v102 + 132 * v101 <= *(_QWORD *)(v65 + 8) )
                                    {
                                      if ( (unsigned __int64)k <= v5 || *(_QWORD *)(v65 + 8) - 104LL >= v5 )
                                      {
                                        goto LABEL_137;
                                      }
                                    }
                                    goto LABEL_69;
                                  }
                                  v67 += 2;
                                }
                                goto LABEL_69;
                              }
LABEL_137:
                              v65 += 16LL;
                            }
                            break;
                          }
LABEL_286:
                          v105 = *(_QWORD *)(v5 + 32);
                          if ( v105 )
                          {
                            while ( v105 >= (unsigned __int64)v29 )
                            {
                              v106 = v105 + 16;
                              if ( v105 + 16 < v105 || v106 > v31 )
                              {
                                break;
                              }
                              if ( !*(_BYTE *)v105 )
                              {
                                if ( v6 )
                                {
                                  v111 = *(unsigned int *)(v6 + 4);
                                  if ( (_DWORD)v111 )
                                  {
                                    v112 = *(_QWORD *)(v6 + 8);
                                    if ( v112 < v106 && v112 + 132 * v111 > *(_QWORD *)(v5 + 32) )
                                    {
                                      goto LABEL_69;
                                    }
                                  }
                                }
                                if ( *(_QWORD *)(v5 + 32) - 104LL < v5 && v106 > v5 )
                                {
                                  goto LABEL_69;
                                }
                                goto LABEL_311;
                              }
                              v107 = *(char **)(v105 + 8);
                              if ( v107 )
                              {
                                for ( m = v107 + 2; v107 >= v29 && m >= v107 && (unsigned __int64)m <= v31; m += 2 )
                                {
                                  if ( !*(_WORD *)v107 )
                                  {
                                    if ( v6 )
                                    {
                                      v109 = *(unsigned int *)(v6 + 4);
                                      if ( (_DWORD)v109 )
                                      {
                                        v110 = *(_QWORD *)(v6 + 8);
                                        if ( v110 < (unsigned __int64)m && v110 + 132 * v109 > *(_QWORD *)(v105 + 8) )
                                        {
                                          goto LABEL_69;
                                        }
                                      }
                                    }
                                    if ( *(_QWORD *)(v105 + 8) - 104LL < v5 && (unsigned __int64)m > v5 )
                                    {
                                      goto LABEL_69;
                                    }
                                    goto LABEL_304;
                                  }
                                  v107 += 2;
                                }
                                goto LABEL_69;
                              }
LABEL_304:
                              v105 += 16LL;
                            }
                            break;
                          }
LABEL_311:
                          v113 = *(char ***)(v5 + 40);
                          if ( v113 )
                          {
                            v114 = (_WORD **)(v113 + 1);
LABEL_313:
                            if ( v113 < (char **)v29 || v114 < (_WORD **)v113 || (unsigned __int64)v114 > v31 )
                            {
                              break;
                            }
                            v115 = *v113;
                            if ( *v113 )
                            {
                              for ( n = v115 + 2; v115 >= v29 && n >= v115 && (unsigned __int64)n <= v31; n += 2 )
                              {
                                if ( !*(_WORD *)v115 )
                                {
                                  if ( !v6
                                    || (v117 = *(unsigned int *)(v6 + 4), !(_DWORD)v117)
                                    || (v118 = *(_QWORD *)(v6 + 8), v118 >= (unsigned __int64)n)
                                    || v118 + 132 * v117 <= (unsigned __int64)*v113 )
                                  {
                                    if ( (unsigned __int64)(*v113 - 104) >= v5 || (unsigned __int64)n <= v5 )
                                    {
                                      ++v113;
                                      ++v114;
                                      goto LABEL_313;
                                    }
                                  }
                                  goto LABEL_69;
                                }
                                v115 += 2;
                              }
                              break;
                            }
                            v119 = (_WORD **)(v113 + 1);
                            if ( v6 )
                            {
                              v120 = *(unsigned int *)(v6 + 4);
                              if ( (_DWORD)v120 )
                              {
                                v121 = *(_QWORD *)(v6 + 8);
                                if ( v121 < (unsigned __int64)v119 && v121 + 132 * v120 > *(_QWORD *)(v5 + 40) )
                                {
                                  break;
                                }
                              }
                            }
                            if ( *(_QWORD *)(v5 + 40) - 104LL < v5 && (unsigned __int64)v119 > v5 )
                            {
                              break;
                            }
                          }
                          v122 = *(unsigned __int8 *)(v5 + 56);
                          if ( (_BYTE)v122 )
                          {
                            if ( v6 )
                            {
                              v123 = *(unsigned int *)(v6 + 4);
                              if ( (_DWORD)v123 )
                              {
                                v124 = *(_QWORD *)(v5 + 48);
                                v125 = *(_QWORD *)(v6 + 8);
                                if ( v125 < v124 + 2 * v122 && v125 + 132 * v123 > v124 )
                                {
                                  break;
                                }
                              }
                            }
                          }
                          v126 = *(_QWORD *)(v5 + 64);
                          if ( v126 )
                          {
                            for ( ii = v126 + 4; v126 >= (unsigned __int64)v29 && ii >= v126 && ii <= v31; ii += 4LL )
                            {
                              if ( !*(_WORD *)(ii - 2) )
                              {
                                if ( v6 )
                                {
                                  v128 = *(unsigned int *)(v6 + 4);
                                  if ( (_DWORD)v128 )
                                  {
                                    v129 = *(_QWORD *)(v6 + 8);
                                    if ( v129 < ii && v129 + 132 * v128 > *(_QWORD *)(v5 + 64) )
                                    {
                                      goto LABEL_69;
                                    }
                                  }
                                }
                                if ( *(_QWORD *)(v5 + 64) - 104LL < v5 && ii > v5 )
                                {
                                  goto LABEL_69;
                                }
                                goto LABEL_354;
                              }
                              v126 += 4LL;
                            }
                            break;
                          }
LABEL_354:
                          v130 = *(_QWORD *)(v5 + 72);
                          if ( v130 )
                          {
                            for ( jj = v130 + 4; v130 >= (unsigned __int64)v29 && jj >= v130 && jj <= v31; jj += 4LL )
                            {
                              if ( !*(_WORD *)(jj - 2) )
                              {
                                if ( v6 )
                                {
                                  v132 = *(unsigned int *)(v6 + 4);
                                  if ( (_DWORD)v132 )
                                  {
                                    v133 = *(_QWORD *)(v6 + 8);
                                    if ( v133 < jj && v133 + 132 * v132 > *(_QWORD *)(v5 + 72) )
                                    {
                                      goto LABEL_69;
                                    }
                                  }
                                }
                                if ( *(_QWORD *)(v5 + 72) - 104LL < v5 && jj > v5 )
                                {
                                  goto LABEL_69;
                                }
                                goto LABEL_367;
                              }
                              v130 += 4LL;
                            }
                            break;
                          }
LABEL_367:
                          if ( *(_WORD *)(v5 + 82) )
                          {
                            v134 = *(char **)(v5 + 88);
                            if ( v134 )
                            {
                              while ( 1 )
                              {
                                v135 = 0;
                                if ( v134 < v29 || (unsigned __int64)v134 > v31 - 6 )
                                {
                                  break;
                                }
                                if ( !*v134 )
                                {
                                  goto LABEL_390;
                                }
                                v136 = (__int16 *)(v134 + 4);
                                while ( v135 < *(unsigned __int8 *)(v5 + 84) )
                                {
                                  if ( v135 > 0 )
                                  {
                                    v137 = (unsigned __int64)&v134[2 * v135 + 4];
                                    if ( v137 < (unsigned __int64)v29 || v137 > v31 - 2 )
                                    {
                                      *(_QWORD *)(v5 + 88) = 0LL;
                                      break;
                                    }
                                  }
                                  v138 = *v136++;
                                  ++v135;
                                  if ( v138 == -4096 )
                                  {
                                    break;
                                  }
                                }
                                if ( !*(_QWORD *)(v5 + 88) )
                                {
                                  goto LABEL_390;
                                }
                                if ( v135 > 0 )
                                {
                                  if ( v6 )
                                  {
                                    v139 = *(unsigned int *)(v6 + 4);
                                    if ( (_DWORD)v139 )
                                    {
                                      v140 = *(_QWORD *)(v6 + 8);
                                      if ( v140 < (unsigned __int64)&v134[2 * v135 + 4]
                                        && v140 + 132 * v139 > (unsigned __int64)(v134 + 4) )
                                      {
                                        break;
                                      }
                                    }
                                  }
                                  if ( (unsigned __int64)(v134 - 100) < v5 && (unsigned __int64)&v134[2 * v135 + 4] > v5 )
                                  {
                                    break;
                                  }
                                }
                                v134 += *(unsigned __int8 *)(v5 + 85);
                              }
                              *(_QWORD *)(v5 + 88) = 0LL;
LABEL_390:
                              v141 = *(_QWORD *)(v5 + 88);
                              if ( v141 )
                              {
                                if ( (v142 = v134 + 6, v6)
                                  && (v143 = *(unsigned int *)(v6 + 4), (_DWORD)v143)
                                  && (v144 = *(_QWORD *)(v6 + 8), v144 < (unsigned __int64)v142)
                                  && v144 + 132 * v143 > v141
                                  || v141 - 104 < v5 && (unsigned __int64)v142 > v5 )
                                {
                                  *(_QWORD *)(v5 + 88) = 0LL;
                                }
                              }
                            }
                          }
                          if ( v6 )
                          {
                            v145 = *(unsigned int *)(v6 + 4);
                            if ( (_DWORD)v145 )
                            {
                              v146 = *(_QWORD *)(v6 + 8);
                              if ( v146 - 104 < v5 && v146 + 132 * v145 > v5 )
                              {
                                break;
                              }
                            }
                          }
                          goto LABEL_402;
                        }
                        v40 += 2;
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_69:
          GreDeleteFastMutex(v29);
          v7 = 0;
        }
        else
        {
LABEL_402:
          v7 = 1;
        }
      }
LABEL_10:
      v9 = a1;
    }
  }
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( v7 )
  {
    return (struct tagKbdLayer *)v5;
  }
  *((_QWORD *)v9 + 6) = 0LL;
  return 0LL;
}
