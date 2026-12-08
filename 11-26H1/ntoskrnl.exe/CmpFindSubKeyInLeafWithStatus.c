/*
 * XREFs of CmpFindSubKeyInLeafWithStatus
 * Callers:
 *     CmpAddToLeaf
 *     CmpMarkIndexDirtyInStorageType
 *     CmpRemoveSubKeyFromList
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindSubKeyInLeafWithStatus(
        ULONG_PTR BugCheckParameter3,
        __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int8 **a4,
        _DWORD *a5,
        unsigned int *a6)
{
  int v6; // eax
  unsigned __int8 **v7; // r15
  unsigned __int16 *v8; // r14
  __int16 *v9; // r12
  ULONG_PTR v10; // r10
  __int64 v11; // rbx
  __int16 v12; // cx
  __int16 *v13; // rsi
  unsigned int v14; // edx
  unsigned int i; // eax
  unsigned int v16; // r9d
  unsigned int v17; // edi
  unsigned __int16 v18; // r10
  int v19; // r11d
  int v20; // r8d
  int v21; // eax
  int v22; // r8d
  __int64 v23; // rsi
  unsigned __int16 v24; // r10
  unsigned __int16 *v25; // r10
  unsigned int v26; // r11d
  unsigned int v27; // esi
  unsigned int v28; // r8d
  bool v29; // zf
  unsigned int v30; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v32; // r13
  WCHAR *v33; // r12
  unsigned __int16 v34; // r15
  unsigned __int16 j; // r14
  int v36; // edi
  WCHAR v37; // si
  WCHAR v38; // di
  unsigned int v39; // edx
  __int64 v40; // rsi
  unsigned __int64 CellFlat; // rax
  unsigned __int8 *v42; // r13
  WCHAR *v43; // r12
  unsigned __int16 v44; // r15
  unsigned __int16 k; // si
  int v46; // edi
  __int16 *v47; // r15
  unsigned int v48; // edx
  unsigned int ii; // ecx
  WCHAR v50; // r14
  WCHAR v51; // di
  unsigned __int8 **v52; // rbx
  unsigned int v53; // r14d
  unsigned int v54; // edi
  WCHAR v55; // cx
  int v56; // esi
  int v57; // ebx
  int v58; // eax
  int v59; // ebx
  int v60; // eax
  ULONG_PTR v62; // r14
  _DWORD *v63; // rbx
  __int16 v64; // cx
  __int16 *v65; // r15
  unsigned int kk; // ecx
  unsigned __int8 **v67; // rdi
  unsigned int v68; // r14d
  unsigned int v69; // ebx
  WCHAR v70; // cx
  int v71; // esi
  int v72; // edi
  int v73; // eax
  int v74; // edi
  int v75; // eax
  ULONG_PTR v76; // rsi
  unsigned int v77; // edx
  unsigned __int64 v78; // rax
  const WCHAR *v79; // r13
  unsigned __int16 v80; // r14
  WCHAR *v81; // r12
  unsigned __int16 mm; // di
  int v83; // ebx
  bool v84; // sf
  int v85; // ecx
  ULONG_PTR v86; // rbx
  __int64 v87; // r13
  unsigned int v88; // edx
  unsigned __int64 v89; // rax
  unsigned __int8 *v90; // r12
  unsigned __int16 v91; // bx
  WCHAR *v92; // r15
  unsigned __int16 v93; // r14
  unsigned __int16 m; // bx
  int v95; // edi
  WCHAR v96; // si
  WCHAR v97; // bx
  unsigned int v98; // edx
  unsigned __int64 v99; // rax
  const WCHAR *v100; // r13
  unsigned __int16 v101; // r14
  WCHAR *v102; // r12
  unsigned __int16 n; // di
  int v104; // ebx
  WCHAR v105; // si
  WCHAR v106; // bx
  unsigned int v107; // edx
  unsigned __int64 v108; // rax
  const WCHAR *v109; // r12
  unsigned __int16 v110; // r14
  WCHAR *v111; // r15
  unsigned __int16 jj; // bx
  int v113; // edi
  WCHAR v114; // si
  WCHAR v115; // di
  WCHAR v116; // si
  WCHAR v117; // di
  unsigned int v118; // ecx
  int v119; // eax
  unsigned int v120; // ecx
  int v121; // eax
  unsigned int v122; // ecx
  int v123; // eax
  unsigned int v124; // ecx
  int v125; // eax
  unsigned int v126; // ecx
  int v127; // eax
  unsigned int v128; // ecx
  int v129; // eax
  int v130; // [rsp+38h] [rbp-39h]
  unsigned int v131; // [rsp+3Ch] [rbp-35h]
  unsigned int v132; // [rsp+40h] [rbp-31h]
  unsigned int v133[2]; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v134; // [rsp+50h] [rbp-21h] BYREF
  int v135; // [rsp+54h] [rbp-1Dh]
  UNICODE_STRING v136; // [rsp+58h] [rbp-19h] BYREF
  UNICODE_STRING v137; // [rsp+68h] [rbp-9h] BYREF
  __int64 v139; // [rsp+D0h] [rbp+5Fh] BYREF
  unsigned __int16 *v140; // [rsp+D8h] [rbp+67h]
  unsigned __int8 **v141; // [rsp+E0h] [rbp+6Fh]

  v141 = a4;
  v140 = a3;
  v139 = (__int64)a2;
  v6 = (unsigned __int16)a2[1];
  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = BugCheckParameter3;
  if ( !(_WORD)v6 )
  {
    *a5 = -1;
    *a6 = 0;
    return 3221225524LL;
  }
  v130 = 0;
  v131 = 0;
  v11 = (unsigned int)(v6 - 1) >> 1;
  v132 = v6 - 1;
  while ( 1 )
  {
    v12 = *v9;
    *a5 = -1;
    if ( ((v12 - 26220) & 0xFDFF) == 0 )
    {
      v13 = &v9[4 * v11];
      *(_QWORD *)&v136.Length = v13;
      if ( v12 == 26220 )
      {
        v14 = 4;
        for ( i = 0; i < 4; ++i )
        {
          if ( !*((_BYTE *)v13 + i + 8) )
          {
            v14 = i;
            break;
          }
        }
        if ( v7 )
        {
          v16 = *(unsigned __int16 *)v7;
        }
        else
        {
          v16 = *v8 >> 1;
        }
        v17 = 0;
        if ( v16 >= v14 )
        {
          v16 = v14;
        }
        while ( 1 )
        {
          if ( v17 >= v16 )
          {
            v10 = BugCheckParameter3;
            goto LABEL_37;
          }
          v18 = v7 ? v7[1][v17] : *(_WORD *)(*((_QWORD *)v8 + 1) + 2LL * v17);
          v19 = *((unsigned __int8 *)v13 + v17 + 8);
          if ( v18 >= 0x61u )
          {
            if ( v18 <= 0x7Au )
            {
              v20 = v18 - 32;
            }
            else
            {
              v23 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
              if ( v23 && v24 >= 0xC0u )
              {
                v24 += *(_WORD *)(v23
                                + 2LL
                                * ((v24 & 0xF)
                                 + (unsigned int)*(unsigned __int16 *)(v23
                                                                     + 2LL
                                                                     * (((v24 >> 4) & 0xF)
                                                                      + (unsigned int)*(unsigned __int16 *)(v23 + 2 * ((unsigned __int64)v24 >> 8))))));
              }
              v13 = *(__int16 **)&v136.Length;
              v20 = v24;
            }
          }
          else
          {
            v20 = v18;
          }
          if ( (unsigned __int8)v19 >= 0x61u )
          {
            if ( (unsigned __int8)v19 <= 0x7Au )
            {
              v21 = v19 - 32;
            }
            else
            {
              v25 = (unsigned __int16 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
              if ( v25 && (unsigned __int8)v26 >= 0xC0u )
              {
                v21 = (unsigned __int16)(v25[(v26 & 0xF) + v25[*v25 + (v26 >> 4)]] + v26);
              }
              else
              {
                v21 = (unsigned __int16)v26;
              }
            }
          }
          else
          {
            v21 = v19;
          }
          v22 = v20 - v21;
          if ( v22 )
          {
            break;
          }
          ++v17;
        }
        if ( v22 > 0 )
        {
          goto LABEL_50;
        }
LABEL_33:
        v27 = v131;
        v28 = v11;
        v132 = v11;
        goto LABEL_34;
      }
LABEL_37:
      v29 = (*(_BYTE *)(v10 + 140) & 1) == 0;
      v30 = *((_DWORD *)v13 + 1);
      v137 = 0LL;
      v134 = -1;
      v135 = 0;
      if ( v29 )
      {
        CellPaged = HvpGetCellPaged(v10, v30, &v134);
      }
      else
      {
        CellPaged = HvpGetCellFlat(v10, v30, &v134);
      }
      if ( !CellPaged )
      {
        goto LABEL_267;
      }
      v32 = (unsigned __int8 *)(CellPaged + 76);
      if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
      {
        if ( !v7 )
        {
          v33 = (WCHAR *)*((_QWORD *)v8 + 1);
          v34 = *(_WORD *)(CellPaged + 72);
          for ( j = *v8 >> 1; j && v34; --j )
          {
            v37 = *v33;
            v38 = *v32;
            if ( *v33 != v38 )
            {
              if ( v37 >= 0x61u )
              {
                if ( v37 > 0x7Au )
                {
                  v37 = RtlUpcaseUnicodeChar(v37);
                }
                else
                {
                  v37 -= 32;
                }
              }
              if ( (unsigned __int8)v38 >= 0x61u )
              {
                if ( (unsigned __int8)v38 > 0x7Au )
                {
                  v38 = RtlUpcaseUnicodeChar(v38);
                }
                else
                {
                  v38 -= 32;
                }
              }
              v36 = v37 - v38;
              if ( v36 )
              {
                goto LABEL_45;
              }
            }
            ++v33;
            ++v32;
            --v34;
          }
          v36 = j - v34;
LABEL_45:
          v13 = *(__int16 **)&v136.Length;
          v9 = (__int16 *)v139;
          v8 = v140;
          v7 = v141;
LABEL_46:
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v134);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, &v134);
          }
          if ( !v36 )
          {
            v60 = *((_DWORD *)v13 + 1);
LABEL_108:
            *a5 = v60;
            *a6 = v11;
            return 0LL;
          }
          if ( v36 < 0 )
          {
            goto LABEL_33;
          }
          goto LABEL_50;
        }
        v119 = CmpCompareTwoCompressedNames(
                 v7[1],
                 *(_WORD *)v7,
                 (unsigned __int8 *)(CellPaged + 76),
                 *(_WORD *)(CellPaged + 72));
      }
      else
      {
        v118 = *(unsigned __int16 *)(CellPaged + 72);
        v137.Length = v118;
        v137.MaximumLength = v118;
        v137.Buffer = (wchar_t *)(CellPaged + 76);
        if ( v7 )
        {
          v36 = -(int)CmpCompareCompressedName(&v137, v7[1], *(_WORD *)v7, 0);
          goto LABEL_46;
        }
        v119 = RtlCompareUnicodeStrings(
                 *((PCWCH *)v8 + 1),
                 (unsigned __int64)*v8 >> 1,
                 (PCWCH)(CellPaged + 76),
                 (unsigned __int64)v118 >> 1,
                 1u);
      }
      v36 = v119;
      goto LABEL_46;
    }
    v29 = (*(_BYTE *)(v10 + 140) & 1) == 0;
    v39 = *(_DWORD *)&v9[2 * v11 + 2];
    v136 = 0LL;
    v40 = (unsigned int)v11;
    v133[0] = -1;
    v133[1] = 0;
    if ( v29 )
    {
      CellFlat = HvpGetCellPaged(v10, v39, v133);
    }
    else
    {
      CellFlat = HvpGetCellFlat(v10, v39, v133);
    }
    if ( !CellFlat )
    {
      goto LABEL_267;
    }
    v42 = (unsigned __int8 *)(CellFlat + 76);
    if ( (*(_BYTE *)(CellFlat + 2) & 0x20) == 0 )
    {
      v120 = *(unsigned __int16 *)(CellFlat + 72);
      v136.Length = v120;
      v136.MaximumLength = v120;
      v136.Buffer = (wchar_t *)(CellFlat + 76);
      if ( v7 )
      {
        v46 = -(int)CmpCompareCompressedName(&v136, v7[1], *(_WORD *)v7, 0);
        goto LABEL_70;
      }
      v121 = RtlCompareUnicodeStrings(
               *((PCWCH *)v8 + 1),
               (unsigned __int64)*v8 >> 1,
               (PCWCH)(CellFlat + 76),
               (unsigned __int64)v120 >> 1,
               1u);
LABEL_283:
      v46 = v121;
      goto LABEL_70;
    }
    if ( v7 )
    {
      v121 = CmpCompareTwoCompressedNames(
               v7[1],
               *(_WORD *)v7,
               (unsigned __int8 *)(CellFlat + 76),
               *(_WORD *)(CellFlat + 72));
      goto LABEL_283;
    }
    v43 = (WCHAR *)*((_QWORD *)v8 + 1);
    v44 = *(_WORD *)(CellFlat + 72);
    for ( k = *v8 >> 1; k && v44; --k )
    {
      v50 = *v43;
      v51 = *v42;
      if ( *v43 != v51 )
      {
        if ( v50 >= 0x61u )
        {
          if ( v50 > 0x7Au )
          {
            v50 = RtlUpcaseUnicodeChar(v50);
          }
          else
          {
            v50 -= 32;
          }
        }
        if ( (unsigned __int8)v51 >= 0x61u )
        {
          if ( (unsigned __int8)v51 > 0x7Au )
          {
            v51 = RtlUpcaseUnicodeChar(v51);
          }
          else
          {
            v51 -= 32;
          }
        }
        v46 = v50 - v51;
        if ( v46 )
        {
          goto LABEL_69;
        }
      }
      ++v43;
      ++v42;
      --v44;
    }
    v46 = k - v44;
LABEL_69:
    v9 = (__int16 *)v139;
    v8 = v140;
    v7 = v141;
    v40 = (unsigned int)v11;
LABEL_70:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v133);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v133);
    }
    if ( !v46 )
    {
      v60 = *(_DWORD *)&v9[2 * v40 + 2];
      goto LABEL_108;
    }
    if ( v46 < 0 )
    {
      goto LABEL_33;
    }
LABEL_50:
    v28 = v132;
    v27 = v11;
    v131 = v11;
LABEL_34:
    if ( v28 - v27 <= 1 )
    {
      break;
    }
    v10 = BugCheckParameter3;
    v11 = v27 + ((v28 - v27) >> 1);
  }
  *a5 = -1;
  if ( ((*v9 - 26220) & 0xFDFF) != 0 )
  {
    v86 = BugCheckParameter3;
    v87 = v27;
    v135 = 0;
    v134 = -1;
    v29 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v88 = *(_DWORD *)&v9[2 * v27 + 2];
    v137 = 0LL;
    if ( v29 )
    {
      v89 = HvpGetCellPaged(BugCheckParameter3, v88, &v134);
    }
    else
    {
      v89 = HvpGetCellFlat(BugCheckParameter3, v88, &v134);
    }
    if ( !v89 )
    {
      goto LABEL_267;
    }
    v90 = (unsigned __int8 *)(v89 + 76);
    if ( (*(_BYTE *)(v89 + 2) & 0x20) != 0 )
    {
      if ( !v7 )
      {
        v91 = *v8;
        v92 = (WCHAR *)*((_QWORD *)v8 + 1);
        v93 = *(_WORD *)(v89 + 72);
        for ( m = v91 >> 1; m && v93; --m )
        {
          v114 = *v92;
          v115 = *v90;
          if ( *v92 != v115 )
          {
            if ( v114 >= 0x61u )
            {
              if ( v114 > 0x7Au )
              {
                v114 = RtlUpcaseUnicodeChar(v114);
              }
              else
              {
                v114 -= 32;
              }
            }
            if ( (unsigned __int8)v115 >= 0x61u )
            {
              if ( (unsigned __int8)v115 > 0x7Au )
              {
                v115 = RtlUpcaseUnicodeChar(v115);
              }
              else
              {
                v115 -= 32;
              }
            }
            v95 = v114 - v115;
            if ( v95 )
            {
              goto LABEL_171;
            }
          }
          ++v92;
          ++v90;
          --v93;
        }
        v95 = m - v93;
LABEL_171:
        v27 = v131;
        v86 = BugCheckParameter3;
        goto LABEL_172;
      }
      v127 = CmpCompareTwoCompressedNames(v7[1], *(_WORD *)v7, (unsigned __int8 *)(v89 + 76), *(_WORD *)(v89 + 72));
    }
    else
    {
      v126 = *(unsigned __int16 *)(v89 + 72);
      v137.Length = v126;
      v137.MaximumLength = v126;
      v137.Buffer = (wchar_t *)(v89 + 76);
      if ( v7 )
      {
        v95 = -(int)CmpCompareCompressedName(&v137, v7[1], *(_WORD *)v7, 0);
        goto LABEL_172;
      }
      v127 = RtlCompareUnicodeStrings(
               *((PCWCH *)v8 + 1),
               (unsigned __int64)*v8 >> 1,
               (PCWCH)(v89 + 76),
               (unsigned __int64)v126 >> 1,
               1u);
    }
    v95 = v127;
LABEL_172:
    if ( (*(_BYTE *)(v86 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v86, (__int64)&v134);
    }
    else
    {
      HvpReleaseCellPaged(v86, &v134);
    }
    if ( !v95 )
    {
      *a5 = *(_DWORD *)(v139 + 4 * v87 + 4);
      *a6 = v27;
      return 0LL;
    }
    if ( v95 >= 0 )
    {
      v9 = (__int16 *)v139;
      goto LABEL_114;
    }
LABEL_160:
    *a6 = v131;
    return 3221225524LL;
  }
  v47 = &v9[4 * v27];
  if ( *v9 != 26220 )
  {
    v52 = v141;
LABEL_189:
    v62 = BugCheckParameter3;
    v98 = *((_DWORD *)v47 + 1);
    v134 = -1;
    v135 = 0;
    v29 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v137 = 0LL;
    if ( v29 )
    {
      v99 = HvpGetCellPaged(BugCheckParameter3, v98, &v134);
    }
    else
    {
      v99 = HvpGetCellFlat(BugCheckParameter3, v98, &v134);
    }
    if ( !v99 )
    {
      goto LABEL_267;
    }
    v100 = (const WCHAR *)(v99 + 76);
    if ( (*(_BYTE *)(v99 + 2) & 0x20) != 0 )
    {
      if ( !v52 )
      {
        v101 = *(_WORD *)(v99 + 72);
        v102 = (WCHAR *)*((_QWORD *)v140 + 1);
        for ( n = *v140 >> 1; n && v101; --n )
        {
          v105 = *v102;
          v106 = *(unsigned __int8 *)v100;
          if ( *v102 != v106 )
          {
            if ( v105 >= 0x61u )
            {
              if ( v105 > 0x7Au )
              {
                v105 = RtlUpcaseUnicodeChar(v105);
              }
              else
              {
                v105 -= 32;
              }
            }
            if ( (unsigned __int8)v106 >= 0x61u )
            {
              if ( (unsigned __int8)v106 > 0x7Au )
              {
                v106 = RtlUpcaseUnicodeChar(v106);
              }
              else
              {
                v106 -= 32;
              }
            }
            v104 = v105 - v106;
            if ( v104 )
            {
              goto LABEL_197;
            }
          }
          ++v102;
          v100 = (const WCHAR *)((char *)v100 + 1);
          --v101;
        }
        v104 = n - v101;
LABEL_197:
        v9 = (__int16 *)v139;
        v27 = v131;
        v62 = BugCheckParameter3;
        goto LABEL_198;
      }
      v123 = CmpCompareTwoCompressedNames(v52[1], *(_WORD *)v52, (unsigned __int8 *)(v99 + 76), *(_WORD *)(v99 + 72));
    }
    else
    {
      v122 = *(unsigned __int16 *)(v99 + 72);
      v137.Length = v122;
      v137.MaximumLength = v122;
      v137.Buffer = (wchar_t *)(v99 + 76);
      if ( v52 )
      {
        v104 = -(int)CmpCompareCompressedName(&v137, v52[1], *(_WORD *)v52, 0);
        goto LABEL_198;
      }
      v123 = RtlCompareUnicodeStrings(
               *((PCWCH *)v140 + 1),
               (unsigned __int64)*v140 >> 1,
               v100,
               (unsigned __int64)v122 >> 1,
               1u);
    }
    v104 = v123;
LABEL_198:
    if ( (*(_BYTE *)(v62 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v62, (__int64)&v134);
    }
    else
    {
      HvpReleaseCellPaged(v62, &v134);
    }
    if ( !v104 )
    {
      *a5 = *((_DWORD *)v47 + 1);
      *a6 = v27;
      return 0LL;
    }
    if ( v104 >= 0 )
    {
      goto LABEL_115;
    }
    goto LABEL_160;
  }
  v48 = 4;
  for ( ii = 0; ii < 4; ++ii )
  {
    if ( !*((_BYTE *)v47 + ii + 8) )
    {
      v48 = ii;
      break;
    }
  }
  v52 = v141;
  if ( v141 )
  {
    v53 = *(unsigned __int16 *)v141;
  }
  else
  {
    v53 = *v8 >> 1;
  }
  v54 = 0;
  if ( v53 >= v48 )
  {
    v53 = v48;
  }
  while ( 1 )
  {
    if ( v54 >= v53 )
    {
      v27 = v131;
      goto LABEL_189;
    }
    v55 = v52 ? v52[1][v54] : *(_WORD *)(*((_QWORD *)v140 + 1) + 2LL * v54);
    v56 = *((unsigned __int8 *)v47 + v54 + 8);
    if ( v55 >= 0x61u )
    {
      v57 = v55 <= 0x7Au ? v55 - 32 : RtlUpcaseUnicodeChar(v55);
    }
    else
    {
      v57 = v55;
    }
    if ( (unsigned __int8)v56 >= 0x61u )
    {
      v58 = (unsigned __int8)v56 <= 0x7Au ? v56 - 32 : RtlUpcaseUnicodeChar(v56);
    }
    else
    {
      v58 = v56;
    }
    v59 = v57 - v58;
    if ( v59 )
    {
      break;
    }
    v52 = v141;
    ++v54;
  }
  if ( v59 <= 0 )
  {
    goto LABEL_160;
  }
LABEL_114:
  v62 = BugCheckParameter3;
LABEL_115:
  v63 = a5;
  v64 = *v9;
  *a5 = -1;
  if ( ((v64 - 26220) & 0xFDFF) != 0 )
  {
    v134 = -1;
    v29 = (*(_BYTE *)(v62 + 140) & 1) == 0;
    v135 = 0;
    v107 = *(_DWORD *)&v9[2 * v132 + 2];
    v137 = 0LL;
    if ( v29 )
    {
      v108 = HvpGetCellPaged(v62, v107, &v134);
    }
    else
    {
      v108 = HvpGetCellFlat(v62, v107, &v134);
    }
    if ( v108 )
    {
      v109 = (const WCHAR *)(v108 + 76);
      if ( (*(_BYTE *)(v108 + 2) & 0x20) != 0 )
      {
        if ( !v141 )
        {
          v110 = *(_WORD *)(v108 + 72);
          v111 = (WCHAR *)*((_QWORD *)v140 + 1);
          for ( jj = *v140 >> 1; jj && v110; --jj )
          {
            v116 = *v111;
            v117 = *(unsigned __int8 *)v109;
            if ( *v111 != v117 )
            {
              if ( v116 >= 0x61u )
              {
                if ( v116 > 0x7Au )
                {
                  v116 = RtlUpcaseUnicodeChar(v116);
                }
                else
                {
                  v116 -= 32;
                }
              }
              if ( (unsigned __int8)v117 >= 0x61u )
              {
                if ( (unsigned __int8)v117 > 0x7Au )
                {
                  v117 = RtlUpcaseUnicodeChar(v117);
                }
                else
                {
                  v117 -= 32;
                }
              }
              v113 = v116 - v117;
              if ( v113 )
              {
                goto LABEL_221;
              }
            }
            ++v111;
            v109 = (const WCHAR *)((char *)v109 + 1);
            --v110;
          }
          v113 = jj - v110;
LABEL_221:
          v62 = BugCheckParameter3;
          v63 = a5;
          goto LABEL_222;
        }
        v129 = CmpCompareTwoCompressedNames(
                 v141[1],
                 *(_WORD *)v141,
                 (unsigned __int8 *)(v108 + 76),
                 *(_WORD *)(v108 + 72));
      }
      else
      {
        v128 = *(unsigned __int16 *)(v108 + 72);
        v137.Length = v128;
        v137.MaximumLength = v128;
        v137.Buffer = (wchar_t *)(v108 + 76);
        if ( v141 )
        {
          v113 = -(int)CmpCompareCompressedName(&v137, v141[1], *(_WORD *)v141, 0);
          goto LABEL_222;
        }
        v129 = RtlCompareUnicodeStrings(
                 *((PCWCH *)v140 + 1),
                 (unsigned __int64)*v140 >> 1,
                 v109,
                 (unsigned __int64)v128 >> 1,
                 1u);
      }
      v113 = v129;
LABEL_222:
      if ( (*(_BYTE *)(v62 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v62, (__int64)&v134);
      }
      else
      {
        HvpReleaseCellPaged(v62, &v134);
      }
      v84 = v113 < 0;
      if ( v113 )
      {
        goto LABEL_158;
      }
      *v63 = *(_DWORD *)(v139 + 4LL * v132 + 4);
      goto LABEL_142;
    }
LABEL_267:
    *a5 = -1;
    *a6 = 0x80000000;
    return 3221225626LL;
  }
  v65 = &v9[4 * v132];
  if ( v64 == 26220 )
  {
    for ( kk = 0; kk < 4; ++kk )
    {
      if ( !*((_BYTE *)v65 + kk + 8) )
      {
        goto LABEL_122;
      }
    }
    kk = 4;
LABEL_122:
    v67 = v141;
    if ( v141 )
    {
      v68 = *(unsigned __int16 *)v141;
    }
    else
    {
      v68 = *v140 >> 1;
    }
    v69 = 0;
    if ( v68 >= kk )
    {
      v68 = kk;
    }
    while ( v69 < v68 )
    {
      if ( v67 )
      {
        v70 = v67[1][v69];
      }
      else
      {
        v70 = *(_WORD *)(*((_QWORD *)v140 + 1) + 2LL * v69);
      }
      v71 = *((unsigned __int8 *)v65 + v69 + 8);
      if ( v70 >= 0x61u )
      {
        if ( v70 <= 0x7Au )
        {
          v72 = v70 - 32;
        }
        else
        {
          v72 = RtlUpcaseUnicodeChar(v70);
        }
      }
      else
      {
        v72 = v70;
      }
      if ( (unsigned __int8)v71 >= 0x61u )
      {
        if ( (unsigned __int8)v71 <= 0x7Au )
        {
          v73 = v71 - 32;
        }
        else
        {
          v73 = RtlUpcaseUnicodeChar(v71);
        }
      }
      else
      {
        v73 = v71;
      }
      v74 = v72 - v73;
      if ( v74 )
      {
        v75 = -1;
        if ( v74 > 0 )
        {
          v75 = 1;
        }
        v130 = v75;
        goto LABEL_142;
      }
      v67 = v141;
      ++v69;
    }
  }
  else
  {
    v67 = v141;
  }
  v76 = BugCheckParameter3;
  v77 = *((_DWORD *)v65 + 1);
  v139 = 0xFFFFFFFFLL;
  v29 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v137 = 0LL;
  if ( v29 )
  {
    v78 = HvpGetCellPaged(BugCheckParameter3, v77, &v139);
  }
  else
  {
    v78 = HvpGetCellFlat(BugCheckParameter3, v77, (unsigned int *)&v139);
  }
  if ( !v78 )
  {
    goto LABEL_267;
  }
  v79 = (const WCHAR *)(v78 + 76);
  if ( (*(_BYTE *)(v78 + 2) & 0x20) == 0 )
  {
    v124 = *(unsigned __int16 *)(v78 + 72);
    v137.Length = v124;
    v137.MaximumLength = v124;
    v137.Buffer = (wchar_t *)(v78 + 76);
    if ( v67 )
    {
      v83 = -(int)CmpCompareCompressedName(&v137, v67[1], *(_WORD *)v67, 0);
      goto LABEL_155;
    }
    v125 = RtlCompareUnicodeStrings(
             *((PCWCH *)v140 + 1),
             (unsigned __int64)*v140 >> 1,
             v79,
             (unsigned __int64)v124 >> 1,
             1u);
LABEL_297:
    v83 = v125;
    goto LABEL_155;
  }
  if ( v67 )
  {
    v125 = CmpCompareTwoCompressedNames(v67[1], *(_WORD *)v67, (unsigned __int8 *)(v78 + 76), *(_WORD *)(v78 + 72));
    goto LABEL_297;
  }
  v80 = *(_WORD *)(v78 + 72);
  v81 = (WCHAR *)*((_QWORD *)v140 + 1);
  for ( mm = *v140 >> 1; mm && v80; --mm )
  {
    v96 = *v81;
    v97 = *(unsigned __int8 *)v79;
    if ( *v81 != v97 )
    {
      if ( v96 >= 0x61u )
      {
        if ( v96 > 0x7Au )
        {
          v96 = RtlUpcaseUnicodeChar(v96);
        }
        else
        {
          v96 -= 32;
        }
      }
      if ( (unsigned __int8)v97 >= 0x61u )
      {
        if ( (unsigned __int8)v97 > 0x7Au )
        {
          v97 = RtlUpcaseUnicodeChar(v97);
        }
        else
        {
          v97 -= 32;
        }
      }
      v83 = v96 - v97;
      if ( v83 )
      {
        goto LABEL_154;
      }
    }
    ++v81;
    v79 = (const WCHAR *)((char *)v79 + 1);
    --v80;
  }
  v83 = mm - v80;
LABEL_154:
  v76 = BugCheckParameter3;
LABEL_155:
  if ( (*(_BYTE *)(v76 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v76, (__int64)&v139);
  }
  else
  {
    HvpReleaseCellPaged(v76, (unsigned int *)&v139);
  }
  v84 = v83 < 0;
  if ( v83 )
  {
LABEL_158:
    if ( v84 )
    {
      v85 = -1;
    }
    else
    {
      v85 = 1;
    }
  }
  else
  {
    *a5 = *((_DWORD *)v65 + 1);
    v85 = 0;
  }
  v130 = v85;
LABEL_142:
  *a6 = v132;
  return v130 != 0 ? 0xC0000034 : 0;
}
