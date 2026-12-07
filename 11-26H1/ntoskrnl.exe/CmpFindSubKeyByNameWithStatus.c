/*
 * XREFs of CmpFindSubKeyByNameWithStatus
 * Callers:
 *     CmpCopySyncTree2
 *     CmpFindControlSet
 *     CmpFindPathByNameEx
 *     CmpFindSubKeyByName
 *     CmpMarkCurrentValueDirty
 *     CmpSyncSubKeysAfterDelete
 *     CmpWalkUnicodeStringPath
 *     CmRenameKey
 * Callees:
 *     CmpFindSubKeyInRoot
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindSubKeyByNameWithStatus(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        unsigned __int16 *a3,
        int *a4)
{
  __int64 v4; // r12
  unsigned __int16 *v5; // r15
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int16 *CellFlat; // rax
  __int16 *v10; // rdi
  unsigned __int16 v11; // r10
  int v12; // r8d
  unsigned __int16 *v13; // r11
  unsigned __int16 v14; // bx
  unsigned int *v15; // r14
  bool v16; // zf
  unsigned int v17; // edx
  unsigned __int64 v18; // rax
  const WCHAR *v19; // r8
  const WCHAR *v20; // rcx
  unsigned __int16 v21; // r13
  unsigned __int16 v22; // r14
  LONG v23; // r15d
  WCHAR v24; // r12
  WCHAR v25; // r15
  int v26; // eax
  int v28; // eax
  __int64 v29; // r12
  __int64 v30; // rbx
  __int16 v31; // cx
  unsigned int *v32; // r13
  unsigned int v33; // edx
  __int64 i; // rcx
  unsigned int v35; // r15d
  __int64 j; // r11
  unsigned __int8 v37; // r10
  unsigned int v38; // r9d
  unsigned int v39; // r8d
  int v40; // eax
  int v41; // r8d
  unsigned __int64 v42; // r9
  __int64 v43; // r14
  unsigned __int16 *v44; // r9
  unsigned __int8 v45; // r10
  int v46; // eax
  unsigned int v47; // ebx
  unsigned int v48; // edx
  unsigned __int64 v49; // rax
  const WCHAR *v50; // r8
  const WCHAR *v51; // rcx
  unsigned __int16 v52; // r13
  unsigned __int16 v53; // r12
  LONG v54; // r14d
  WCHAR v55; // r15
  WCHAR v56; // r14
  unsigned int v57; // edx
  unsigned __int64 v58; // r14
  unsigned __int64 v59; // rax
  const WCHAR *v60; // r8
  const WCHAR *v61; // rcx
  unsigned __int16 v62; // r13
  unsigned __int16 v63; // r14
  LONG v64; // r15d
  __int16 v65; // cx
  const WCHAR *v66; // r15
  unsigned int v67; // edx
  __int64 m; // rcx
  WCHAR v69; // r12
  WCHAR v70; // r15
  unsigned __int16 *v71; // r14
  unsigned int v72; // r12d
  __int64 v73; // rbx
  __int64 v74; // rax
  int v75; // r14d
  unsigned int v76; // edx
  unsigned int v77; // r15d
  int v78; // eax
  int v79; // r15d
  unsigned __int16 *v80; // r15
  __int16 v81; // cx
  unsigned int v82; // edx
  __int64 ii; // rcx
  unsigned __int16 *v84; // rbx
  unsigned int v85; // r12d
  __int64 jj; // r15
  __int64 v87; // rax
  int v88; // ebx
  unsigned int v89; // edx
  unsigned int v90; // r14d
  int v91; // eax
  unsigned __int64 CellPaged; // rax
  unsigned int v93; // edx
  unsigned __int64 v94; // rax
  unsigned __int8 *v95; // r13
  const WCHAR *v96; // rcx
  unsigned __int16 v97; // r12
  unsigned __int16 n; // bx
  LONG v99; // r14d
  unsigned int v100; // edx
  unsigned __int64 v101; // rax
  const WCHAR *v102; // rcx
  WCHAR *v103; // rdx
  unsigned __int16 v104; // r12
  unsigned __int16 v105; // bx
  LONG v106; // r14d
  WCHAR v107; // r15
  WCHAR v108; // r14
  unsigned int v109; // edx
  unsigned __int64 v110; // rbx
  unsigned __int64 v111; // rax
  unsigned __int8 *v112; // r13
  const WCHAR *v113; // rcx
  unsigned __int16 v114; // r12
  unsigned __int16 k; // bx
  LONG v116; // r14d
  WCHAR v117; // r15
  WCHAR v118; // r14
  unsigned int v119; // edx
  unsigned __int64 v120; // rax
  unsigned __int8 *v121; // r13
  const WCHAR *v122; // rcx
  unsigned __int16 v123; // r12
  unsigned __int16 kk; // r15
  LONG v125; // ebx
  WCHAR v126; // r15
  WCHAR v127; // r14
  WCHAR v128; // r14
  WCHAR v129; // bx
  int v130; // r13d
  unsigned __int64 v131; // rdx
  __int64 v132; // rbx
  int v133; // [rsp+30h] [rbp-59h]
  unsigned int v134; // [rsp+30h] [rbp-59h]
  int v135; // [rsp+34h] [rbp-55h]
  const WCHAR *v136; // [rsp+38h] [rbp-51h]
  const WCHAR *v137; // [rsp+38h] [rbp-51h]
  const WCHAR *v138; // [rsp+38h] [rbp-51h]
  const WCHAR *v139; // [rsp+38h] [rbp-51h]
  WCHAR *v140; // [rsp+38h] [rbp-51h]
  const WCHAR *v141; // [rsp+38h] [rbp-51h]
  const WCHAR *v142; // [rsp+38h] [rbp-51h]
  int v143; // [rsp+40h] [rbp-49h]
  unsigned int v144; // [rsp+40h] [rbp-49h]
  unsigned int v145[2]; // [rsp+48h] [rbp-41h] BYREF
  const WCHAR *v146; // [rsp+50h] [rbp-39h]
  unsigned __int64 v147; // [rsp+58h] [rbp-31h]
  unsigned int v148[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v149[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v150[2]; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v151[2]; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v152[2]; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v153[2]; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v154[20]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v155; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v156; // [rsp+F8h] [rbp+6Fh]
  unsigned __int16 *v157; // [rsp+100h] [rbp+77h]
  int *v158; // [rsp+108h] [rbp+7Fh]

  v158 = a4;
  v157 = a3;
  v156 = a2;
  v145[0] = -1;
  v145[1] = 0;
  v4 = 0LL;
  LODWORD(v155) = 0;
  v5 = a3;
  *a4 = -1;
  v7 = -1073741772;
  while ( 1 )
  {
    v135 = v4;
    if ( (unsigned int)v4 >= *(_DWORD *)(BugCheckParameter3 + 216) )
    {
      return v7;
    }
    if ( *(_DWORD *)(a2 + 4 * v4 + 20) )
    {
      break;
    }
LABEL_22:
    v4 = (unsigned int)(v4 + 1);
  }
  v8 = *(_DWORD *)(a2 + 4 * v4 + 28);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = (__int16 *)HvpGetCellFlat(BugCheckParameter3, v8, v145);
  }
  else
  {
    CellFlat = (__int16 *)HvpGetCellPaged(BugCheckParameter3, v8, v145);
  }
  v10 = CellFlat;
  if ( !CellFlat )
  {
    return 3221225626LL;
  }
  if ( *CellFlat != 26994 )
  {
    goto LABEL_8;
  }
  if ( (int)CmpFindSubKeyInRoot(BugCheckParameter3, (__int64)CellFlat, v5, 0LL, (unsigned int *)&v155) < 0 )
  {
    v7 = -1073741670;
    goto LABEL_55;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v145);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v145);
  }
  if ( (_DWORD)v155 == -1 )
  {
LABEL_21:
    a2 = v156;
    goto LABEL_22;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, v155, v145);
  }
  else
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, v155, v145);
  }
  v10 = (__int16 *)CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
LABEL_8:
  if ( *v10 == 26732 )
  {
    v11 = *v5;
    v12 = 0;
    v13 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
    v143 = 0;
    if ( *v5 >= 2u )
    {
      do
      {
        LODWORD(v131) = *v13;
        if ( (unsigned int)v131 >= 0x61 )
        {
          if ( (unsigned int)v131 > 0x7A )
          {
            v132 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
            if ( v132 && (unsigned __int16)v131 >= 0xC0u )
            {
              v12 = v143;
              LOWORD(v131) = *(_WORD *)(v132
                                      + 2
                                      * ((v131 & 0xF)
                                       + *(unsigned __int16 *)(v132
                                                             + 2LL
                                                             * (((unsigned __int8)v131 >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(v132
                                                                                                  + 2 * (v131 >> 8))))))
                           + v131;
            }
          }
          else
          {
            LOWORD(v131) = v131 - 32;
          }
        }
        ++v13;
        v12 = (unsigned __int16)v131 + 37 * v12;
        v11 -= 2;
        v143 = v12;
      }
      while ( v11 >= 2u );
      v5 = v157;
    }
    v14 = 0;
    v133 = -1;
    LODWORD(v155) = -1;
    while ( v14 < (unsigned __int16)v10[1] )
    {
      if ( v12 == *(_DWORD *)&v10[4 * v14 + 4] )
      {
        v148[0] = -1;
        v15 = (unsigned int *)&v10[4 * v14 + 2];
        v147 = (unsigned __int64)v15;
        v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
        v148[1] = 0;
        v17 = *v15;
        if ( v16 )
        {
          v18 = HvpGetCellPaged(BugCheckParameter3, v17, v148);
        }
        else
        {
          v18 = HvpGetCellFlat(BugCheckParameter3, v17, v148);
        }
        if ( !v18 )
        {
          v7 = -1073741670;
          goto LABEL_15;
        }
        v19 = (const WCHAR *)(v18 + 76);
        v20 = (const WCHAR *)*((_QWORD *)v5 + 1);
        v136 = (const WCHAR *)(v18 + 76);
        if ( (*(_BYTE *)(v18 + 2) & 0x20) != 0 )
        {
          v21 = *(_WORD *)(v18 + 72);
          v22 = *v5 >> 1;
          while ( 1 )
          {
            v146 = v20;
            if ( !v22 || !v21 )
            {
              break;
            }
            v24 = *v20;
            v25 = *(unsigned __int8 *)v19;
            if ( *v20 != v25 )
            {
              if ( v24 >= 0x61u )
              {
                if ( v24 > 0x7Au )
                {
                  v24 = RtlUpcaseUnicodeChar(v24);
                }
                else
                {
                  v24 -= 32;
                }
              }
              if ( (unsigned __int8)v25 >= 0x61u )
              {
                if ( (unsigned __int8)v25 > 0x7Au )
                {
                  v25 = RtlUpcaseUnicodeChar(v25);
                }
                else
                {
                  v25 -= 32;
                }
              }
              v23 = v24 - v25;
              if ( v23 )
              {
                goto LABEL_30;
              }
              v20 = v146;
              v19 = v136;
            }
            v19 = (const WCHAR *)((char *)v19 + 1);
            --v22;
            v136 = v19;
            ++v20;
            --v21;
          }
          v23 = v22 - v21;
LABEL_30:
          v15 = (unsigned int *)v147;
        }
        else
        {
          v23 = RtlCompareUnicodeStrings(
                  v20,
                  (unsigned __int64)*v5 >> 1,
                  v19,
                  (unsigned __int64)*(unsigned __int16 *)(v18 + 72) >> 1,
                  1u);
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v148);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v148);
        }
        if ( !v23 )
        {
          v26 = *v15;
          v7 = 0;
          goto LABEL_50;
        }
        v12 = v143;
        v5 = v157;
      }
      ++v14;
    }
    goto LABEL_14;
  }
  v28 = (unsigned __int16)v10[1];
  if ( !(_WORD)v28 )
  {
    v7 = -1073741772;
    v133 = -1;
    LODWORD(v155) = -1;
    goto LABEL_16;
  }
  v29 = 0LL;
  v144 = v28 - 1;
  v30 = (unsigned int)(v28 - 1) >> 1;
  v134 = 0;
  while ( 2 )
  {
    v31 = *v10;
    LODWORD(v155) = -1;
    if ( ((v31 - 26220) & 0xFDFF) != 0 )
    {
      v57 = *(_DWORD *)&v10[2 * v30 + 2];
      v58 = (unsigned int)v30;
      v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v149[0] = -1;
      v149[1] = 0;
      if ( v16 )
      {
        v59 = HvpGetCellPaged(BugCheckParameter3, v57, v149);
      }
      else
      {
        v59 = HvpGetCellFlat(BugCheckParameter3, v57, v149);
      }
      if ( !v59 )
      {
        goto LABEL_321;
      }
      v60 = (const WCHAR *)(v59 + 76);
      v61 = (const WCHAR *)*((_QWORD *)v5 + 1);
      v138 = (const WCHAR *)(v59 + 76);
      if ( (*(_BYTE *)(v59 + 2) & 0x20) != 0 )
      {
        v62 = *(_WORD *)(v59 + 72);
        v63 = *v5 >> 1;
        while ( 1 )
        {
          v155 = (__int64)v61;
          if ( !v63 || !v62 )
          {
            break;
          }
          v69 = *v61;
          v70 = *(unsigned __int8 *)v60;
          if ( *v61 != v70 )
          {
            if ( v69 >= 0x61u )
            {
              if ( v69 > 0x7Au )
              {
                v69 = RtlUpcaseUnicodeChar(v69);
              }
              else
              {
                v69 -= 32;
              }
            }
            if ( (unsigned __int8)v70 >= 0x61u )
            {
              if ( (unsigned __int8)v70 > 0x7Au )
              {
                v70 = RtlUpcaseUnicodeChar(v70);
              }
              else
              {
                v70 -= 32;
              }
            }
            v64 = v69 - v70;
            if ( v64 )
            {
              goto LABEL_125;
            }
            v61 = (const WCHAR *)v155;
            v60 = v138;
          }
          v60 = (const WCHAR *)((char *)v60 + 1);
          --v63;
          v138 = v60;
          ++v61;
          --v62;
        }
        v64 = v63 - v62;
LABEL_125:
        v29 = v134;
        v58 = (unsigned int)v30;
      }
      else
      {
        v64 = RtlCompareUnicodeStrings(
                v61,
                (unsigned __int64)*v5 >> 1,
                v60,
                (unsigned __int64)*(unsigned __int16 *)(v59 + 72) >> 1,
                1u);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v149);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v149);
      }
      if ( !v64 )
      {
        goto LABEL_273;
      }
      if ( v64 >= 0 )
      {
        goto LABEL_105;
      }
      goto LABEL_130;
    }
    v32 = (unsigned int *)&v10[4 * v30];
    v147 = (unsigned __int64)v32;
    if ( v31 != 26220 )
    {
LABEL_93:
      v48 = v32[1];
      v150[0] = -1;
      v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v150[1] = 0;
      if ( v16 )
      {
        v49 = HvpGetCellPaged(BugCheckParameter3, v48, v150);
      }
      else
      {
        v49 = HvpGetCellFlat(BugCheckParameter3, v48, v150);
      }
      if ( !v49 )
      {
        goto LABEL_321;
      }
      v50 = (const WCHAR *)(v49 + 76);
      v51 = (const WCHAR *)*((_QWORD *)v5 + 1);
      v137 = (const WCHAR *)(v49 + 76);
      if ( (*(_BYTE *)(v49 + 2) & 0x20) != 0 )
      {
        v52 = *(_WORD *)(v49 + 72);
        v53 = *v5 >> 1;
        while ( 1 )
        {
          v155 = (__int64)v51;
          if ( !v53 || !v52 )
          {
            break;
          }
          v55 = *v51;
          v56 = *(unsigned __int8 *)v50;
          if ( *v51 != v56 )
          {
            if ( v55 >= 0x61u )
            {
              if ( v55 > 0x7Au )
              {
                v55 = RtlUpcaseUnicodeChar(v55);
              }
              else
              {
                v55 -= 32;
              }
            }
            if ( (unsigned __int8)v56 >= 0x61u )
            {
              if ( (unsigned __int8)v56 > 0x7Au )
              {
                v56 = RtlUpcaseUnicodeChar(v56);
              }
              else
              {
                v56 -= 32;
              }
            }
            v54 = v55 - v56;
            if ( v54 )
            {
              goto LABEL_100;
            }
            v51 = (const WCHAR *)v155;
            v50 = v137;
          }
          v50 = (const WCHAR *)((char *)v50 + 1);
          --v53;
          v137 = v50;
          ++v51;
          --v52;
        }
        v54 = v53 - v52;
LABEL_100:
        v32 = (unsigned int *)v147;
        v29 = v134;
      }
      else
      {
        v54 = RtlCompareUnicodeStrings(
                v51,
                (unsigned __int64)*v5 >> 1,
                v50,
                (unsigned __int64)*(unsigned __int16 *)(v49 + 72) >> 1,
                1u);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v150);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v150);
      }
      if ( !v54 )
      {
        goto LABEL_161;
      }
      if ( v54 >= 0 )
      {
LABEL_105:
        v46 = 1;
        goto LABEL_88;
      }
LABEL_130:
      v46 = -1;
      goto LABEL_88;
    }
    v33 = 4;
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      if ( !*((_BYTE *)v32 + i + 8) )
      {
        v33 = i;
        break;
      }
    }
    v35 = *v5 >> 1;
    if ( v35 >= v33 )
    {
      v35 = v33;
    }
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= v35 )
      {
        v5 = v157;
        goto LABEL_93;
      }
      v37 = *((_BYTE *)v32 + j + 8);
      v38 = *(unsigned __int16 *)(*((_QWORD *)v157 + 1) + 2 * j);
      if ( v38 >= 0x61 )
      {
        if ( v38 <= 0x7A )
        {
          v39 = v38 - 32;
        }
        else
        {
          v43 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
          if ( v43 && (unsigned __int16)v42 >= 0xC0u )
          {
            LOWORD(v42) = *(_WORD *)(v43
                                   + 2
                                   * ((v42 & 0xF)
                                    + *(unsigned __int16 *)(v43
                                                          + 2LL
                                                          * (((unsigned __int8)v42 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v43 + 2 * (v42 >> 8))))))
                        + v42;
          }
          v39 = (unsigned __int16)v42;
        }
      }
      else
      {
        v39 = *(unsigned __int16 *)(*((_QWORD *)v157 + 1) + 2 * j);
      }
      if ( v37 >= 0x61u )
      {
        if ( v37 <= 0x7Au )
        {
          v40 = v37 - 32;
        }
        else
        {
          v44 = (unsigned __int16 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
          if ( v44 && v45 >= 0xC0u )
          {
            v40 = (unsigned __int16)(v44[(v45 & 0xF) + v44[*v44 + (v45 >> 4)]] + v45);
          }
          else
          {
            v40 = v45;
          }
        }
      }
      else
      {
        v40 = v37;
      }
      v41 = v39 - v40;
      if ( v41 )
      {
        break;
      }
    }
    v46 = -1;
    if ( v41 > 0 )
    {
      v46 = 1;
    }
LABEL_88:
    if ( v46 >= 0 )
    {
      v29 = (unsigned int)v30;
      LODWORD(v30) = v144;
    }
    v144 = v30;
    v47 = v30 - v29;
    v134 = v29;
    if ( v47 > 1 )
    {
      v5 = v157;
      v30 = (unsigned int)v29 + (v47 >> 1);
      continue;
    }
    break;
  }
  v65 = *v10;
  v133 = -1;
  LODWORD(v155) = -1;
  if ( ((v65 - 26220) & 0xFDFF) != 0 )
  {
    v109 = *(_DWORD *)&v10[2 * v29 + 2];
    v110 = (unsigned int)v29;
    v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v147 = (unsigned int)v29;
    v151[0] = -1;
    v151[1] = 0;
    if ( v16 )
    {
      v111 = HvpGetCellPaged(BugCheckParameter3, v109, v151);
    }
    else
    {
      v111 = HvpGetCellFlat(BugCheckParameter3, v109, v151);
    }
    if ( v111 )
    {
      v112 = (unsigned __int8 *)(v111 + 76);
      v80 = v157;
      v113 = (const WCHAR *)*((_QWORD *)v157 + 1);
      if ( (*(_BYTE *)(v111 + 2) & 0x20) != 0 )
      {
        v114 = *(_WORD *)(v111 + 72);
        for ( k = *v157 >> 1; ; --k )
        {
          v141 = v113;
          if ( !k || !v114 )
          {
            break;
          }
          v126 = *v113;
          v127 = *v112;
          if ( *v113 != v127 )
          {
            if ( v126 >= 0x61u )
            {
              if ( v126 > 0x7Au )
              {
                v126 = RtlUpcaseUnicodeChar(v126);
              }
              else
              {
                v126 -= 32;
              }
            }
            if ( (unsigned __int8)v127 >= 0x61u )
            {
              if ( (unsigned __int8)v127 > 0x7Au )
              {
                v127 = RtlUpcaseUnicodeChar(v127);
              }
              else
              {
                v127 -= 32;
              }
            }
            v116 = v126 - v127;
            if ( v116 )
            {
              goto LABEL_244;
            }
            v113 = v141;
          }
          ++v113;
          ++v112;
          --v114;
        }
        v116 = k - v114;
LABEL_244:
        v110 = v147;
        v80 = v157;
      }
      else
      {
        v116 = RtlCompareUnicodeStrings(
                 v113,
                 (unsigned __int64)*v157 >> 1,
                 (PCWCH)(v111 + 76),
                 (unsigned __int64)*(unsigned __int16 *)(v111 + 72) >> 1,
                 1u);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v151);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v151);
      }
      if ( v116 )
      {
        if ( v116 >= 0 )
        {
          goto LABEL_168;
        }
        goto LABEL_14;
      }
      v130 = *(_DWORD *)&v10[2 * v110 + 2];
      v7 = 0;
      v133 = v130;
      LODWORD(v155) = v130;
      goto LABEL_15;
    }
LABEL_331:
    v26 = -1;
    v7 = -1073741670;
    goto LABEL_50;
  }
  v66 = (const WCHAR *)&v10[4 * v29];
  v146 = v66;
  if ( v65 == 26220 )
  {
    v67 = 4;
    for ( m = 0LL; (unsigned int)m < 4; m = (unsigned int)(m + 1) )
    {
      if ( !*((_BYTE *)v66 + m + 8) )
      {
        v67 = m;
        break;
      }
    }
    v71 = v157;
    v72 = *v157 >> 1;
    if ( v72 >= v67 )
    {
      v72 = v67;
    }
    v73 = 0LL;
    while ( (unsigned int)v73 < v72 )
    {
      v74 = *((_QWORD *)v71 + 1);
      v75 = *((unsigned __int8 *)v66 + v73 + 8);
      v76 = *(unsigned __int16 *)(v74 + 2 * v73);
      if ( v76 >= 0x61 )
      {
        if ( v76 <= 0x7A )
        {
          v77 = v76 - 32;
        }
        else
        {
          v77 = RtlUpcaseUnicodeChar(v76);
        }
      }
      else
      {
        v77 = *(unsigned __int16 *)(v74 + 2 * v73);
      }
      if ( (unsigned __int8)v75 >= 0x61u )
      {
        if ( (unsigned __int8)v75 <= 0x7Au )
        {
          v78 = v75 - 32;
        }
        else
        {
          v78 = RtlUpcaseUnicodeChar(v75);
        }
      }
      else
      {
        v78 = v75;
      }
      v79 = v77 - v78;
      if ( v79 )
      {
        if ( v79 <= 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_167;
      }
      v66 = v146;
      v73 = (unsigned int)(v73 + 1);
      v71 = v157;
    }
  }
  else
  {
    v71 = v157;
  }
  v93 = *((_DWORD *)v66 + 1);
  v152[0] = -1;
  v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v152[1] = 0;
  if ( v16 )
  {
    v94 = HvpGetCellPaged(BugCheckParameter3, v93, v152);
  }
  else
  {
    v94 = HvpGetCellFlat(BugCheckParameter3, v93, v152);
  }
  if ( !v94 )
  {
    goto LABEL_331;
  }
  v95 = (unsigned __int8 *)(v94 + 76);
  v96 = (const WCHAR *)*((_QWORD *)v71 + 1);
  if ( (*(_BYTE *)(v94 + 2) & 0x20) != 0 )
  {
    v97 = *(_WORD *)(v94 + 72);
    for ( n = *v71 >> 1; ; --n )
    {
      v139 = v96;
      if ( !n || !v97 )
      {
        break;
      }
      v107 = *v96;
      v108 = *v95;
      if ( *v96 != v108 )
      {
        if ( v107 >= 0x61u )
        {
          if ( v107 > 0x7Au )
          {
            v107 = RtlUpcaseUnicodeChar(v107);
          }
          else
          {
            v107 -= 32;
          }
        }
        if ( (unsigned __int8)v108 >= 0x61u )
        {
          if ( (unsigned __int8)v108 > 0x7Au )
          {
            v108 = RtlUpcaseUnicodeChar(v108);
          }
          else
          {
            v108 -= 32;
          }
        }
        v99 = v107 - v108;
        if ( v99 )
        {
          goto LABEL_206;
        }
        v96 = v139;
      }
      ++v96;
      ++v95;
      --v97;
    }
    v99 = n - v97;
LABEL_206:
    v66 = v146;
  }
  else
  {
    v99 = RtlCompareUnicodeStrings(
            v96,
            (unsigned __int64)*v71 >> 1,
            (PCWCH)(v94 + 76),
            (unsigned __int64)*(unsigned __int16 *)(v94 + 72) >> 1,
            1u);
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v152);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v152);
  }
  if ( v99 )
  {
    if ( v99 < 0 )
    {
      goto LABEL_14;
    }
LABEL_167:
    v80 = v157;
LABEL_168:
    v81 = *v10;
    v133 = -1;
    LODWORD(v155) = -1;
    if ( ((v81 - 26220) & 0xFDFF) == 0 )
    {
      v32 = (unsigned int *)&v10[4 * v144];
      if ( v81 == 26220 )
      {
        v82 = 4;
        for ( ii = 0LL; (unsigned int)ii < 4; ii = (unsigned int)(ii + 1) )
        {
          if ( !*((_BYTE *)v32 + ii + 8) )
          {
            v82 = ii;
            break;
          }
        }
        v84 = v157;
        v85 = *v157 >> 1;
        if ( v85 >= v82 )
        {
          v85 = v82;
        }
        for ( jj = 0LL; (unsigned int)jj < v85; jj = (unsigned int)(jj + 1) )
        {
          v87 = *((_QWORD *)v84 + 1);
          v88 = *((unsigned __int8 *)v32 + jj + 8);
          v89 = *(unsigned __int16 *)(v87 + 2 * jj);
          if ( v89 >= 0x61 )
          {
            if ( v89 <= 0x7A )
            {
              v90 = v89 - 32;
            }
            else
            {
              v90 = RtlUpcaseUnicodeChar(v89);
            }
          }
          else
          {
            v90 = *(unsigned __int16 *)(v87 + 2 * jj);
          }
          if ( (unsigned __int8)v88 >= 0x61u )
          {
            if ( (unsigned __int8)v88 <= 0x7Au )
            {
              v91 = v88 - 32;
            }
            else
            {
              v91 = RtlUpcaseUnicodeChar(v88);
            }
          }
          else
          {
            v91 = v88;
          }
          if ( v90 != v91 )
          {
            goto LABEL_14;
          }
          v84 = v157;
        }
      }
      else
      {
        v84 = v157;
      }
      v100 = v32[1];
      v154[0] = -1;
      v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v154[1] = 0;
      if ( v16 )
      {
        v101 = HvpGetCellPaged(BugCheckParameter3, v100, v154);
      }
      else
      {
        v101 = HvpGetCellFlat(BugCheckParameter3, v100, v154);
      }
      if ( v101 )
      {
        v16 = (*(_BYTE *)(v101 + 2) & 0x20) == 0;
        v102 = (const WCHAR *)(v101 + 76);
        v146 = (const WCHAR *)(v101 + 76);
        if ( v16 )
        {
          v106 = RtlCompareUnicodeStrings(
                   *((PCWCH *)v84 + 1),
                   (unsigned __int64)*v84 >> 1,
                   (PCWCH)(v101 + 76),
                   (unsigned __int64)*(unsigned __int16 *)(v101 + 72) >> 1,
                   1u);
        }
        else
        {
          v103 = (WCHAR *)*((_QWORD *)v84 + 1);
          v104 = *(_WORD *)(v101 + 72);
          v105 = *v84 >> 1;
          while ( 1 )
          {
            v140 = v103;
            if ( !v105 || !v104 )
            {
              break;
            }
            v117 = *v103;
            v118 = *(unsigned __int8 *)v102;
            if ( *v103 != v118 )
            {
              if ( v117 >= 0x61u )
              {
                if ( v117 > 0x7Au )
                {
                  v117 = RtlUpcaseUnicodeChar(v117);
                }
                else
                {
                  v117 -= 32;
                }
              }
              if ( (unsigned __int8)v118 >= 0x61u )
              {
                if ( (unsigned __int8)v118 > 0x7Au )
                {
                  v118 = RtlUpcaseUnicodeChar(v118);
                }
                else
                {
                  v118 -= 32;
                }
              }
              v106 = v117 - v118;
              if ( v106 )
              {
                goto LABEL_220;
              }
              v102 = v146;
              v103 = v140;
            }
            v102 = (const WCHAR *)((char *)v102 + 1);
            --v105;
            v146 = v102;
            ++v103;
            --v104;
          }
          v106 = v105 - v104;
        }
LABEL_220:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v154);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v154);
        }
        if ( !v106 )
        {
LABEL_161:
          v7 = 0;
          v133 = v32[1];
          LODWORD(v155) = v133;
          goto LABEL_15;
        }
LABEL_14:
        v7 = -1073741772;
        goto LABEL_15;
      }
LABEL_321:
      v26 = -1;
      v7 = -1073741670;
LABEL_50:
      LODWORD(v155) = v26;
      v133 = v26;
      goto LABEL_15;
    }
    v147 = v144;
    v16 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v58 = v144;
    v153[0] = -1;
    v119 = *(_DWORD *)&v10[2 * v144 + 2];
    v153[1] = 0;
    if ( v16 )
    {
      v120 = HvpGetCellPaged(BugCheckParameter3, v119, v153);
    }
    else
    {
      v120 = HvpGetCellFlat(BugCheckParameter3, v119, v153);
    }
    if ( !v120 )
    {
      goto LABEL_321;
    }
    v121 = (unsigned __int8 *)(v120 + 76);
    v122 = (const WCHAR *)*((_QWORD *)v80 + 1);
    if ( (*(_BYTE *)(v120 + 2) & 0x20) != 0 )
    {
      v123 = *(_WORD *)(v120 + 72);
      for ( kk = *v80 >> 1; ; --kk )
      {
        v142 = v122;
        if ( !kk || !v123 )
        {
          break;
        }
        v128 = *v122;
        v129 = *v121;
        if ( *v122 != v129 )
        {
          if ( v128 >= 0x61u )
          {
            if ( v128 > 0x7Au )
            {
              v128 = RtlUpcaseUnicodeChar(v128);
            }
            else
            {
              v128 -= 32;
            }
          }
          if ( (unsigned __int8)v129 >= 0x61u )
          {
            if ( (unsigned __int8)v129 > 0x7Au )
            {
              v129 = RtlUpcaseUnicodeChar(v129);
            }
            else
            {
              v129 -= 32;
            }
          }
          v125 = v128 - v129;
          if ( v125 )
          {
            goto LABEL_269;
          }
          v122 = v142;
        }
        ++v122;
        ++v121;
        --v123;
      }
      v125 = kk - v123;
LABEL_269:
      v58 = v147;
    }
    else
    {
      v125 = RtlCompareUnicodeStrings(
               v122,
               (unsigned __int64)*v80 >> 1,
               (PCWCH)(v120 + 76),
               (unsigned __int64)*(unsigned __int16 *)(v120 + 72) >> 1,
               1u);
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v153);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v153);
    }
    if ( v125 )
    {
      goto LABEL_14;
    }
LABEL_273:
    v7 = 0;
    v133 = *(_DWORD *)&v10[2 * v58 + 2];
    LODWORD(v155) = v133;
  }
  else
  {
    v7 = 0;
    v133 = *((_DWORD *)v66 + 1);
    LODWORD(v155) = v133;
  }
LABEL_15:
  LODWORD(v4) = v135;
LABEL_16:
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -1073741772 )
  {
    if ( v133 != -1 )
    {
      v7 = 0;
      *v158 = v133;
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v145);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v145);
    }
    v5 = v157;
    goto LABEL_21;
  }
LABEL_54:
  if ( v10 )
  {
LABEL_55:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v145);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v145);
    }
  }
  return v7;
}
