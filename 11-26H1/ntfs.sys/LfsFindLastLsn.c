/*
 * XREFs of LfsFindLastLsn
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline
 *     LfsCheckSubsequentLogPage
 *     LfsFlushLogPages
 *     LfsIsLastRecordRestart
 *     LfsNextLogPageOffset
 *     LfsPinOrMapData
 *     memmove
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  signed __int64 v5; // rbx
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  signed __int64 v8; // r15
  __int64 v9; // r12
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rdx
  int v13; // eax
  bool v14; // cc
  LARGE_INTEGER v15; // rdx
  PVOID v16; // rcx
  _DWORD *v17; // r9
  bool v18; // cc
  LARGE_INTEGER v19; // rdx
  PVOID v20; // rcx
  _QWORD *v21; // r10
  unsigned int v22; // r10d
  __int64 v23; // r8
  int v24; // eax
  ULONG v25; // ecx
  unsigned int v26; // edx
  unsigned __int64 v27; // rax
  LARGE_INTEGER v28; // r11
  unsigned int v29; // r11d
  signed __int64 v30; // r10
  int v31; // ecx
  unsigned int v32; // r11d
  LARGE_INTEGER v33; // r10
  int v34; // ecx
  LARGE_INTEGER v35; // rdx
  unsigned int v36; // ecx
  int v37; // ecx
  size_t v38; // rdx
  bool v39; // zf
  __int16 v40; // r11
  int v41; // eax
  unsigned __int16 v42; // dx
  unsigned __int16 v43; // r8
  _QWORD *v44; // rdx
  LARGE_INTEGER v45; // r8
  __int64 v46; // rax
  void *QuadPart; // rcx
  unsigned int v48; // r11d
  LARGE_INTEGER v49; // rax
  int v50; // ebx
  __int64 v51; // rax
  unsigned __int64 v52; // r9
  int v53; // ecx
  unsigned __int64 v54; // r9
  __int64 v55; // rdi
  __int64 v56; // r15
  char *v57; // rsi
  int v58; // r11d
  char *v59; // rdi
  LARGE_INTEGER v60; // rcx
  __int64 v61; // r9
  bool v62; // zf
  char *v63; // r11
  __int64 v64; // r9
  unsigned __int64 v65; // rax
  int v66; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v68; // edx
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  LARGE_INTEGER v72; // rax
  __int64 v73; // r8
  unsigned __int64 v74; // r8
  unsigned __int64 v75; // rax
  __int16 v76; // ax
  __int64 v77; // rcx
  int v78; // eax
  unsigned int v79; // edx
  unsigned int v80; // ecx
  __int64 v81; // r8
  char v82; // al
  bool v83; // cc
  unsigned int v84; // edx
  unsigned int v85; // ecx
  LARGE_INTEGER v86; // rax
  unsigned __int16 v87; // cx
  unsigned __int16 v88; // dx
  int v89; // eax
  unsigned int v90; // r9d
  char v91; // al
  __int64 v92; // rdx
  int v93; // r11d
  int v94; // eax
  char v95; // al
  char v96; // di
  int v97; // edi
  int v98; // edi
  int v99; // edi
  int v100; // edi
  int v101; // edi
  __int64 v102; // r15
  unsigned int v103; // r8d
  char *v104; // rdi
  int v105; // ecx
  LARGE_INTEGER v106; // rsi
  __int64 v107; // rdx
  __int64 v108; // rdi
  _DWORD *v109; // rdx
  LARGE_INTEGER v110; // r8
  int v111; // eax
  __int64 v112; // [rsp+20h] [rbp-228h]
  __int64 v113; // [rsp+20h] [rbp-228h]
  char v114; // [rsp+50h] [rbp-1F8h]
  char IsLastRecordRestart; // [rsp+51h] [rbp-1F7h]
  bool v116; // [rsp+52h] [rbp-1F6h]
  char v117; // [rsp+52h] [rbp-1F6h]
  unsigned int v118; // [rsp+58h] [rbp-1F0h]
  int v119; // [rsp+58h] [rbp-1F0h]
  int v120; // [rsp+60h] [rbp-1E8h]
  unsigned int v121; // [rsp+64h] [rbp-1E4h]
  unsigned int v122; // [rsp+64h] [rbp-1E4h]
  char v123; // [rsp+68h] [rbp-1E0h]
  unsigned __int16 v124; // [rsp+6Ch] [rbp-1DCh]
  char v125; // [rsp+70h] [rbp-1D8h]
  __int16 v126; // [rsp+70h] [rbp-1D8h]
  char v127; // [rsp+72h] [rbp-1D6h]
  unsigned __int16 v128; // [rsp+72h] [rbp-1D6h]
  void *v129; // [rsp+78h] [rbp-1D0h] BYREF
  LARGE_INTEGER v130; // [rsp+80h] [rbp-1C8h]
  _QWORD *v131; // [rsp+88h] [rbp-1C0h] BYREF
  _QWORD *v132; // [rsp+90h] [rbp-1B8h]
  char v133; // [rsp+98h] [rbp-1B0h]
  char v134; // [rsp+99h] [rbp-1AFh]
  void *Src; // [rsp+A0h] [rbp-1A8h] BYREF
  LARGE_INTEGER v136; // [rsp+A8h] [rbp-1A0h]
  LARGE_INTEGER v137; // [rsp+B0h] [rbp-198h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-190h] BYREF
  PVOID v139; // [rsp+C0h] [rbp-188h] BYREF
  int v140; // [rsp+C8h] [rbp-180h]
  PVOID v141; // [rsp+D0h] [rbp-178h] BYREF
  LARGE_INTEGER v142; // [rsp+D8h] [rbp-170h]
  LARGE_INTEGER v143; // [rsp+E0h] [rbp-168h]
  unsigned int v144; // [rsp+E8h] [rbp-160h]
  unsigned __int64 v145; // [rsp+F0h] [rbp-158h]
  LARGE_INTEGER v146; // [rsp+F8h] [rbp-150h] BYREF
  LARGE_INTEGER v147; // [rsp+100h] [rbp-148h]
  __int64 v148; // [rsp+108h] [rbp-140h]
  PVOID v149; // [rsp+110h] [rbp-138h] BYREF
  PVOID P; // [rsp+118h] [rbp-130h]
  PVOID v151; // [rsp+120h] [rbp-128h]
  LARGE_INTEGER v152; // [rsp+128h] [rbp-120h]
  __int64 v153; // [rsp+130h] [rbp-118h]
  PVOID v154; // [rsp+138h] [rbp-110h]
  LARGE_INTEGER v155; // [rsp+140h] [rbp-108h]
  __int64 v156; // [rsp+148h] [rbp-100h]
  unsigned int v157; // [rsp+150h] [rbp-F8h]
  int v158; // [rsp+154h] [rbp-F4h]
  _QWORD *v159; // [rsp+158h] [rbp-F0h]
  LARGE_INTEGER v160; // [rsp+160h] [rbp-E8h]
  LARGE_INTEGER v161; // [rsp+168h] [rbp-E0h]
  unsigned __int64 v162; // [rsp+170h] [rbp-D8h]
  _WORD *v163; // [rsp+178h] [rbp-D0h] BYREF
  __int64 v164; // [rsp+180h] [rbp-C8h]
  char *v165; // [rsp+188h] [rbp-C0h]
  unsigned __int64 v166; // [rsp+190h] [rbp-B8h]
  LARGE_INTEGER v167; // [rsp+198h] [rbp-B0h]
  _DWORD *v168; // [rsp+1A0h] [rbp-A8h]
  _QWORD *v169; // [rsp+1A8h] [rbp-A0h]
  char *v170; // [rsp+1B0h] [rbp-98h]
  LARGE_INTEGER v171; // [rsp+1B8h] [rbp-90h]
  signed __int64 v172; // [rsp+1C0h] [rbp-88h]
  LARGE_INTEGER v173; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v174; // [rsp+1D0h] [rbp-78h]
  LARGE_INTEGER v175; // [rsp+1D8h] [rbp-70h]
  LARGE_INTEGER v176; // [rsp+1E0h] [rbp-68h]
  LARGE_INTEGER v177; // [rsp+1E8h] [rbp-60h]
  LARGE_INTEGER v178; // [rsp+1F0h] [rbp-58h]
  unsigned __int64 v179; // [rsp+1F8h] [rbp-50h]
  unsigned __int64 v180; // [rsp+200h] [rbp-48h]
  unsigned __int64 v181; // [rsp+208h] [rbp-40h]
  char v182; // [rsp+250h] [rbp+8h] BYREF
  int *v183; // [rsp+258h] [rbp+10h]
  char v184; // [rsp+260h] [rbp+18h] BYREF
  __int64 v185; // [rsp+268h] [rbp+20h]

  v183 = a2;
  v137.QuadPart = 0LL;
  IsLastRecordRestart = 0;
  v127 = 0;
  v184 = 0;
  v114 = 0;
  v121 = 0;
  v129 = 0LL;
  v141 = 0LL;
  v163 = 0LL;
  v149 = 0LL;
  v136.QuadPart = 0LL;
  v3 = 0LL;
  v139 = 0LL;
  Src = 0LL;
  v143.QuadPart = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Bcb = 0LL;
  v131 = 0LL;
  v182 = 0;
  v125 = 0;
  v123 = 0;
  LOBYTE(v185) = 0;
  v6 = 0LL;
  v142.QuadPart = 0LL;
  v160.QuadPart = 0LL;
  v7 = 0LL;
  v145 = 0LL;
  v166 = 0LL;
  v8 = 0LL;
  v118 = 0;
  v130.QuadPart = 0LL;
  v152.QuadPart = 0LL;
  v151 = 0LL;
  v159 = 0LL;
  v147.QuadPart = 0LL;
  v154 = 0LL;
  P = 0LL;
  v156 = 0LL;
  v9 = *(_QWORD *)(a1 + 280);
  v124 = 1;
  LOWORD(v120) = 1;
  v10 = *(_DWORD *)(a1 + 428) & 0x10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a1 + 280);
  }
  else
  {
    v11 = LfsLi0;
  }
  v116 = v10 != 0;
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    v12 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v161.QuadPart = *(_QWORD *)(a1 + 56) - v12;
      v146.QuadPart = v161.QuadPart - v12;
      v167.QuadPart = v161.QuadPart - v12;
      v13 = 1;
      v157 = 1;
    }
    else
    {
      v146.QuadPart = (unsigned int)(2 * v12);
      v167 = v146;
      v161.QuadPart = (unsigned int)(18 * v12);
      v13 = 16;
      v157 = 16;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v13 * v12), 'rsfL');
    while ( 1 )
    {
      LOBYTE(v112) = 1;
      if ( (int)LfsPinOrMapData(a1, v161, *(_DWORD *)(a1 + 40), 1, v112, 1, &v182, (PVOID *)&v131, &Bcb, v183) < 0 )
      {
        break;
      }
      if ( v182 || *(_DWORD *)v131 != 1146241874 )
      {
        v16 = Bcb;
LABEL_19:
        CcUnpinData(v16);
        v131 = 0LL;
        Bcb = 0LL;
        goto LABEL_20;
      }
      v14 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v15 = (LARGE_INTEGER)v131[1];
      }
      else
      {
        v15.QuadPart = *((unsigned int *)v131 + 15);
      }
      v143 = v15;
      v178 = v15;
      if ( !v14 )
      {
        v4 = v131[1];
        v179 = v4;
      }
LABEL_20:
      LOBYTE(v113) = 1;
      if ( (int)LfsPinOrMapData(a1, v146, *(_DWORD *)(a1 + 40), 1, v113, 1, &v182, &Src, &v139, v183) < 0 )
      {
        v20 = v139;
        if ( v139 )
        {
LABEL_29:
          CcUnpinData(v20);
          v17 = 0LL;
          Src = 0LL;
          v139 = 0LL;
        }
        else
        {
          v17 = Src;
        }
        v19 = v136;
        goto LABEL_33;
      }
      if ( v182 || (v17 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v20 = v139;
        goto LABEL_29;
      }
      v18 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v19 = *(LARGE_INTEGER *)((char *)Src + 8);
      }
      else
      {
        v19.QuadPart = *((unsigned int *)Src + 15);
      }
      v136 = v19;
      v177 = v19;
      if ( !v18 )
      {
        v3 = *((_QWORD *)Src + 1);
        v180 = v3;
      }
LABEL_33:
      v21 = 0LL;
      v132 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( !v17 )
        {
          if ( v131 )
          {
            v32 = *(_DWORD *)(a1 + 40);
            v33.QuadPart = -v32 & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v34 = *(_DWORD *)(a1 + 124);
            v148 = v4 >> v34;
            if ( (v131[2] & 1) != 0 && (signed __int64)v4 <= v131[4] )
            {
              v32 = *((unsigned __int16 *)v131 + 12);
            }
            v35 = v143;
            v5 = ((v143.QuadPart + (unsigned __int64)v32) >> 3) + ((v148 + (v143.QuadPart < v33.QuadPart)) << v34);
            v172 = v5;
          }
          else
          {
            v35 = v143;
          }
          v28 = v35;
          goto LABEL_57;
        }
        if ( v131 )
        {
          v22 = *(_DWORD *)(a1 + 40);
          v23 = -v22;
          v24 = *(_DWORD *)(a1 + 120);
          v171.QuadPart = v23 & (v4 << v24 >> ((unsigned __int8)v24 - 3));
          v25 = *(_DWORD *)(a1 + 124);
          v155.LowPart = v25;
          v148 = v4 >> v25;
          if ( (v17[4] & 1) != 0 && (signed __int64)v3 <= *((_QWORD *)v17 + 4) )
          {
            v26 = *((unsigned __int16 *)v17 + 12);
          }
          else
          {
            v26 = v22;
          }
          v27 = ((v136.QuadPart + (unsigned __int64)v26) >> 3)
              + (((v3 >> v25) + (v136.QuadPart < (__int64)(v23 & (v3 << v24 >> ((unsigned __int8)v24 - 3))))) << v25);
          if ( (v131[2] & 1) != 0 && (signed __int64)v4 <= v131[4] )
          {
            v22 = *((unsigned __int16 *)v131 + 12);
          }
          v28 = v143;
          v5 = ((v148 + (v143.QuadPart < v171.QuadPart)) << SLOBYTE(v155.QuadPart))
             + ((v143.QuadPart + (unsigned __int64)v22) >> 3);
          v172 = v5;
          if ( (__int64)v27 > v5 )
          {
            goto LABEL_49;
          }
LABEL_57:
          v21 = v131;
          v27 = v5;
          v132 = v131;
        }
        else
        {
          v29 = *(_DWORD *)(a1 + 40);
          v30 = -v29 & (v3 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
          v31 = *(_DWORD *)(a1 + 124);
          v148 = v3 >> v31;
          if ( (v17[4] & 1) != 0 && (signed __int64)v3 <= *((_QWORD *)v17 + 4) )
          {
            v29 = *((unsigned __int16 *)v17 + 12);
          }
          v27 = ((v148 + (v136.QuadPart < v30)) << v31) + ((v136.QuadPart + (unsigned __int64)v29) >> 3);
LABEL_49:
          v21 = v17;
          v132 = v17;
          v28 = v136;
        }
        v36 = v118;
        if ( !v21 )
        {
          goto LABEL_87;
        }
        if ( !v118 )
        {
          if ( *((_WORD *)v21 + 11) == (_WORD)v120 )
          {
            v145 = v27 >> *(_DWORD *)(a1 + 124);
            v166 = v145;
            v181 = v145;
            v162 = v145;
            v142.QuadPart = *((unsigned int *)v21 + 15);
            v160 = v142;
            v173 = v142;
            v155 = v142;
            v8 = v27;
            v174 = v27;
            memmove(P, v21, *(unsigned int *)(a1 + 40));
            v118 = 1;
            v140 = 1;
            v21 = v132;
            v124 = *((_WORD *)v132 + 10);
            if ( v124 > 1u )
            {
              HIWORD(v37) = HIWORD(v120);
              LOWORD(v37) = v120 + 1;
              v120 = v37;
            }
LABEL_77:
            v17 = Src;
LABEL_81:
            if ( v21 )
            {
              if ( v130.QuadPart )
              {
                CcUnpinData(v151);
                v17 = Src;
              }
              v130.QuadPart = (LONGLONG)v17;
              v168 = v17;
              v151 = v139;
              v152 = v136;
              v175 = v136;
              Src = 0LL;
              v139 = 0LL;
              if ( v159 )
              {
                CcUnpinData(v154);
              }
              v44 = v131;
              v159 = v131;
              v169 = v131;
              v154 = Bcb;
              v45 = v143;
              v147 = v143;
              v176 = v143;
              v131 = 0LL;
              Bcb = 0LL;
              v46 = *(unsigned int *)(a1 + 40);
              v146.QuadPart += v46;
              v167 = v146;
              v161.QuadPart += v46;
              v21 = v132;
LABEL_92:
              QuadPart = (void *)v130.QuadPart;
              v48 = v118;
              v49 = v152;
LABEL_93:
              v7 = v145;
              goto LABEL_94;
            }
LABEL_87:
            if ( v17 )
            {
              CcUnpinData(v139);
              Src = 0LL;
              v139 = 0LL;
              v21 = v132;
            }
            if ( v131 )
            {
              CcUnpinData(Bcb);
              v131 = 0LL;
              Bcb = 0LL;
              v21 = v132;
            }
            v45 = v147;
            v44 = v159;
            goto LABEL_92;
          }
          v36 = v118;
        }
        if ( !v36 )
        {
          goto LABEL_81;
        }
        if ( v166 == v27 >> *(_DWORD *)(a1 + 124) )
        {
          v38 = *(unsigned int *)(a1 + 40);
          if ( v160.QuadPart + v38 == v28.QuadPart && v8 < (__int64)v27 )
          {
            v39 = (_WORD)v120 == v124;
            if ( (unsigned __int16)v120 >= v124 )
            {
              goto LABEL_71;
            }
            if ( *((_WORD *)v21 + 11) == (_WORD)v120 )
            {
              v39 = (_WORD)v120 == v124;
LABEL_71:
              if ( !v39 || (v40 = *((_WORD *)v21 + 11), v40 == (_WORD)v120) || v40 == 1 )
              {
                v160.QuadPart += v38;
                v173 = v160;
                v8 = v27;
                v174 = v27;
                memmove((char *)P + v118 * (unsigned int)v38, v21, v38);
                v41 = 1;
                v140 = ++v118;
                v21 = v132;
                v42 = *((_WORD *)v132 + 11);
                v43 = *((_WORD *)v132 + 10);
                if ( v43 == v42 )
                {
                  v124 = 1;
                }
                else
                {
                  v124 = *((_WORD *)v132 + 10);
                  v120 = v42;
                  if ( v43 <= 1u )
                  {
                    goto LABEL_77;
                  }
                  LOWORD(v41) = v42 + 1;
                }
                v120 = v41;
                goto LABEL_77;
              }
            }
          }
        }
        v21 = 0LL;
        v132 = 0LL;
        goto LABEL_81;
      }
      v48 = v118 + 1;
      v118 = v48;
      v140 = v48;
      QuadPart = v17;
      v130.QuadPart = (LONGLONG)v17;
      v168 = v17;
      v151 = v139;
      v49 = v19;
      v152 = v19;
      v175 = v19;
      Src = 0LL;
      v139 = 0LL;
      v44 = v131;
      v159 = v131;
      v169 = v131;
      v154 = Bcb;
      v45 = v143;
      v147 = v143;
      v176 = v143;
      v131 = 0LL;
      Bcb = 0LL;
      if ( v17 )
      {
        if ( v44 )
        {
          v51 = v44[4];
          v52 = *((_QWORD *)v17 + 4);
          v53 = *(_DWORD *)(a1 + 124);
          if ( (__int64)v52 < v51 )
          {
            v142 = v143;
            v155 = v143;
            v52 = v51;
          }
          else
          {
            v142 = v136;
            v155 = v136;
          }
          v7 = v52 >> v53;
          v145 = v7;
          v162 = v7;
          QuadPart = (void *)v130.QuadPart;
          v49 = v152;
          goto LABEL_94;
        }
        v142 = v136;
        v155 = v136;
        v54 = *((_QWORD *)v17 + 4);
      }
      else
      {
        if ( !v44 )
        {
          goto LABEL_93;
        }
        v142 = v143;
        v155 = v143;
        v54 = v44[4];
      }
      v7 = v54 >> *(_DWORD *)(a1 + 124);
      v145 = v7;
      v162 = v7;
      QuadPart = (void *)v130.QuadPart;
LABEL_94:
      if ( !v21 || v48 >= v157 )
      {
        Src = QuadPart;
        v139 = v151;
        v136 = v49;
        v177 = v49;
        v168 = 0LL;
        v151 = 0LL;
        v131 = v44;
        Bcb = v154;
        v143 = v45;
        v178 = v45;
        v169 = 0LL;
        v154 = 0LL;
        v132 = 0LL;
        v50 = 1;
        v124 = 1;
        LOWORD(v120) = 1;
        a2 = v183;
        v6 = v142.QuadPart;
        goto LABEL_108;
      }
    }
    v16 = Bcb;
    if ( !Bcb )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  v50 = 1;
LABEL_108:
  if ( *(_QWORD *)(a1 + 104) == v7 )
  {
    v55 = v6;
    if ( *(_QWORD *)(a1 + 64) < v6 )
    {
      v55 = *(_QWORD *)(a1 + 64);
    }
    v130.QuadPart = v55;
  }
  else
  {
    v55 = *(_QWORD *)(a1 + 64);
    v130.QuadPart = v55;
  }
  if ( v55 != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v56 = *(_QWORD *)(a1 + 104);
    v153 = v56;
  }
  else
  {
    v56 = *(_QWORD *)(a1 + 104) + 1LL;
    v153 = v56;
    v114 = 1;
    v133 = 1;
  }
  while ( 1 )
  {
    v57 = 0LL;
    v132 = 0LL;
    LOBYTE(v112) = 1;
    LfsPinOrMapData(a1, (LARGE_INTEGER)v55, *(_DWORD *)(a1 + 40), 1, v112, 1, &v182, &v129, &v141, a2);
    LfsNextLogPageOffset(a1, v55, (signed __int64 *)&v137, &v184);
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 )
    {
      goto LABEL_177;
    }
    if ( v118 <= 1 )
    {
      if ( v124 == (_WORD)v120 || v124 == (unsigned __int16)v120 + 1 )
      {
        if ( v55 == v136.QuadPart )
        {
          v57 = (char *)Src;
        }
        v132 = v57;
        if ( v55 == v143.QuadPart && (!v57 || v131 && v131[4] > *((_QWORD *)Src + 4)) )
        {
          v57 = (char *)v131;
          v132 = v131;
        }
      }
      goto LABEL_136;
    }
    v59 = 0LL;
    v170 = 0LL;
    if ( v130.QuadPart == v160.QuadPart )
    {
      v57 = (char *)P + v130.QuadPart - v142.QuadPart;
      v132 = v57;
      goto LABEL_146;
    }
    v60 = v142;
    if ( v142.QuadPart > v130.QuadPart || v130.QuadPart >= v160.QuadPart )
    {
      goto LABEL_146;
    }
    v59 = (char *)P + v130.QuadPart - v142.QuadPart;
    v170 = v59;
    v61 = v156;
    v62 = v156 == 0;
    if ( v156 )
    {
      goto LABEL_143;
    }
    if ( v58 < 0
      || v182 != (_BYTE)v156
      || *(_DWORD *)v129 != 1146241874
      || *((_QWORD *)v59 + 1) != *((_QWORD *)v129 + 1)
      || *((_WORD *)v59 + 12) != *((_WORD *)v129 + 12) )
    {
      goto LABEL_142;
    }
    if ( (_WORD)v120 == v124 )
    {
      if ( *((_WORD *)v129 + 11) == 1 )
      {
        goto LABEL_134;
      }
      if ( (_WORD)v120 == v124 )
      {
        goto LABEL_141;
      }
    }
    if ( *((unsigned __int16 *)v129 + 11) != (unsigned __int16)v120 + 1 || *((_WORD *)v129 + 10) != v124 )
    {
      v60 = v142;
LABEL_141:
      v61 = v156;
LABEL_142:
      v62 = v61 == 0;
LABEL_143:
      if ( v62 )
      {
        v61 = v60.QuadPart;
      }
      v156 = v61;
      v148 = v61;
LABEL_146:
      if ( v59 )
      {
        v63 = 0LL;
        v64 = (*((_QWORD *)v59 + 1) >> *(_DWORD *)(a1 + 124))
            + (v130.QuadPart < (-*(_DWORD *)(a1 + 40) & (*((_QWORD *)v59 + 1) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
        if ( v11 != *((_QWORD *)v59 + 4) && v64 != v56 )
        {
          v65 = v64 + 1;
LABEL_150:
          v66 = 4 - (v56 != v65);
          goto LABEL_189;
        }
        if ( (*((_DWORD *)v59 + 4) & 1) == 0 )
        {
          IsLastRecordRestart = 0;
          v11 = *((_QWORD *)v59 + 1);
          v164 = v11;
          goto LABEL_220;
        }
        *(_QWORD *)(a1 + 104) = v56;
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        *(_QWORD *)(a1 + 280) = *((_QWORD *)v59 + 4);
        IsEnabledDeviceUsageNoInline = Feature_1006627130__private_IsEnabledDeviceUsageNoInline();
        v68 = *((unsigned __int16 *)v59 + 12);
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( v68 < *(_DWORD *)(a1 + 80)
            || (v69 = *(_DWORD *)(a1 + 40), v70 = *((unsigned __int16 *)v59 + 12), v70 > v69) )
          {
LABEL_159:
            **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
            *(_DWORD *)(a1 + 428) &= ~4u;
            v72 = v137;
            v73 = v130.QuadPart;
            if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 )
            {
              v72 = v130;
            }
            *(LARGE_INTEGER *)(a1 + 64) = v72;
            if ( v114 )
            {
              *(_DWORD *)(a1 + 428) |= 1u;
            }
            IsLastRecordRestart = LfsIsLastRecordRestart(a1, v59, v73);
            v11 = *((_QWORD *)v59 + 4);
            goto LABEL_219;
          }
          v71 = v69 - v70;
        }
        else
        {
          v71 = *(_DWORD *)(a1 + 40) - v68;
        }
        if ( *(unsigned __int16 *)(a1 + 96) <= v71 )
        {
          *(_DWORD *)(a1 + 428) |= 0x10u;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v59 + 12);
        }
        goto LABEL_159;
      }
      goto LABEL_135;
    }
LABEL_134:
    v170 = 0LL;
LABEL_135:
    v55 = v130.QuadPart;
LABEL_136:
    if ( v57 )
    {
      if ( v11 >= *((_QWORD *)v57 + 4) )
      {
        if ( v11 > *((_QWORD *)v57 + 4) )
        {
          v57 = 0LL;
        }
        v132 = v57;
      }
      else if ( v56 != *((_QWORD *)v57 + 4) >> *(_DWORD *)(a1 + 124) )
      {
        v57 = 0LL;
        v132 = 0LL;
      }
    }
LABEL_177:
    if ( v58 < 0 )
    {
      v66 = 2;
      v63 = 0LL;
      goto LABEL_189;
    }
    v63 = 0LL;
    if ( v182 )
    {
      v66 = 1;
      goto LABEL_189;
    }
    v74 = *((_QWORD *)v129 + 1);
    v75 = v74 >> *(_DWORD *)(a1 + 124);
    if ( v11 != v74 && v75 != v56 )
    {
      v65 = v75 + 1;
      goto LABEL_150;
    }
    if ( v124 == (_WORD)v120 )
    {
      v76 = *((_WORD *)v129 + 11);
      if ( v76 != 1 && (!v116 || v76 != *((_WORD *)v129 + 10)) )
      {
        goto LABEL_188;
      }
    }
    else if ( *((_WORD *)v129 + 10) != v124 || *((unsigned __int16 *)v129 + 11) != (unsigned __int16)v120 + 1 )
    {
LABEL_188:
      v66 = 5;
      goto LABEL_189;
    }
    if ( v57 && *((_QWORD *)v57 + 4) > (signed __int64)v74 )
    {
      break;
    }
    v132 = 0LL;
    if ( (*((_DWORD *)v129 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v56;
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(a1 + 280) = *((_QWORD *)v129 + 4);
        if ( !(unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
        {
          v83 = *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v129 + 12);
          goto LABEL_206;
        }
        v84 = *((unsigned __int16 *)v129 + 12);
        if ( v84 >= *(_DWORD *)(a1 + 80) )
        {
          v85 = *(_DWORD *)(a1 + 40);
          if ( v84 <= v85 )
          {
            v83 = *(unsigned __int16 *)(a1 + 96) <= v85 - v84;
LABEL_206:
            if ( v83 )
            {
              *(_DWORD *)(a1 + 428) |= 0x10u;
              *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v129 + 12);
            }
          }
        }
      }
      else
      {
        *(_QWORD *)(a1 + 280) = *((_QWORD *)v129 + 1);
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v86 = v137;
      if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 )
      {
        v86.QuadPart = v55;
      }
      *(LARGE_INTEGER *)(a1 + 64) = v86;
      if ( v114 )
      {
        *(_DWORD *)(a1 + 428) |= 1u;
      }
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, (char *)v129, v55);
      goto LABEL_218;
    }
    IsLastRecordRestart = 0;
LABEL_218:
    v124 = *((_WORD *)v129 + 10);
    LOWORD(v120) = *((_WORD *)v129 + 11);
    v11 = *((_QWORD *)v129 + 1);
LABEL_219:
    v164 = v11;
LABEL_220:
    v127 = 1;
    if ( v184 )
    {
      v153 = ++v56;
      v114 = 1;
      v133 = 1;
    }
    v55 = v137.QuadPart;
    v130 = v137;
    if ( v141 )
    {
      CcUnpinData(v141);
      v141 = 0LL;
    }
    v116 = 0;
    a2 = v183;
  }
  v125 = 1;
  v66 = 6;
LABEL_189:
  if ( v57 )
  {
    *(_QWORD *)(a1 + 104) = v56;
    v77 = *((_QWORD *)v57 + 4);
    *(_QWORD *)(a1 + 280) = v77;
    **(_QWORD **)(a1 + 200) = v77;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v78 = Feature_1006627130__private_IsEnabledDeviceUsageNoInline();
    v79 = *((unsigned __int16 *)v57 + 12);
    if ( v78 )
    {
      if ( v79 < *(_DWORD *)(a1 + 80) || (v80 = *(_DWORD *)(a1 + 40), v79 > v80) )
      {
LABEL_193:
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        *(LARGE_INTEGER *)(a1 + 64) = v137;
        v81 = v130.QuadPart;
        goto LABEL_194;
      }
    }
    else
    {
      v80 = *(_DWORD *)(a1 + 40);
    }
    if ( v80 - v79 < *(unsigned __int16 *)(a1 + 96) )
    {
      goto LABEL_193;
    }
    *(_DWORD *)(a1 + 428) |= 0x10u;
    v81 = v130.QuadPart;
    *(LARGE_INTEGER *)(a1 + 64) = v130;
    *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v57 + 12);
LABEL_194:
    if ( v114 )
    {
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v82 = LfsIsLastRecordRestart(a1, v57, v81);
    v11 = *((_QWORD *)v57 + 4);
    v164 = v11;
    v63 = 0LL;
  }
  else
  {
    v82 = v127 != 0 ? IsLastRecordRestart : 0;
  }
  v117 = v82;
  if ( v184 )
  {
    v153 = ++v56;
  }
  v147 = v137;
  v146 = v137;
  v148 = v56;
  if ( v125 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
LABEL_235:
    v88 = 2;
    v87 = 1;
  }
  else
  {
    v87 = v120;
    if ( (_WORD)v120 == v124 )
    {
      if ( v184 )
      {
        goto LABEL_235;
      }
      v126 = 1;
      while ( 1 )
      {
        if ( v149 )
        {
          CcUnpinData(v149);
          v149 = 0LL;
        }
        LOBYTE(v112) = 1;
        v89 = LfsPinOrMapData(a1, v137, *(_DWORD *)(a1 + 40), 1, v112, 1, &v182, (PVOID *)&v163, &v149, v183);
        *(_DWORD *)(a1 + 428) |= 0x100000u;
        v63 = 0LL;
        if ( v182 )
        {
          goto LABEL_250;
        }
        if ( v89 >= 0 )
        {
          break;
        }
        LfsNextLogPageOffset(a1, v137.QuadPart, (signed __int64 *)&v137, &v184);
        if ( v184 )
        {
          v153 = ++v56;
          v88 = (_WORD)v63 + 2;
          v124 = (_WORD)v63 + 2;
          v87 = 1;
          LOWORD(v120) = 1;
        }
        else
        {
          v87 = v120;
          v88 = v124;
        }
        ++v126;
        v90 = v121 + 1;
        v121 = v90;
        v144 = v90;
        if ( v184 )
        {
          goto LABEL_253;
        }
      }
      v128 = v163[11];
      if ( v128 != v126 || (v91 = LfsCheckSubsequentLogPage(a1, (__int64)v163, v137.QuadPart, v56), v63 = 0LL, !v91) )
      {
LABEL_250:
        v123 = 1;
        *(_DWORD *)(a1 + 428) |= 0x200000u;
        v87 = v120;
        goto LABEL_251;
      }
      v88 = *(_WORD *)(v92 + 20) + 1;
      v87 = v128;
      if ( qword_140098CF8 )
      {
        LOBYTE(v185) = 1;
        v134 = 1;
      }
    }
    else
    {
LABEL_251:
      v88 = v124;
    }
  }
  v90 = v121;
LABEL_253:
  if ( v123 != (_BYTE)v63 )
  {
    goto LABEL_280;
  }
  v93 = v88 - v87 - 1;
  v158 = v93;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v121 = v93 + v90;
  v144 = v93 + v90;
  while ( 1 )
  {
    v158 = v93 - 1;
    if ( !v93 )
    {
      break;
    }
    LfsNextLogPageOffset(a1, v137.QuadPart, (signed __int64 *)&v137, &v184);
    if ( v184 )
    {
      v153 = ++v56;
    }
  }
  v63 = 0LL;
  if ( v149 )
  {
    CcUnpinData(v149);
    v63 = 0LL;
    v149 = 0LL;
  }
  if ( (_BYTE)v185
    || (LOBYTE(v112) = 1,
        v94 = LfsPinOrMapData(a1, v137, *(_DWORD *)(a1 + 40), 1, v112, 1, &v182, (PVOID *)&v163, &v149, v183),
        v63 = 0LL,
        v94 < 0)
    || v182
    || (v95 = LfsCheckSubsequentLogPage(a1, (__int64)v163, v137.QuadPart, v56), v63 = 0LL, !v95) )
  {
LABEL_280:
    v96 = v185;
  }
  else
  {
    if ( !qword_140098CF8 )
    {
      v97 = v66 - 1;
      if ( v97 )
      {
        v98 = v97 - 1;
        if ( v98 )
        {
          v99 = v98 - 1;
          if ( v99 )
          {
            v100 = v99 - 1;
            if ( v100 )
            {
              v101 = v100 - 1;
              if ( v101 )
              {
                if ( v101 == 1 )
                {
                  *v183 = 9;
                }
              }
              else
              {
                *v183 = 8;
              }
            }
            else
            {
              *v183 = 7;
            }
          }
          else
          {
            *v183 = 6;
          }
        }
        else
        {
          *v183 = 5;
        }
      }
      else
      {
        *v183 = 4;
      }
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v96 = 1;
    v134 = 1;
  }
  if ( v141 )
  {
    CcUnpinData(v141);
    v63 = 0LL;
    v141 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v102 = v148;
    v153 = v148;
    v103 = v121;
    if ( v96 )
    {
      if ( v121 < 0x140000u / *(_DWORD *)(a1 + 40) )
      {
        v103 = 0x140000u / *(_DWORD *)(a1 + 40);
      }
      v121 = v103;
      v144 = v103;
    }
    if ( v156 || v57 )
    {
      v165 = v63;
      if ( v156 )
      {
        v104 = (char *)P + v156 - v142.QuadPart;
        v165 = v104;
        v105 = v118 - (unsigned int)(v156 - v142.LowPart) / *(_DWORD *)(a1 + 40);
        v119 = v105;
        v140 = v105;
        if ( !v57 )
        {
          v119 = --v105;
          v140 = v105;
        }
      }
      else
      {
        v104 = v57;
        v165 = v57;
        v105 = 1;
        v119 = 1;
        v140 = 1;
      }
      while ( v105 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          v106 = *(LARGE_INTEGER *)(v104 + 8);
        }
        else
        {
          v106.QuadPart = *((unsigned int *)v104 + 15);
        }
        LOBYTE(v112) = (_BYTE)v63;
        LfsPinOrMapData(a1, v106, *(_DWORD *)(a1 + 40), 1, v112, 1, &v182, &v129, &v141, v183);
        memmove(v129, v104, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_QWORD *)v129 + 1) = *((_QWORD *)v129 + 4);
        }
        else
        {
          *((_DWORD *)v129 + 15) = 0;
        }
        *((_WORD *)v129 + 11) = 1;
        *((_WORD *)v129 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v107, v106, *(_DWORD *)(a1 + 40), &v141);
        v103 = v121;
        LODWORD(v63) = 0;
        if ( v121 && v106.QuadPart == v147.QuadPart )
        {
          v147.QuadPart += *(unsigned int *)(a1 + 40);
          v146 = v147;
          v103 = v121 - 1;
          v121 = v103;
          v144 = v103;
        }
        v104 += *(unsigned int *)(a1 + 40);
        v165 = v104;
        v105 = v119 - 1;
        v119 = v105;
        v140 = v105;
      }
    }
    v185 = *(_QWORD *)(a1 + 272);
    LODWORD(v185) = *(_DWORD *)(a1 + 48) & v185;
    v108 = v147.QuadPart;
    while ( 1 )
    {
      v122 = v103 - 1;
      v144 = v103 - 1;
      if ( !v103 || v108 == v185 )
      {
        break;
      }
      if ( v141 )
      {
        CcUnpinData(v141);
        v141 = 0LL;
      }
      LOBYTE(v112) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v108, *(_DWORD *)(a1 + 40), 1, v112, 1, &v182, &v129, &v141, v183) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v129, v108, v102) )
      {
        *v109 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v109, v110, *(_DWORD *)(a1 + 40), &v141);
      }
      LfsNextLogPageOffset(a1, v108, (signed __int64 *)&v146, &v184);
      if ( v184 != (_BYTE)v63 )
      {
        v153 = ++v102;
      }
      v108 = v146.QuadPart;
      v103 = v122;
    }
  }
  if ( v11 == v9 )
  {
    if ( v117 != (_BYTE)v63 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
    {
      v50 = 11;
    }
    *v183 = v50;
  }
  else
  {
    v111 = (int)v63;
    LOBYTE(v111) = v11 != *(_QWORD *)(a1 + 280);
    *v183 = v111 + 2;
  }
  if ( v154 )
  {
    CcUnpinData(v154);
  }
  if ( v151 )
  {
    CcUnpinData(v151);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v139 )
  {
    CcUnpinData(v139);
  }
  if ( v141 )
  {
    CcUnpinData(v141);
  }
  if ( v149 )
  {
    CcUnpinData(v149);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
