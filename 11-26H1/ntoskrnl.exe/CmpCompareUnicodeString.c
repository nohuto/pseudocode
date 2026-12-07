/*
 * XREFs of CmpCompareUnicodeString
 * Callers:
 *     CmpCheckValueList
 *     CmpCompareKeysByName
 *     CmpCreateKeyControlBlock
 *     CmpFindKcbInHashEntryByName
 *     CmpGetMappingHiveForString
 *     CmpGetSymbolicLinkTarget
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpCompareUnicodeString(__int64 a1, __int64 a2, char a3)
{
  WCHAR *v3; // r14
  int v4; // r13d
  WCHAR *v5; // r15
  int v6; // r12d
  unsigned __int16 v7; // si
  unsigned __int16 i; // bp
  WCHAR v9; // di
  WCHAR v10; // bx

  v3 = *(WCHAR **)(a1 + 8);
  v4 = a3 & 1;
  v5 = *(WCHAR **)(a2 + 8);
  v6 = a3 & 2;
  v7 = *(_WORD *)a1 >> 1;
  for ( i = *(_WORD *)a2 >> 1; ; --i )
  {
    if ( !v7 || !i )
    {
      return v7 - (unsigned int)i;
    }
    v9 = *v3;
    v10 = *v5;
    if ( *v3 != *v5 )
    {
      if ( !v4 && v9 >= 0x61u )
      {
        if ( v9 > 0x7Au )
        {
          v9 = RtlUpcaseUnicodeChar(v9);
        }
        else
        {
          v9 -= 32;
        }
      }
      if ( !v6 && v10 >= 0x61u )
      {
        if ( v10 <= 0x7Au )
        {
          v10 -= 32;
        }
        else
        {
          v10 = RtlUpcaseUnicodeChar(v10);
        }
      }
      if ( v9 != v10 )
      {
        break;
      }
    }
    ++v3;
    ++v5;
    --v7;
  }
  return v9 - (unsigned int)v10;
}
