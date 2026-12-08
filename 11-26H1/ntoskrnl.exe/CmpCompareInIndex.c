/*
 * XREFs of CmpCompareInIndex
 * Callers:
 *     CmpAddToLeaf
 *     CmpFindSubKeyInRoot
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

__int64 __fastcall CmpCompareInIndex(
        ULONG_PTR BugCheckParameter3,
        unsigned __int16 *a2,
        unsigned __int8 **a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v6; // rdi
  _DWORD *v7; // r13
  ULONG_PTR v8; // r12
  unsigned int v9; // ebx
  __int16 v12; // r10
  __int64 v13; // r15
  unsigned int v14; // edx
  unsigned int k; // eax
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  unsigned __int16 v18; // r11
  unsigned int v19; // edi
  int v20; // r8d
  unsigned int v21; // eax
  int v22; // r8d
  unsigned __int16 v23; // r11
  __int64 v24; // r12
  unsigned __int16 *v25; // r11
  __int64 result; // rax
  bool v27; // zf
  unsigned int v28; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int8 *v30; // r13
  WCHAR *v31; // rcx
  unsigned __int16 v32; // r12
  unsigned __int16 j; // si
  int v34; // edi
  WCHAR v35; // r14
  WCHAR v36; // di
  __int64 v37; // r15
  unsigned int v38; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v40; // rcx
  WCHAR *v41; // rdx
  unsigned __int16 v42; // r15
  unsigned __int16 i; // r14
  int v44; // esi
  WCHAR v45; // r12
  WCHAR v46; // si
  unsigned int v47; // ecx
  int v48; // eax
  unsigned int v49; // edx
  int v50; // eax
  unsigned __int8 *v51; // [rsp+30h] [rbp-20h]
  __int64 v52; // [rsp+38h] [rbp-18h]
  UNICODE_STRING v53; // [rsp+40h] [rbp-10h] BYREF
  WCHAR *v55; // [rsp+A0h] [rbp+50h]
  WCHAR *v56; // [rsp+A0h] [rbp+50h]

  v6 = a5;
  v7 = a6;
  v8 = BugCheckParameter3;
  v9 = 0;
  v12 = *(_WORD *)a5;
  *a6 = -1;
  if ( ((v12 - 26220) & 0xFDFF) != 0 )
  {
    v27 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v37 = a4;
    v52 = a4;
    a5 = 0xFFFFFFFFLL;
    v38 = *(_DWORD *)(v6 + 4LL * a4 + 4);
    v53 = 0LL;
    if ( v27 )
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v38, &a5);
    }
    else
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v38, (unsigned int *)&a5);
    }
    if ( !CellPaged )
    {
      return 2LL;
    }
    v40 = (unsigned __int8 *)(CellPaged + 76);
    v51 = (unsigned __int8 *)(CellPaged + 76);
    if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
    {
      if ( !a3 )
      {
        v41 = (WCHAR *)*((_QWORD *)a2 + 1);
        v42 = *(_WORD *)(CellPaged + 72);
        for ( i = *a2 >> 1; ; --i )
        {
          v56 = v41;
          if ( !i || !v42 )
          {
            break;
          }
          v45 = *v41;
          v46 = *v40;
          if ( *v41 != v46 )
          {
            if ( v45 >= 0x61u )
            {
              if ( v45 > 0x7Au )
              {
                v45 = RtlUpcaseUnicodeChar(v45);
              }
              else
              {
                v45 -= 32;
              }
            }
            if ( (unsigned __int8)v46 >= 0x61u )
            {
              if ( (unsigned __int8)v46 > 0x7Au )
              {
                v46 = RtlUpcaseUnicodeChar(v46);
              }
              else
              {
                v46 -= 32;
              }
            }
            v44 = v45 - v46;
            if ( v44 )
            {
              goto LABEL_67;
            }
            v40 = v51;
            v41 = v56;
          }
          ++v40;
          ++v41;
          v51 = v40;
          --v42;
        }
        v44 = i - v42;
LABEL_67:
        v8 = BugCheckParameter3;
        v37 = v52;
        v7 = a6;
LABEL_68:
        if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v8, (__int64)&a5);
        }
        else
        {
          HvpReleaseCellPaged(v8, (unsigned int *)&a5);
        }
        if ( !v44 )
        {
          *v7 = *(_DWORD *)(v6 + 4 * v37 + 4);
          return 0LL;
        }
        if ( v44 >= 0 )
        {
          return 1;
        }
        return (unsigned int)-1;
      }
      v50 = CmpCompareTwoCompressedNames(
              a3[1],
              *(_WORD *)a3,
              (unsigned __int8 *)(CellPaged + 76),
              *(_WORD *)(CellPaged + 72));
    }
    else
    {
      v49 = *(unsigned __int16 *)(CellPaged + 72);
      v53.Length = v49;
      v53.MaximumLength = v49;
      v53.Buffer = (wchar_t *)(CellPaged + 76);
      if ( a3 )
      {
        v44 = -(int)CmpCompareCompressedName(&v53, a3[1], *(_WORD *)a3, 0);
        goto LABEL_68;
      }
      v50 = RtlCompareUnicodeStrings(
              *((PCWCH *)a2 + 1),
              (unsigned __int64)*a2 >> 1,
              (PCWCH)(CellPaged + 76),
              (unsigned __int64)v49 >> 1,
              1u);
    }
    v44 = v50;
    goto LABEL_68;
  }
  v13 = v6 + 8LL * a4;
  if ( v12 != 26220 )
  {
LABEL_34:
    v27 = (*(_BYTE *)(v8 + 140) & 1) == 0;
    v28 = *(_DWORD *)(v13 + 4);
    v53 = 0LL;
    a5 = 0xFFFFFFFFLL;
    if ( v27 )
    {
      CellFlat = HvpGetCellPaged(v8, v28, &a5);
    }
    else
    {
      CellFlat = HvpGetCellFlat(v8, v28, (unsigned int *)&a5);
    }
    if ( CellFlat )
    {
      v30 = (unsigned __int8 *)(CellFlat + 76);
      if ( (*(_BYTE *)(CellFlat + 2) & 0x20) != 0 )
      {
        if ( !a3 )
        {
          v31 = (WCHAR *)*((_QWORD *)a2 + 1);
          v32 = *(_WORD *)(CellFlat + 72);
          for ( j = *a2 >> 1; ; --j )
          {
            v55 = v31;
            if ( !j || !v32 )
            {
              break;
            }
            v35 = *v31;
            v36 = *v30;
            if ( *v31 != v36 )
            {
              if ( v35 >= 0x61u )
              {
                if ( v35 > 0x7Au )
                {
                  v35 = RtlUpcaseUnicodeChar(v35);
                }
                else
                {
                  v35 -= 32;
                }
              }
              if ( (unsigned __int8)v36 >= 0x61u )
              {
                if ( (unsigned __int8)v36 > 0x7Au )
                {
                  v36 = RtlUpcaseUnicodeChar(v36);
                }
                else
                {
                  v36 -= 32;
                }
              }
              v34 = v35 - v36;
              if ( v34 )
              {
                goto LABEL_42;
              }
              v31 = v55;
            }
            ++v31;
            ++v30;
            --v32;
          }
          v34 = j - v32;
LABEL_42:
          v8 = BugCheckParameter3;
LABEL_43:
          if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v8, (__int64)&a5);
          }
          else
          {
            HvpReleaseCellPaged(v8, (unsigned int *)&a5);
          }
          if ( !v34 )
          {
            *a6 = *(_DWORD *)(v13 + 4);
            return v9;
          }
          if ( v34 >= 0 )
          {
            return 1;
          }
          return (unsigned int)-1;
        }
        v48 = CmpCompareTwoCompressedNames(
                a3[1],
                *(_WORD *)a3,
                (unsigned __int8 *)(CellFlat + 76),
                *(_WORD *)(CellFlat + 72));
      }
      else
      {
        v47 = *(unsigned __int16 *)(CellFlat + 72);
        v53.Length = v47;
        v53.MaximumLength = v47;
        v53.Buffer = (wchar_t *)(CellFlat + 76);
        if ( a3 )
        {
          v34 = -(int)CmpCompareCompressedName(&v53, a3[1], *(_WORD *)a3, 0);
          goto LABEL_43;
        }
        v48 = RtlCompareUnicodeStrings(
                *((PCWCH *)a2 + 1),
                (unsigned __int64)*a2 >> 1,
                (PCWCH)(CellFlat + 76),
                (unsigned __int64)v47 >> 1,
                1u);
      }
      v34 = v48;
      goto LABEL_43;
    }
    return 2LL;
  }
  v14 = 4;
  for ( k = 0; k < 4; ++k )
  {
    if ( !*(_BYTE *)(v13 + k + 8) )
    {
      v14 = k;
      break;
    }
  }
  if ( a3 )
  {
    v16 = *(unsigned __int16 *)a3;
  }
  else
  {
    v16 = *a2 >> 1;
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
      v8 = BugCheckParameter3;
      goto LABEL_34;
    }
    v18 = a3 ? a3[1][v17] : *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v17);
    v19 = *(unsigned __int8 *)(v13 + v17 + 8);
    if ( v18 >= 0x61u )
    {
      if ( v18 <= 0x7Au )
      {
        v20 = v18 - 32;
      }
      else
      {
        v24 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
        if ( v24 && v23 >= 0xC0u )
        {
          v23 += *(_WORD *)(v24
                          + 2LL
                          * ((v23 & 0xF)
                           + (unsigned int)*(unsigned __int16 *)(v24
                                                               + 2LL
                                                               * (((v23 >> 4) & 0xF)
                                                                + (unsigned int)*(unsigned __int16 *)(v24 + 2 * ((unsigned __int64)v23 >> 8))))));
        }
        v20 = v23;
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
        if ( v25 && (unsigned __int8)v19 >= 0xC0u )
        {
          v21 = (unsigned __int16)(v25[(v19 & 0xF) + v25[*v25 + (v19 >> 4)]] + v19);
        }
        else
        {
          v21 = (unsigned __int16)v19;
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
  result = 1LL;
  if ( v22 <= 0 )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
