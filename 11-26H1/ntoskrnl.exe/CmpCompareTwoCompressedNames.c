/*
 * XREFs of CmpCompareTwoCompressedNames
 * Callers:
 *     CmpCompareInIndex
 *     CmpCompareKeysByName
 *     CmpDoCompareKeyName
 *     CmpFindKcbInHashEntryByCompressedName
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpSortedValueEnumStackValueCompareFunction
 * Callees:
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpCompareTwoCompressedNames(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int16 a4)
{
  WCHAR v8; // ax
  WCHAR v9; // bp
  WCHAR v10; // r12
  WCHAR v11; // r15

  while ( a2 && a4 )
  {
    v8 = *a1;
    v9 = *a3;
    if ( (_BYTE)v8 != (_BYTE)v9 )
    {
      v10 = *a1;
      v11 = *a3;
      if ( (unsigned __int8)v8 >= 0x61u )
      {
        if ( (unsigned __int8)v8 > 0x7Au )
        {
          v10 = RtlUpcaseUnicodeChar(v8);
        }
        else
        {
          v10 = v8 - 32;
        }
      }
      if ( (unsigned __int8)v9 >= 0x61u )
      {
        if ( (unsigned __int8)v9 > 0x7Au )
        {
          v11 = RtlUpcaseUnicodeChar(v9);
        }
        else
        {
          v11 = v9 - 32;
        }
      }
      if ( v10 != v11 )
      {
        return v10 - (unsigned int)v11;
      }
    }
    ++a1;
    ++a3;
    --a2;
    --a4;
  }
  return a2 - (unsigned int)a4;
}
