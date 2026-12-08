/*
 * XREFs of CmpDoCompareKeyName
 * Callers:
 *     CmpFindSubKeyInRoot
 *     CmpSelectLeaf
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpDoCompareKeyName(ULONG_PTR a1, unsigned __int16 *a2, __int64 a3, unsigned int a4)
{
  bool v4; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v9; // r15
  unsigned __int16 v10; // bp
  WCHAR *v11; // r12
  unsigned __int16 i; // di
  int v13; // ebx
  WCHAR v15; // si
  WCHAR v16; // bx
  unsigned int v17; // ecx
  int v18; // eax
  UNICODE_STRING v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+74h] [rbp+Ch]

  v20 = -1;
  v4 = (*(_BYTE *)(a1 + 140) & 1) == 0;
  v21 = 0;
  v19 = 0LL;
  if ( v4 )
  {
    CellPaged = HvpGetCellPaged(a1, a4, &v20);
  }
  else
  {
    CellPaged = HvpGetCellFlat(a1, a4, &v20);
  }
  if ( !CellPaged )
  {
    return 2LL;
  }
  v9 = (unsigned __int8 *)(CellPaged + 76);
  if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
  {
    if ( !a3 )
    {
      v10 = *(_WORD *)(CellPaged + 72);
      v11 = (WCHAR *)*((_QWORD *)a2 + 1);
      for ( i = *a2 >> 1; i && v10; --i )
      {
        v15 = *v11;
        v16 = *v9;
        if ( *v11 != v16 )
        {
          if ( v15 >= 0x61u )
          {
            if ( v15 > 0x7Au )
            {
              v15 = RtlUpcaseUnicodeChar(v15);
            }
            else
            {
              v15 -= 32;
            }
          }
          if ( (unsigned __int8)v16 >= 0x61u )
          {
            if ( (unsigned __int8)v16 > 0x7Au )
            {
              v16 = RtlUpcaseUnicodeChar(v16);
            }
            else
            {
              v16 -= 32;
            }
          }
          v13 = v15 - v16;
          if ( v13 )
          {
            goto LABEL_9;
          }
        }
        ++v11;
        ++v9;
        --v10;
      }
      v13 = i - v10;
      goto LABEL_9;
    }
    v18 = CmpCompareTwoCompressedNames(
            *(unsigned __int8 **)(a3 + 8),
            *(_WORD *)a3,
            (unsigned __int8 *)(CellPaged + 76),
            *(_WORD *)(CellPaged + 72));
  }
  else
  {
    v17 = *(unsigned __int16 *)(CellPaged + 72);
    v19.Length = v17;
    v19.MaximumLength = v17;
    v19.Buffer = (wchar_t *)(CellPaged + 76);
    if ( a3 )
    {
      v13 = -(int)CmpCompareCompressedName(&v19, *(unsigned __int8 **)(a3 + 8), *(_WORD *)a3, 0);
      goto LABEL_9;
    }
    v18 = RtlCompareUnicodeStrings(
            *((PCWCH *)a2 + 1),
            (unsigned __int64)*a2 >> 1,
            (PCWCH)(CellPaged + 76),
            (unsigned __int64)v17 >> 1,
            1u);
  }
  v13 = v18;
LABEL_9:
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(a1, (__int64)&v20);
  }
  else
  {
    HvpReleaseCellPaged(a1, &v20);
  }
  if ( v13 )
  {
    return (v13 >> 31) & 0xFFFFFFFE | 1;
  }
  else
  {
    return 0LL;
  }
}
