/*
 * XREFs of CmpFindNameInListWithStatus
 * Callers:
 *     CmDeleteValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpFindNameInList
 *     CmpFindValueByName
 *     CmpGetSymbolicLinkTarget
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpMergeKeyValues
 *     CmQueryMultipleValueForLayeredKey
 *     CmSetValueKey
 * Callees:
 *     CmpCompareCompressedName
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindNameInListWithStatus(
        ULONG_PTR BugCheckParameter3,
        int *a2,
        unsigned __int8 **a3,
        __int64 a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned __int8 **v7; // rdi
  _DWORD *v9; // rdx
  unsigned int v10; // edx
  unsigned __int64 CellFlat; // rax
  unsigned int v12; // edx
  unsigned __int64 v13; // r15
  unsigned int v14; // edx
  int v15; // r9d
  unsigned int v16; // ebx
  int v18; // ebx
  unsigned int v19; // r12d
  bool v20; // zf
  unsigned int v21; // edx
  _DWORD *v22; // rsi
  unsigned __int64 CellPaged; // rax
  const WCHAR *v24; // r14
  unsigned __int64 v25; // rbp
  WCHAR *v26; // r15
  unsigned __int16 v27; // bx
  LONG v28; // edi
  WCHAR v29; // si
  WCHAR v30; // di
  WCHAR v31; // ax
  WCHAR v32; // di
  WCHAR v33; // cx
  WCHAR v34; // si
  WCHAR v35; // ax
  unsigned int v36; // [rsp+30h] [rbp-78h]
  __int64 v37; // [rsp+38h] [rbp-70h] BYREF
  __int64 v38; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v39; // [rsp+48h] [rbp-60h]
  _DWORD *v40; // [rsp+50h] [rbp-58h]
  __int128 v41; // [rsp+58h] [rbp-50h] BYREF
  WCHAR v42; // [rsp+B8h] [rbp+10h]
  int v44; // [rsp+C8h] [rbp+20h]

  v38 = 0LL;
  v7 = a3;
  HvpGetCellContextInitialize((__int64)&v38);
  if ( *v9 )
  {
    v10 = v9[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v10, (unsigned int *)&v38);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v10, &v38);
    }
    v12 = *a2;
    v13 = CellFlat;
    v39 = CellFlat;
  }
  else
  {
    v13 = 0LL;
    v39 = 0LL;
    v12 = 0;
  }
  v36 = v12;
  v37 = 0LL;
  v41 = 0LL;
  HvpGetCellContextInitialize((__int64)&v37);
  if ( v14 )
  {
    v18 = v15 & 0x10000;
    v19 = 0;
    v44 = v15 & 0x10000;
    while ( v19 < v14 )
    {
      v20 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v21 = *(_DWORD *)(v13 + 4LL * v19);
      v22 = (_DWORD *)(v13 + 4LL * v19);
      v40 = v22;
      if ( v20 )
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, v21, &v37);
      }
      else
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, v21, (unsigned int *)&v37);
      }
      v20 = (*(_BYTE *)(CellPaged + 16) & 1) == 0;
      v24 = (const WCHAR *)(CellPaged + 20);
      v25 = *(unsigned __int16 *)(CellPaged + 2);
      *((_QWORD *)&v41 + 1) = CellPaged + 20;
      LOWORD(v41) = v25;
      WORD1(v41) = v25;
      if ( v20 )
      {
        if ( v18 )
        {
          v28 = -(int)CmpCompareCompressedName((__int64)&v41, v7[1], *(_WORD *)v7, 0);
        }
        else
        {
          v28 = RtlCompareUnicodeStrings(
                  (PCWCH)v7[1],
                  (unsigned __int64)*(unsigned __int16 *)v7 >> 1,
                  v24,
                  v25 >> 1,
                  1u);
        }
      }
      else
      {
        v26 = (WCHAR *)v7[1];
        v27 = *(_WORD *)v7;
        if ( v44 )
        {
          while ( v27 && (_WORD)v25 )
          {
            v31 = *(unsigned __int8 *)v26;
            v32 = *(unsigned __int8 *)v24;
            if ( (_BYTE)v31 != (_BYTE)v32 )
            {
              v42 = *(unsigned __int8 *)v26;
              v33 = v42;
              v34 = *(unsigned __int8 *)v24;
              if ( (unsigned __int8)v31 >= 0x61u )
              {
                if ( (unsigned __int8)v31 > 0x7Au )
                {
                  v33 = RtlUpcaseUnicodeChar(v31);
                }
                else
                {
                  v33 = v31 - 32;
                }
                v42 = v33;
              }
              if ( (unsigned __int8)v32 >= 0x61u )
              {
                if ( (unsigned __int8)v32 > 0x7Au )
                {
                  v35 = RtlUpcaseUnicodeChar(v32);
                  v33 = v42;
                  v34 = v35;
                }
                else
                {
                  v34 = v32 - 32;
                }
              }
              v28 = v33 - v34;
              if ( v33 != v34 )
              {
                goto LABEL_21;
              }
            }
            v26 = (WCHAR *)((char *)v26 + 1);
            --v27;
            v24 = (const WCHAR *)((char *)v24 + 1);
            LOWORD(v25) = v25 - 1;
          }
        }
        else
        {
          for ( v27 >>= 1; v27 && (_WORD)v25; --v27 )
          {
            v29 = *v26;
            v30 = *(unsigned __int8 *)v24;
            if ( *v26 != v30 )
            {
              if ( v29 >= 0x61u )
              {
                if ( v29 > 0x7Au )
                {
                  v29 = RtlUpcaseUnicodeChar(v29);
                }
                else
                {
                  v29 -= 32;
                }
              }
              if ( (unsigned __int8)v30 >= 0x61u )
              {
                if ( (unsigned __int8)v30 > 0x7Au )
                {
                  v30 = RtlUpcaseUnicodeChar(v30);
                }
                else
                {
                  v30 -= 32;
                }
              }
              v28 = v29 - v30;
              if ( v28 )
              {
                goto LABEL_21;
              }
            }
            ++v26;
            v24 = (const WCHAR *)((char *)v24 + 1);
            LOWORD(v25) = v25 - 1;
          }
        }
        v28 = v27 - (unsigned __int16)v25;
LABEL_21:
        v22 = v40;
        v13 = v39;
        v18 = v44;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v37);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v37);
      }
      if ( !v28 )
      {
        v16 = 0;
        *a6 = *v22;
        if ( a5 )
        {
          *a5 = v19;
        }
        goto LABEL_8;
      }
      v7 = a3;
      ++v19;
      v14 = v36;
    }
    v16 = -1073741772;
    *a6 = -1;
    if ( a5 )
    {
      *a5 = v14;
    }
  }
  else
  {
    v16 = -1073741772;
    *a6 = -1;
    if ( a5 )
    {
      *a5 = 0;
    }
  }
LABEL_8:
  if ( !v13 )
  {
    return v16;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v38);
    return v16;
  }
  HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
  return v16;
}
