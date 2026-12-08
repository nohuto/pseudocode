/*
 * XREFs of CmpFindSubKeyInRoot
 * Callers:
 *     CmpFindSubKeyByNameWithStatus
 *     CmpMarkIndexDirtyInStorageType
 *     CmpRemoveSubKeyFromList
 *     CmpSelectLeaf
 *     CmpWalkOneLevel
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareInIndex
 *     CmpCompareTwoCompressedNames
 *     CmpDoCompareKeyName
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindSubKeyInRoot(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r15d
  unsigned __int8 **v7; // rbx
  unsigned __int16 *v8; // rsi
  bool v10; // zf
  unsigned int v11; // edx
  _WORD *CellPaged; // rax
  unsigned int *v13; // r12
  _WORD *v14; // rdi
  __int64 v15; // rdx
  _WORD *v16; // r15
  unsigned int v17; // edx
  __int64 i; // rax
  unsigned int v19; // esi
  __int64 j; // r14
  WCHAR v21; // cx
  int v22; // ebx
  int v23; // edi
  int v24; // eax
  int v25; // edi
  __int16 v26; // ax
  unsigned int v27; // edx
  __int64 m; // rcx
  unsigned int v29; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int8 *v31; // r12
  WCHAR *v32; // r15
  unsigned __int16 v33; // r14
  unsigned __int16 k; // si
  int v35; // ebx
  unsigned __int8 **v36; // r14
  char v37; // cl
  unsigned int v38; // esi
  __int64 v39; // rax
  __int64 v40; // rbx
  int v41; // eax
  int v42; // eax
  unsigned __int8 **v44; // rbx
  unsigned int v45; // r14d
  __int64 v46; // rsi
  WCHAR v47; // cx
  int v48; // ebx
  int v49; // edi
  int v50; // eax
  int v51; // edi
  WCHAR v52; // di
  WCHAR v53; // bx
  unsigned int v54; // edx
  unsigned __int64 v55; // rax
  unsigned __int8 *v56; // r12
  unsigned __int16 v57; // r14
  WCHAR *v58; // r15
  unsigned __int16 n; // di
  int v60; // ebx
  int v61; // eax
  WCHAR v62; // si
  WCHAR v63; // bx
  unsigned int v64; // edx
  unsigned __int64 v65; // rax
  const WCHAR *v66; // r12
  unsigned __int16 v67; // r14
  WCHAR *v68; // r15
  __int64 v69; // rbx
  int v70; // edi
  WCHAR v71; // si
  WCHAR v72; // di
  __int64 v73; // rax
  int v74; // eax
  unsigned int v75; // ecx
  int v76; // eax
  unsigned int v77; // ecx
  int v78; // eax
  unsigned int v79; // ecx
  int v80; // eax
  unsigned int v81[2]; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v82; // [rsp+38h] [rbp-39h]
  UNICODE_STRING v83; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v84[2]; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v85[2]; // [rsp+58h] [rbp-19h] BYREF
  _WORD *v86; // [rsp+60h] [rbp-11h]
  unsigned int v87[2]; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v88; // [rsp+70h] [rbp-1h]
  unsigned int v89; // [rsp+74h] [rbp+3h]
  unsigned int v90; // [rsp+D0h] [rbp+5Fh]
  __int64 v91; // [rsp+D8h] [rbp+67h]

  v91 = a2;
  v5 = *(unsigned __int16 *)(a2 + 2) - 1;
  v81[0] = -1;
  v6 = 0;
  v81[1] = 0;
  v90 = 0;
  v7 = a4;
  v8 = a3;
  v88 = v5;
  while ( 1 )
  {
    v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v82 = v6 + ((v5 - v6) >> 1);
    v11 = *(_DWORD *)(a2 + 4LL * v82 + 4);
    v89 = v11;
    if ( v10 )
    {
      CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v11, v81);
    }
    else
    {
      CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v11, v81);
    }
    v13 = a5;
    v14 = CellPaged;
    v86 = CellPaged;
    *a5 = -1;
    if ( !CellPaged )
    {
      return 0x80000000LL;
    }
    v15 = (unsigned int)(unsigned __int16)CellPaged[1] - 1;
    if ( ((*CellPaged - 26220) & 0xFDFF) != 0 )
    {
      break;
    }
    v16 = &CellPaged[4 * v15];
    if ( *CellPaged == 26220 )
    {
      v17 = 4;
      for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
      {
        if ( !*((_BYTE *)v16 + i + 8) )
        {
          v17 = i;
          break;
        }
      }
      if ( v7 )
      {
        v19 = *(unsigned __int16 *)v7;
      }
      else
      {
        v19 = *v8 >> 1;
      }
      if ( v19 >= v17 )
      {
        v19 = v17;
      }
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= v19 )
        {
          v14 = v86;
          v8 = a3;
          goto LABEL_38;
        }
        v21 = v7 ? v7[1][j] : *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * j);
        v22 = *((unsigned __int8 *)v16 + j + 8);
        if ( v21 >= 0x61u )
        {
          v23 = v21 <= 0x7Au ? v21 - 32 : RtlUpcaseUnicodeChar(v21);
        }
        else
        {
          v23 = v21;
        }
        if ( (unsigned __int8)v22 >= 0x61u )
        {
          v24 = (unsigned __int8)v22 <= 0x7Au ? v22 - 32 : RtlUpcaseUnicodeChar(v22);
        }
        else
        {
          v24 = v22;
        }
        v25 = v23 - v24;
        if ( v25 )
        {
          break;
        }
        v7 = a4;
      }
      if ( v25 > 0 )
      {
        goto LABEL_52;
      }
      v14 = v86;
      goto LABEL_32;
    }
LABEL_38:
    v29 = *((_DWORD *)v16 + 1);
    v85[0] = -1;
    v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v85[1] = 0;
    v83 = 0LL;
    if ( v10 )
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v29, v85);
    }
    else
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v29, v85);
    }
    if ( !CellFlat )
    {
      goto LABEL_126;
    }
    v31 = (unsigned __int8 *)(CellFlat + 76);
    if ( (*(_BYTE *)(CellFlat + 2) & 0x20) != 0 )
    {
      if ( !v7 )
      {
        v32 = (WCHAR *)*((_QWORD *)v8 + 1);
        v33 = *(_WORD *)(CellFlat + 72);
        for ( k = *v8 >> 1; k && v33; --k )
        {
          v52 = *v32;
          v53 = *v31;
          if ( *v32 != v53 )
          {
            if ( v52 >= 0x61u )
            {
              if ( v52 > 0x7Au )
              {
                v52 = RtlUpcaseUnicodeChar(v52);
              }
              else
              {
                v52 -= 32;
              }
            }
            if ( (unsigned __int8)v53 >= 0x61u )
            {
              if ( (unsigned __int8)v53 > 0x7Au )
              {
                v53 = RtlUpcaseUnicodeChar(v53);
              }
              else
              {
                v53 -= 32;
              }
            }
            v35 = v52 - v53;
            if ( v35 )
            {
              goto LABEL_46;
            }
          }
          ++v32;
          ++v31;
          --v33;
        }
        v35 = k - v33;
LABEL_46:
        v14 = v86;
        goto LABEL_47;
      }
      v76 = CmpCompareTwoCompressedNames(
              v7[1],
              *(_WORD *)v7,
              (unsigned __int8 *)(CellFlat + 76),
              *(_WORD *)(CellFlat + 72));
    }
    else
    {
      v75 = *(unsigned __int16 *)(CellFlat + 72);
      v83.Length = v75;
      v83.MaximumLength = v75;
      v83.Buffer = (wchar_t *)(CellFlat + 76);
      if ( v7 )
      {
        v35 = -(int)CmpCompareCompressedName(&v83, v7[1], *(_WORD *)v7, 0);
        goto LABEL_47;
      }
      v76 = RtlCompareUnicodeStrings(
              *((PCWCH *)v8 + 1),
              (unsigned __int64)*v8 >> 1,
              (PCWCH)(CellFlat + 76),
              (unsigned __int64)v75 >> 1,
              1u);
    }
    v35 = v76;
LABEL_47:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v85);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v85);
    }
    if ( !v35 )
    {
      goto LABEL_72;
    }
    if ( v35 >= 0 )
    {
      v13 = a5;
LABEL_52:
      v6 = v82;
      v5 = v88;
      v36 = a4;
      v90 = v82;
      goto LABEL_55;
    }
    v13 = a5;
LABEL_32:
    v26 = *v14;
    *v13 = -1;
    if ( v26 == 26220 )
    {
      v27 = 4;
      for ( m = 0LL; (unsigned int)m < 4; m = (unsigned int)(m + 1) )
      {
        if ( !*((_BYTE *)v14 + m + 8) )
        {
          v27 = m;
          break;
        }
      }
      v44 = a4;
      if ( a4 )
      {
        v45 = *(unsigned __int16 *)a4;
      }
      else
      {
        v45 = *a3 >> 1;
      }
      if ( v45 >= v27 )
      {
        v45 = v27;
      }
      v46 = 0LL;
      while ( (unsigned int)v46 < v45 )
      {
        if ( v44 )
        {
          v47 = v44[1][v46];
        }
        else
        {
          v47 = *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v46);
        }
        v48 = *((unsigned __int8 *)v14 + v46 + 8);
        if ( v47 >= 0x61u )
        {
          if ( v47 <= 0x7Au )
          {
            v49 = v47 - 32;
          }
          else
          {
            v49 = RtlUpcaseUnicodeChar(v47);
          }
        }
        else
        {
          v49 = v47;
        }
        if ( (unsigned __int8)v48 >= 0x61u )
        {
          if ( (unsigned __int8)v48 <= 0x7Au )
          {
            v50 = v48 - 32;
          }
          else
          {
            v50 = RtlUpcaseUnicodeChar(v48);
          }
        }
        else
        {
          v50 = v48;
        }
        v51 = v49 - v50;
        if ( v51 )
        {
          if ( v51 > 0 )
          {
            goto LABEL_73;
          }
          goto LABEL_98;
        }
        v14 = v86;
        v46 = (unsigned int)(v46 + 1);
        v44 = a4;
      }
LABEL_141:
      v64 = *((_DWORD *)v14 + 1);
      v87[0] = -1;
      v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v87[1] = 0;
      v83 = 0LL;
      if ( v10 )
      {
        v65 = HvpGetCellPaged(BugCheckParameter3, v64, v87);
      }
      else
      {
        v65 = HvpGetCellFlat(BugCheckParameter3, v64, v87);
      }
      if ( !v65 )
      {
        goto LABEL_126;
      }
      v66 = (const WCHAR *)(v65 + 76);
      if ( (*(_BYTE *)(v65 + 2) & 0x20) != 0 )
      {
        if ( !v44 )
        {
          v67 = *(_WORD *)(v65 + 72);
          v68 = (WCHAR *)*((_QWORD *)a3 + 1);
          v69 = *a3 >> 1;
          while ( (_WORD)v69 && v67 )
          {
            v71 = *v68;
            v72 = *(unsigned __int8 *)v66;
            if ( *v68 != v72 )
            {
              if ( v71 >= 0x61u )
              {
                if ( v71 > 0x7Au )
                {
                  v71 = RtlUpcaseUnicodeChar(v71);
                }
                else
                {
                  v71 -= 32;
                }
              }
              if ( (unsigned __int8)v72 >= 0x61u )
              {
                if ( (unsigned __int8)v72 > 0x7Au )
                {
                  v72 = RtlUpcaseUnicodeChar(v72);
                }
                else
                {
                  v72 -= 32;
                }
              }
              v70 = v71 - v72;
              if ( v70 )
              {
                goto LABEL_149;
              }
            }
            ++v68;
            v66 = (const WCHAR *)((char *)v66 + 1);
            LOWORD(v69) = v69 - 1;
            --v67;
          }
          v70 = (unsigned __int16)v69 - v67;
          goto LABEL_149;
        }
        v78 = CmpCompareTwoCompressedNames(v44[1], *(_WORD *)v44, (unsigned __int8 *)(v65 + 76), *(_WORD *)(v65 + 72));
      }
      else
      {
        v77 = *(unsigned __int16 *)(v65 + 72);
        v83.Length = v77;
        v83.MaximumLength = v77;
        v83.Buffer = (wchar_t *)(v65 + 76);
        if ( v44 )
        {
          v70 = -(int)CmpCompareCompressedName(&v83, v44[1], *(_WORD *)v44, 0);
          goto LABEL_149;
        }
        v78 = RtlCompareUnicodeStrings(
                *((PCWCH *)a3 + 1),
                (unsigned __int64)*a3 >> 1,
                v66,
                (unsigned __int64)v77 >> 1,
                1u);
      }
      v70 = v78;
LABEL_149:
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v87);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v87);
      }
      v13 = a5;
      if ( v70 > -1 )
      {
        goto LABEL_73;
      }
LABEL_98:
      v36 = a4;
      goto LABEL_54;
    }
    if ( v26 == 26732 )
    {
      v44 = a4;
      goto LABEL_141;
    }
    v36 = a4;
    v61 = CmpDoCompareKeyName(BugCheckParameter3, a3, (__int64)a4, *((_DWORD *)v14 + 1));
    if ( v61 == 2 )
    {
      goto LABEL_126;
    }
    if ( v61 > -1 )
    {
      goto LABEL_73;
    }
LABEL_54:
    v5 = v82;
    v6 = v90;
    v88 = v82;
LABEL_55:
    v37 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
    if ( v5 - v6 <= 1 )
    {
      if ( v37 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v81);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v81);
      }
      v38 = *(_DWORD *)(v91 + 4LL * v6 + 4);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v39 = HvpGetCellFlat(BugCheckParameter3, v38, v81);
      }
      else
      {
        v39 = HvpGetCellPaged(BugCheckParameter3, v38, v81);
      }
      v40 = v39;
      if ( v39 )
      {
        v41 = CmpCompareInIndex(BugCheckParameter3, a3, v36, (unsigned int)*(unsigned __int16 *)(v39 + 2) - 1, v39, v13);
        if ( v41 == 2 )
        {
          goto LABEL_126;
        }
        if ( !v41 )
        {
          v5 = v90;
          goto LABEL_74;
        }
        if ( v41 < 0 )
        {
          v42 = CmpCompareInIndex(BugCheckParameter3, a3, v36, 0, v40, v13);
          if ( v42 != 2 )
          {
            v5 = v90;
            if ( v42 >= 0 )
            {
              goto LABEL_74;
            }
            goto LABEL_127;
          }
LABEL_126:
          v5 = 0x80000000;
LABEL_127:
          v38 = -1;
          goto LABEL_74;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v81);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v81);
        }
        v38 = *(_DWORD *)(v91 + 4LL * v5 + 4);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v73 = HvpGetCellFlat(BugCheckParameter3, v38, v81);
        }
        else
        {
          v73 = HvpGetCellPaged(BugCheckParameter3, v38, v81);
        }
        if ( v73 )
        {
          v74 = CmpCompareInIndex(
                  BugCheckParameter3,
                  a3,
                  v36,
                  (unsigned int)*(unsigned __int16 *)(v73 + 2) - 1,
                  v73,
                  v13);
          if ( v74 != 2 )
          {
            if ( v74 > 0 )
            {
              v38 = -1;
            }
            goto LABEL_74;
          }
          goto LABEL_126;
        }
      }
      *v13 = -1;
      return 0x80000000LL;
    }
    if ( v37 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v81);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v81);
    }
    a2 = v91;
    v7 = a4;
    v8 = a3;
  }
  v54 = *(_DWORD *)&CellPaged[2 * v15 + 2];
  v84[0] = -1;
  v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v84[1] = 0;
  v83 = 0LL;
  if ( v10 )
  {
    v55 = HvpGetCellPaged(BugCheckParameter3, v54, v84);
  }
  else
  {
    v55 = HvpGetCellFlat(BugCheckParameter3, v54, v84);
  }
  if ( !v55 )
  {
    goto LABEL_126;
  }
  v56 = (unsigned __int8 *)(v55 + 76);
  if ( (*(_BYTE *)(v55 + 2) & 0x20) == 0 )
  {
    v79 = *(unsigned __int16 *)(v55 + 72);
    v83.Length = v79;
    v83.MaximumLength = v79;
    v83.Buffer = (wchar_t *)(v55 + 76);
    if ( v7 )
    {
      v60 = -(int)CmpCompareCompressedName(&v83, v7[1], *(_WORD *)v7, 0);
      goto LABEL_118;
    }
    v80 = RtlCompareUnicodeStrings(
            *((PCWCH *)v8 + 1),
            (unsigned __int64)*v8 >> 1,
            (PCWCH)(v55 + 76),
            (unsigned __int64)v79 >> 1,
            1u);
LABEL_205:
    v60 = v80;
    goto LABEL_118;
  }
  if ( v7 )
  {
    v80 = CmpCompareTwoCompressedNames(v7[1], *(_WORD *)v7, (unsigned __int8 *)(v55 + 76), *(_WORD *)(v55 + 72));
    goto LABEL_205;
  }
  v57 = *(_WORD *)(v55 + 72);
  v58 = (WCHAR *)*((_QWORD *)v8 + 1);
  for ( n = *v8 >> 1; n && v57; --n )
  {
    v62 = *v58;
    v63 = *v56;
    if ( *v58 != v63 )
    {
      if ( v62 >= 0x61u )
      {
        if ( v62 > 0x7Au )
        {
          v62 = RtlUpcaseUnicodeChar(v62);
        }
        else
        {
          v62 -= 32;
        }
      }
      if ( (unsigned __int8)v63 >= 0x61u )
      {
        if ( (unsigned __int8)v63 > 0x7Au )
        {
          v63 = RtlUpcaseUnicodeChar(v63);
        }
        else
        {
          v63 -= 32;
        }
      }
      v60 = v62 - v63;
      if ( v60 )
      {
        goto LABEL_117;
      }
    }
    ++v58;
    ++v56;
    --v57;
  }
  v60 = n - v57;
LABEL_117:
  v14 = v86;
LABEL_118:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v84);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v84);
  }
  if ( v60 )
  {
    v13 = a5;
    if ( v60 >= 0 )
    {
      goto LABEL_52;
    }
    goto LABEL_32;
  }
LABEL_72:
  v13 = a5;
LABEL_73:
  v38 = v89;
  v5 = v82;
LABEL_74:
  *v13 = v38;
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v81);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v81);
  }
  return v5;
}
