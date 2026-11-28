/*
 * XREFs of LfsFindLastLsn @ 0x1C0122230
 * Callers:
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     LfsPinOrMapData @ 0x1C009583C (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C0103DD0 (LfsNextLogPageOffset.c)
 *     LfsFlushLogPages @ 0x1C0123D5C (LfsFlushLogPages.c)
 *     LfsIsLastRecordRestart @ 0x1C0123DD8 (LfsIsLastRecordRestart.c)
 *     LfsCheckSubsequentLogPage @ 0x1C01E48C8 (LfsCheckSubsequentLogPage.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  char *v4; // rdi
  LARGE_INTEGER v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r12
  int v8; // ebx
  int v9; // eax
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  signed __int64 v15; // rbx
  signed __int64 v16; // r14
  LARGE_INTEGER v17; // rcx
  __int16 v18; // cx
  __int64 v19; // rdx
  _QWORD *v20; // r10
  __int16 v21; // ax
  signed __int64 v22; // rdx
  _QWORD *v23; // r9
  unsigned int v24; // r8d
  _QWORD *v25; // rax
  _QWORD *v26; // r10
  __int64 v27; // r11
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rsi
  LARGE_INTEGER v31; // r14
  int v32; // r14d
  __int64 v33; // r11
  int v34; // r9d
  __int64 v35; // rax
  _QWORD *v36; // r10
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // edx
  char v41; // al
  __int64 v42; // r14
  unsigned __int16 v43; // cx
  int v44; // eax
  char v45; // al
  char *v46; // rsi
  int v47; // ecx
  LARGE_INTEGER v48; // rdi
  __int64 v49; // rdx
  int v50; // ecx
  int v51; // eax
  PVOID v52; // rcx
  PVOID v53; // rcx
  int v54; // edx
  unsigned int v55; // r11d
  __int64 v56; // r9
  __int64 v57; // rbx
  int v58; // ecx
  unsigned int v59; // edx
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  unsigned int v62; // r9d
  __int64 v63; // r11
  unsigned int v64; // r11d
  __int64 v65; // r9
  int v66; // ecx
  unsigned int v67; // ecx
  int v68; // ecx
  bool v69; // zf
  __int16 v70; // dx
  unsigned __int16 v71; // r8
  __int64 v72; // rax
  unsigned __int64 v73; // rdx
  char *v74; // r14
  __int64 v75; // rcx
  __int64 v76; // r8
  bool v77; // zf
  int v78; // r10d
  unsigned int v79; // r9d
  int v80; // edx
  LARGE_INTEGER v81; // rcx
  __int16 v82; // ax
  _QWORD *v83; // rdx
  unsigned int v84; // r9d
  int v85; // edx
  LARGE_INTEGER v86; // rcx
  __int64 v87; // rdx
  __int16 v88; // ax
  int v89; // r11d
  __int64 v90; // rdx
  char v91; // [rsp+50h] [rbp-1F8h]
  char v92; // [rsp+50h] [rbp-1F8h]
  char v93; // [rsp+51h] [rbp-1F7h]
  unsigned __int16 v94; // [rsp+54h] [rbp-1F4h]
  unsigned int v95; // [rsp+5Ch] [rbp-1ECh]
  int v96; // [rsp+5Ch] [rbp-1ECh]
  int v97; // [rsp+60h] [rbp-1E8h]
  char IsLastRecordRestart; // [rsp+68h] [rbp-1E0h]
  __int16 v99; // [rsp+68h] [rbp-1E0h]
  char v100; // [rsp+6Ah] [rbp-1DEh]
  __int16 v101; // [rsp+6Ah] [rbp-1DEh]
  LARGE_INTEGER v102; // [rsp+70h] [rbp-1D8h] BYREF
  _QWORD *v103; // [rsp+78h] [rbp-1D0h]
  _QWORD *v104; // [rsp+80h] [rbp-1C8h] BYREF
  int v105; // [rsp+88h] [rbp-1C0h]
  void *v106; // [rsp+90h] [rbp-1B8h] BYREF
  void *Src; // [rsp+98h] [rbp-1B0h] BYREF
  char v108; // [rsp+A0h] [rbp-1A8h]
  PVOID v109; // [rsp+A8h] [rbp-1A0h] BYREF
  PVOID v110; // [rsp+B0h] [rbp-198h] BYREF
  __int64 v111; // [rsp+B8h] [rbp-190h]
  int v112; // [rsp+C0h] [rbp-188h]
  PVOID Bcb; // [rsp+C8h] [rbp-180h] BYREF
  __int64 v114; // [rsp+D0h] [rbp-178h]
  signed __int64 QuadPart; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v116; // [rsp+E0h] [rbp-168h]
  __int64 v117; // [rsp+E8h] [rbp-160h]
  unsigned __int64 v118; // [rsp+F0h] [rbp-158h]
  _QWORD *v119; // [rsp+F8h] [rbp-150h]
  PVOID P; // [rsp+100h] [rbp-148h]
  PVOID v121; // [rsp+108h] [rbp-140h] BYREF
  PVOID v122; // [rsp+110h] [rbp-138h]
  int v123; // [rsp+118h] [rbp-130h]
  PVOID v124; // [rsp+120h] [rbp-128h]
  __int64 v125; // [rsp+128h] [rbp-120h]
  __int64 v126; // [rsp+130h] [rbp-118h]
  __int64 v127; // [rsp+138h] [rbp-110h]
  _QWORD *v128; // [rsp+140h] [rbp-108h]
  unsigned __int64 v129; // [rsp+148h] [rbp-100h]
  __int64 v130; // [rsp+150h] [rbp-F8h]
  __int64 v131; // [rsp+158h] [rbp-F0h]
  LARGE_INTEGER v132; // [rsp+160h] [rbp-E8h]
  __int64 v133; // [rsp+168h] [rbp-E0h]
  int v134; // [rsp+170h] [rbp-D8h]
  _WORD *v135; // [rsp+178h] [rbp-D0h] BYREF
  size_t Size; // [rsp+180h] [rbp-C8h]
  LARGE_INTEGER v137; // [rsp+188h] [rbp-C0h]
  _QWORD *v138; // [rsp+190h] [rbp-B8h]
  char *v139; // [rsp+198h] [rbp-B0h]
  LARGE_INTEGER v140; // [rsp+1A0h] [rbp-A8h]
  char *v141; // [rsp+1A8h] [rbp-A0h]
  unsigned __int64 v142; // [rsp+1B0h] [rbp-98h]
  signed __int64 v143; // [rsp+1B8h] [rbp-90h]
  _QWORD *v144; // [rsp+1C0h] [rbp-88h]
  unsigned __int64 v145; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v146; // [rsp+1D0h] [rbp-78h]
  signed __int64 v147; // [rsp+1D8h] [rbp-70h]
  unsigned __int64 v148; // [rsp+1E0h] [rbp-68h]
  __int64 v149; // [rsp+1E8h] [rbp-60h]
  __int64 v150; // [rsp+1F0h] [rbp-58h]
  signed __int64 v151; // [rsp+1F8h] [rbp-50h]
  unsigned __int64 v152; // [rsp+200h] [rbp-48h]
  __int64 v153; // [rsp+208h] [rbp-40h]
  char v154; // [rsp+250h] [rbp+8h] BYREF
  int *v155; // [rsp+258h] [rbp+10h]
  unsigned __int64 v156; // [rsp+260h] [rbp+18h]
  unsigned int v157; // [rsp+268h] [rbp+20h] BYREF

  v155 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v91 = 0;
  v93 = 0;
  v105 = 0;
  Bcb = 0LL;
  v121 = 0LL;
  v111 = 0LL;
  v109 = 0LL;
  Src = 0LL;
  v116 = 0LL;
  v110 = 0LL;
  v104 = 0LL;
  v100 = 0;
  LOBYTE(v156) = 0;
  v5.QuadPart = 0LL;
  v114 = 0LL;
  v130 = 0LL;
  v6 = 0LL;
  v118 = 0LL;
  v95 = 0;
  v119 = 0LL;
  QuadPart = 0LL;
  v124 = 0LL;
  v128 = 0LL;
  v131 = 0LL;
  v122 = 0LL;
  P = 0LL;
  v125 = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  v94 = 1;
  LOWORD(v97) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  if ( (v9 & 0x10) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 280);
    LOBYTE(v156) = 1;
  }
  else
  {
    v10 = LfsLi0;
  }
  if ( (v9 & 8) != 0 )
  {
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 40);
      v132.QuadPart = (unsigned int)(2 * v11);
      v137 = v132;
      v102.QuadPart = (unsigned int)(18 * v11);
      v140 = v102;
      v12 = 16;
      v157 = 16;
    }
    else
    {
      v11 = *(unsigned int *)(a1 + 40);
      v102.QuadPart = *(_QWORD *)(a1 + 56) - v11;
      v140 = v102;
      v132.QuadPart = v102.QuadPart - v11;
      v137.QuadPart = v102.QuadPart - v11;
      v12 = 1;
      v157 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v13 = v148;
    v14 = v146;
    v15 = v143;
    v145 = v152;
    v16 = v142;
    v17 = v102;
    while ( (int)LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 1, 1, 1, &v154, (PVOID *)&v104, &v110, v155) >= 0 )
    {
      if ( v154 || *(_DWORD *)v104 != 1146241874 )
      {
        v52 = v110;
LABEL_98:
        CcUnpinData(v52);
        v104 = 0LL;
        v110 = 0LL;
        goto LABEL_14;
      }
      v18 = *(_WORD *)(a1 + 422);
      if ( v18 >= 2 )
        v19 = *((unsigned int *)v104 + 15);
      else
        v19 = v104[1];
      v116 = v19;
      v153 = v19;
      if ( v18 >= 2 )
      {
        v13 = v104[1];
        v148 = v13;
      }
LABEL_14:
      if ( (int)LfsPinOrMapData(a1, v132, *(_DWORD *)(a1 + 40), 1, 1, 1, &v154, &Src, &v109, v155) < 0 )
      {
        v53 = v109;
        if ( v109 )
        {
LABEL_101:
          CcUnpinData(v53);
          v20 = 0LL;
          Src = 0LL;
          v109 = 0LL;
        }
        else
        {
          v20 = Src;
        }
        v22 = v111;
        goto LABEL_21;
      }
      if ( v154 || (v20 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v53 = v109;
        goto LABEL_101;
      }
      v21 = *(_WORD *)(a1 + 422);
      if ( v21 >= 2 )
        v22 = *((unsigned int *)Src + 15);
      else
        v22 = *((_QWORD *)Src + 1);
      v111 = v22;
      v151 = v22;
      if ( v21 >= 2 )
      {
        v14 = *((_QWORD *)Src + 1);
        v146 = v14;
      }
LABEL_21:
      v23 = 0LL;
      v103 = 0LL;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v24 = v95 + 1;
        v95 = v24;
        v112 = v24;
        v25 = v20;
        v119 = v20;
        v144 = v20;
        v124 = v109;
        QuadPart = v22;
        v147 = v22;
        Src = 0LL;
        v109 = 0LL;
        v26 = v104;
        v128 = v104;
        v138 = v104;
        v122 = v110;
        v27 = v116;
        v131 = v116;
        v149 = v116;
        v104 = 0LL;
        v110 = 0LL;
        if ( v119 )
        {
          if ( v26 )
          {
            v28 = v25[4];
            v29 = v26[4];
            if ( (__int64)v28 >= v29 )
            {
              v114 = v111;
              v117 = v111;
            }
            else
            {
              v114 = v116;
              v117 = v116;
              v28 = v29;
            }
            v6 = v28 >> *(_DWORD *)(a1 + 124);
            v118 = v6;
            v129 = v6;
            v17 = v102;
            v25 = v119;
            goto LABEL_27;
          }
          if ( v25 )
          {
            v114 = v22;
            v117 = v22;
            v73 = v25[4];
LABEL_163:
            v6 = v73 >> *(_DWORD *)(a1 + 124);
            v118 = v6;
            v129 = v6;
            v17 = v102;
            goto LABEL_27;
          }
        }
        if ( v26 )
        {
          v114 = v116;
          v117 = v116;
          v73 = v26[4];
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      if ( v20 )
      {
        if ( !v104 )
        {
          v62 = *(_DWORD *)(a1 + 40);
          if ( (v20[2] & 1) != 0 && (signed __int64)v14 <= v20[4] )
            v62 = *((unsigned __int16 *)v20 + 12);
          v60 = ((v111 + (unsigned __int64)v62) >> 3)
              + (((v14 >> *(_DWORD *)(a1 + 124))
                + (v111 < (__int64)(-*(_DWORD *)(a1 + 40) & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                            - 3))))) << *(_DWORD *)(a1 + 124));
LABEL_120:
          v23 = v20;
          v103 = v20;
          v63 = v111;
          goto LABEL_128;
        }
        v54 = *(_DWORD *)(a1 + 120);
        v55 = *(_DWORD *)(a1 + 40);
        v56 = -v55;
        v57 = v56 & (v14 << v54 >> ((unsigned __int8)v54 - 3));
        Size = v56 & (v13 << v54 >> ((unsigned __int8)v54 - 3));
        v58 = *(_DWORD *)(a1 + 124);
        LODWORD(v117) = v58;
        v126 = v13 >> v58;
        if ( (v20[2] & 1) != 0 && (signed __int64)v14 <= v20[4] )
          v59 = *((unsigned __int16 *)v20 + 12);
        else
          v59 = v55;
        v60 = ((v111 + (unsigned __int64)v59) >> 3) + (((v14 >> v58) + (v111 < v57)) << v58);
        if ( (v104[2] & 1) != 0 && (signed __int64)v13 <= v104[4] )
          v55 = *((unsigned __int16 *)v104 + 12);
        v61 = v116;
        v15 = ((v116 + (unsigned __int64)v55) >> 3) + ((v126 + (v116 < (__int64)Size)) << v117);
        v143 = v15;
        if ( (__int64)v60 > v15 )
          goto LABEL_120;
      }
      else if ( v104 )
      {
        v64 = *(_DWORD *)(a1 + 40);
        v65 = -v64 & (v13 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
        v66 = *(_DWORD *)(a1 + 124);
        v126 = v13 >> v66;
        if ( (v104[2] & 1) != 0 && (signed __int64)v13 <= v104[4] )
          v64 = *((unsigned __int16 *)v104 + 12);
        v61 = v116;
        v15 = ((v116 + (unsigned __int64)v64) >> 3) + ((v126 + (v116 < v65)) << v66);
        v143 = v15;
      }
      else
      {
        v61 = v116;
      }
      v23 = v104;
      v60 = v15;
      v63 = v61;
      v103 = v104;
LABEL_128:
      v67 = v95;
      if ( v23 )
      {
        if ( !v95 )
        {
          if ( *((_WORD *)v23 + 11) == (_WORD)v97 )
          {
            v145 = v60 >> *(_DWORD *)(a1 + 124);
            v152 = v145;
            v118 = v145;
            v129 = v145;
            v130 = *((unsigned int *)v23 + 15);
            v150 = v130;
            v114 = v130;
            v117 = v130;
            v16 = v60;
            v142 = v60;
            memmove(P, v23, *(unsigned int *)(a1 + 40));
            v95 = 1;
            v112 = 1;
            v23 = v103;
            v94 = *((_WORD *)v103 + 10);
            if ( v94 > 1u )
            {
              v68 = v97;
              goto LABEL_133;
            }
            goto LABEL_147;
          }
          v67 = v95;
        }
        if ( v67 )
        {
          if ( v145 != v60 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_150;
          Size = *(unsigned int *)(a1 + 40);
          v126 = v130 + Size;
          if ( v130 + Size != v63 || v16 >= (__int64)v60 )
            goto LABEL_150;
          v69 = (_WORD)v97 == v94;
          if ( (unsigned __int16)v97 >= v94 )
          {
LABEL_142:
            if ( v69 )
            {
              v70 = *((_WORD *)v23 + 11);
              if ( v70 != (_WORD)v97 && v70 != 1 )
                goto LABEL_150;
            }
            v130 = v126;
            v150 = v126;
            v16 = v60;
            v142 = v60;
            memmove((char *)P + v95 * (unsigned int)Size, v23, Size);
            v112 = ++v95;
            v23 = v103;
            v71 = *((_WORD *)v103 + 11);
            if ( *((_WORD *)v103 + 10) == v71 )
            {
              v97 = 1;
              v94 = 1;
            }
            else
            {
              v94 = *((_WORD *)v103 + 10);
              v68 = v71;
              v97 = v71;
              if ( v94 > 1u )
              {
LABEL_133:
                LOWORD(v68) = v68 + 1;
                v97 = v68;
              }
            }
LABEL_147:
            v20 = Src;
          }
          else
          {
            if ( *((_WORD *)v23 + 11) == (_WORD)v97 )
            {
              v69 = (_WORD)v97 == v94;
              goto LABEL_142;
            }
LABEL_150:
            v23 = 0LL;
            v103 = 0LL;
          }
        }
        if ( v23 )
        {
          if ( v119 )
          {
            CcUnpinData(v124);
            v20 = Src;
          }
          v119 = v20;
          v144 = v20;
          v124 = v109;
          QuadPart = v111;
          v147 = v111;
          Src = 0LL;
          v109 = 0LL;
          if ( v128 )
            CcUnpinData(v122);
          v26 = v104;
          v128 = v104;
          v138 = v104;
          v122 = v110;
          v27 = v116;
          v131 = v116;
          v149 = v116;
          v104 = 0LL;
          v110 = 0LL;
          v72 = *(unsigned int *)(a1 + 40);
          v132.QuadPart += v72;
          v137 = v132;
          v17.QuadPart = v72 + v102.QuadPart;
          v102 = v17;
          v140 = v17;
          v23 = v103;
          v24 = v95;
          v25 = v119;
          goto LABEL_168;
        }
      }
      if ( v20 )
      {
        CcUnpinData(v109);
        Src = 0LL;
        v109 = 0LL;
        v23 = v103;
      }
      if ( v104 )
      {
        CcUnpinData(v110);
        v104 = 0LL;
        v110 = 0LL;
        v23 = v103;
      }
      v27 = v131;
      v25 = v119;
      v26 = v128;
      v24 = v95;
LABEL_167:
      v17 = v102;
LABEL_168:
      v6 = v118;
LABEL_27:
      if ( !v23 || v24 >= v157 )
      {
        Src = v25;
        v109 = v124;
        v111 = QuadPart;
        v151 = QuadPart;
        v4 = 0LL;
        v144 = 0LL;
        v124 = 0LL;
        v104 = v26;
        v110 = v122;
        v116 = v27;
        v153 = v27;
        v138 = 0LL;
        v122 = 0LL;
        v103 = 0LL;
        v8 = 1;
        v94 = 1;
        LOWORD(v97) = 1;
        v2 = v155;
        v5.QuadPart = v114;
        goto LABEL_29;
      }
    }
    v52 = v110;
    if ( !v110 )
      goto LABEL_14;
    goto LABEL_98;
  }
LABEL_29:
  v30 = *(_QWORD *)(a1 + 104);
  if ( v30 == v6 )
  {
    v31 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5.QuadPart )
      v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  else
  {
    v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  QuadPart = v31.QuadPart;
  if ( v31.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v127 = v30;
  }
  else
  {
    v127 = ++v30;
    v93 = 1;
    v108 = 1;
  }
  while ( 1 )
  {
    v103 = 0LL;
    v32 = LfsPinOrMapData(a1, v31, *(_DWORD *)(a1 + 40), 1, 1, 1, &v154, &v106, &Bcb, v2);
    LODWORD(v117) = v32;
    LfsNextLogPageOffset(a1, QuadPart, (signed __int64 *)&v102, &v157);
    v34 = *(_DWORD *)(a1 + 428);
    if ( (v34 & 8) == 0 )
      goto LABEL_49;
    if ( v95 > 1 )
    {
      v74 = 0LL;
      v139 = 0LL;
      if ( v33 == v130 )
      {
        v4 = (char *)P + v33 - v114;
        v103 = v4;
      }
      else
      {
        v75 = v114;
        if ( v114 <= v33 && v33 < v130 )
        {
          v74 = (char *)P + v33 - v114;
          v139 = v74;
          v76 = v125;
          v77 = v125 == 0;
          if ( !v125 )
          {
            if ( (int)v117 >= 0
              && v154 == (_BYTE)v125
              && *(_DWORD *)v106 == 1146241874
              && *((_QWORD *)v74 + 1) == *((_QWORD *)v106 + 1)
              && *((_WORD *)v74 + 12) == *((_WORD *)v106 + 12) )
            {
              if ( (_WORD)v97 != v94 )
                goto LABEL_188;
              if ( *((_WORD *)v106 + 11) == 1 )
                goto LABEL_189;
              if ( (_WORD)v97 != v94 )
              {
LABEL_188:
                if ( *((unsigned __int16 *)v106 + 11) == (unsigned __int16)v97 + 1 && *((_WORD *)v106 + 10) == v94 )
                {
LABEL_189:
                  v139 = 0LL;
                  v32 = v117;
                  goto LABEL_44;
                }
                v75 = v114;
              }
              v76 = v125;
            }
            v77 = v76 == 0;
          }
          if ( v77 )
            v76 = v75;
          v125 = v76;
          v126 = v76;
        }
      }
      if ( v74 )
      {
        v156 = *((_QWORD *)v74 + 1);
        v78 = *(_DWORD *)(a1 + 40);
        v38 = (v156 >> *(_DWORD *)(a1 + 124))
            + (v33 < (__int64)(-v78 & (v156 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
        if ( v10 != *((_QWORD *)v74 + 4) && v38 != v30 )
        {
LABEL_53:
          LOBYTE(v156) = (v38 + 1 == v30) + 3;
          goto LABEL_54;
        }
        if ( (*((_DWORD *)v74 + 4) & 1) != 0 )
        {
          *(_QWORD *)(a1 + 104) = v30;
          v79 = v34 & 0xFFFFFFEF;
          *(_DWORD *)(a1 + 428) = v79;
          *(_QWORD *)(a1 + 280) = *((_QWORD *)v74 + 4);
          if ( *(unsigned __int16 *)(a1 + 96) <= v78 - (unsigned int)*((unsigned __int16 *)v74 + 12) )
          {
            *(_DWORD *)(a1 + 428) = v79 | 0x10;
            *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v74 + 12);
          }
          **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
          *(_DWORD *)(a1 + 428) &= ~4u;
          v80 = *(_DWORD *)(a1 + 428);
          v81 = v102;
          v4 = 0LL;
          if ( (v80 & 0x10) != 0 )
            v81.QuadPart = v33;
          *(LARGE_INTEGER *)(a1 + 64) = v81;
          if ( v93 )
            *(_DWORD *)(a1 + 428) = v80 | 1;
          IsLastRecordRestart = LfsIsLastRecordRestart(a1, v74, v33);
          v10 = *((_QWORD *)v74 + 4);
        }
        else
        {
          v4 = 0LL;
          IsLastRecordRestart = 0;
          v10 = v156;
        }
        goto LABEL_238;
      }
      v32 = v117;
    }
    else if ( v94 == (_WORD)v97 || v94 == (unsigned __int16)v97 + 1 )
    {
      if ( v33 == v111 )
        v4 = (char *)Src;
      v103 = v4;
      if ( v33 == v116 && (!v4 || v104 && v104[4] > *((_QWORD *)Src + 4)) )
      {
        v4 = (char *)v104;
        v103 = v104;
      }
    }
LABEL_44:
    if ( !v4 )
      goto LABEL_49;
    v35 = *((_QWORD *)v4 + 4);
    if ( v10 >= v35 )
    {
      if ( v10 > v35 )
        v4 = 0LL;
      goto LABEL_48;
    }
    if ( v30 != (unsigned __int64)v35 >> *(_DWORD *)(a1 + 124) )
    {
      v4 = 0LL;
LABEL_48:
      v103 = v4;
    }
LABEL_49:
    if ( v32 < 0 )
    {
      LOBYTE(v156) = 2;
      goto LABEL_54;
    }
    if ( v154 )
    {
      LOBYTE(v156) = 1;
      goto LABEL_54;
    }
    v36 = v106;
    v37 = *((_QWORD *)v106 + 1);
    v38 = v37 >> *(_DWORD *)(a1 + 124);
    if ( v10 != v37 && v38 != v30 )
      goto LABEL_53;
    if ( v94 == (_WORD)v97 )
    {
      v82 = *((_WORD *)v106 + 11);
      if ( v82 != 1 && (!(_BYTE)v156 || v82 != *((_WORD *)v106 + 10)) )
        break;
      goto LABEL_223;
    }
    if ( *((_WORD *)v106 + 10) != v94 || *((unsigned __int16 *)v106 + 11) != (unsigned __int16)v97 + 1 )
      break;
LABEL_223:
    if ( v4 && *((_QWORD *)v4 + 4) > (signed __int64)v37 )
    {
      v100 = 1;
      LOBYTE(v156) = 6;
      goto LABEL_54;
    }
    v4 = 0LL;
    v103 = 0LL;
    v83 = v106;
    if ( (*((_DWORD *)v106 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v30;
      v84 = v34 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v84;
      if ( (v84 & 8) != 0 )
      {
        *(_QWORD *)(a1 + 280) = v83[4];
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v83 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v84 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v83 + 12);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 280) = v36[1];
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v85 = *(_DWORD *)(a1 + 428);
      v86 = v102;
      if ( (v85 & 0x10) != 0 )
        v86.QuadPart = v33;
      *(LARGE_INTEGER *)(a1 + 64) = v86;
      if ( v93 )
        *(_DWORD *)(a1 + 428) = v85 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v106, v33);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v94 = *((_WORD *)v106 + 10);
    LOWORD(v97) = *((_WORD *)v106 + 11);
    v10 = *((_QWORD *)v106 + 1);
LABEL_238:
    v133 = v10;
    v91 = 1;
    if ( (_BYTE)v157 )
    {
      v127 = ++v30;
      v93 = 1;
      v108 = 1;
    }
    v31 = v102;
    QuadPart = v102.QuadPart;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LOBYTE(v156) = 0;
    v2 = v155;
  }
  LOBYTE(v156) = 5;
LABEL_54:
  if ( v4 )
  {
    *(_QWORD *)(a1 + 104) = v30;
    v39 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v39;
    **(_QWORD **)(a1 + 200) = v39;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v40 = *(_DWORD *)(a1 + 428);
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v4 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) = v40 & 0xFFFFFFEF;
      *(LARGE_INTEGER *)(a1 + 64) = v102;
    }
    else
    {
      *(_DWORD *)(a1 + 428) = v40 | 0x10;
      *(_QWORD *)(a1 + 64) = v33;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v93 )
      *(_DWORD *)(a1 + 428) |= 1u;
    v41 = LfsIsLastRecordRestart(a1, v4, v33);
    v10 = *((_QWORD *)v4 + 4);
    v133 = v10;
  }
  else
  {
    v41 = v91 != 0 ? IsLastRecordRestart : 0;
  }
  v92 = v41;
  v42 = v102.QuadPart;
  QuadPart = v102.QuadPart;
  if ( (_BYTE)v157 )
    v127 = ++v30;
  if ( v100 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v94 = 2;
    goto LABEL_254;
  }
  v43 = v94;
  if ( (_WORD)v97 != v94 )
    goto LABEL_257;
  if ( (_BYTE)v157 )
  {
    v94 = 2;
LABEL_254:
    v88 = 1;
    goto LABEL_255;
  }
  v101 = 2;
  while ( 1 )
  {
    if ( v121 )
    {
      CcUnpinData(v121);
      v121 = 0LL;
    }
    v44 = LfsPinOrMapData(a1, v102, *(_DWORD *)(a1 + 40), 1, 1, 1, &v154, (PVOID *)&v135, &v121, v155);
    *(_DWORD *)(a1 + 428) |= 0x100000u;
    if ( v154 )
      goto LABEL_72;
    if ( v44 >= 0 )
      break;
    LfsNextLogPageOffset(a1, v102.QuadPart, (signed __int64 *)&v102, &v157);
    if ( (_BYTE)v157 )
    {
      v127 = ++v30;
      v94 = 2;
      LOWORD(v97) = 1;
    }
    ++v101;
    v123 = ++v105;
    if ( (_BYTE)v157 )
      goto LABEL_256;
  }
  v99 = v135[11];
  if ( v99 != v101
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                           a1,
                           v135,
                           (LARGE_INTEGER)v102.QuadPart,
                           v30) )
  {
LABEL_72:
    v45 = 1;
    v43 = v94;
    *(_DWORD *)(a1 + 428) |= 0x200000u;
    goto LABEL_73;
  }
  v94 = *(_WORD *)(v87 + 20) + 1;
  v88 = v99;
LABEL_255:
  LOWORD(v97) = v88;
LABEL_256:
  v43 = v94;
LABEL_257:
  v45 = 0;
LABEL_73:
  if ( !v45 )
  {
    v89 = v43 - (unsigned __int16)v97 - 1;
    v134 = v89;
    *(_DWORD *)(a1 + 428) |= 0x400000u;
    v105 += v89;
    v123 = v105;
    while ( 1 )
    {
      v134 = v89 - 1;
      if ( !v89 )
        break;
      LfsNextLogPageOffset(a1, v102.QuadPart, (signed __int64 *)&v102, &v157);
      if ( (_BYTE)v157 )
        v127 = ++v30;
    }
    if ( v121 )
    {
      CcUnpinData(v121);
      v121 = 0LL;
    }
    if ( (int)LfsPinOrMapData(a1, v102, *(_DWORD *)(a1 + 40), 1, 1, 1, &v154, (PVOID *)&v135, &v121, v155) >= 0
      && !v154
      && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                            a1,
                            v135,
                            (LARGE_INTEGER)v102.QuadPart,
                            v30) )
    {
      switch ( (unsigned __int8)v156 )
      {
        case 1u:
          *v155 = 4;
          break;
        case 2u:
          *v155 = 5;
          break;
        case 3u:
          *v155 = 6;
          break;
        case 4u:
          *v155 = 7;
          break;
        case 5u:
          *v155 = 8;
          break;
        case 6u:
          *v155 = 9;
          break;
      }
      ExRaiseStatus(-1073741774);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    if ( v125 )
    {
      v46 = (char *)P + v125 - v114;
      v141 = v46;
      v47 = v95 - (unsigned int)(v125 - v114) / *(_DWORD *)(a1 + 40);
      v96 = v47;
      v112 = v47;
      if ( !v4 )
      {
        v96 = --v47;
        v112 = v47;
      }
LABEL_80:
      while ( v47 )
      {
        if ( *(__int16 *)(a1 + 422) >= 2 )
          v48.QuadPart = *((unsigned int *)v46 + 15);
        else
          v48 = *(LARGE_INTEGER *)(v46 + 8);
        LfsPinOrMapData(a1, v48, *(_DWORD *)(a1 + 40), 1, 0, 1, &v154, &v106, &Bcb, v155);
        memmove(v106, v46, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *((_DWORD *)v106 + 15) = 0;
        else
          *((_QWORD *)v106 + 1) = *((_QWORD *)v106 + 4);
        *((_WORD *)v106 + 11) = 1;
        *((_WORD *)v106 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          a1,
          v49,
          (LARGE_INTEGER)v48.QuadPart,
          *(unsigned int *)(a1 + 40),
          &Bcb);
        v50 = v105;
        if ( v105 )
        {
          if ( v48.QuadPart == v42 )
          {
            v42 += *(unsigned int *)(a1 + 40);
            QuadPart = v42;
            --v105;
            v123 = v50 - 1;
          }
        }
        v46 += *(unsigned int *)(a1 + 40);
        v141 = v46;
        v47 = v96 - 1;
        v96 = v47;
        v112 = v47;
      }
    }
    else if ( v4 )
    {
      v46 = v4;
      v141 = v4;
      v47 = 1;
      v96 = 1;
      v112 = 1;
      goto LABEL_80;
    }
    while ( 1 )
    {
      v51 = v105--;
      v123 = v105;
      if ( !v51 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v42, *(_DWORD *)(a1 + 40), 1, 1, 1, &v154, &v106, &Bcb, v155) >= 0 )
      {
        *(_DWORD *)v106 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, v90, v42, *(unsigned int *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v42, &QuadPart, &v157);
      v42 = QuadPart;
    }
  }
  if ( v10 == v7 )
  {
    if ( v92 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v155 = v8;
  }
  else
  {
    *v155 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v122 )
    CcUnpinData(v122);
  if ( v124 )
    CcUnpinData(v124);
  if ( v110 )
    CcUnpinData(v110);
  if ( v109 )
    CcUnpinData(v109);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v121 )
    CcUnpinData(v121);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
