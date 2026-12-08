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

__int64 __fastcall CmpCompareUnicodeString(UNICODE_STRING *a1, UNICODE_STRING *a2, char a3)
{
  wchar_t *Buffer; // r14
  int v4; // r13d
  wchar_t *v5; // r15
  int v6; // r12d
  unsigned __int16 v7; // si
  unsigned __int16 i; // bp
  WCHAR v9; // di
  WCHAR v10; // bx

  Buffer = a1->Buffer;
  v4 = a3 & 1;
  v5 = a2->Buffer;
  v6 = a3 & 2;
  v7 = a1->Length >> 1;
  for ( i = a2->Length >> 1; ; --i )
  {
    if ( !v7 || !i )
    {
      return v7 - (unsigned int)i;
    }
    v9 = *Buffer;
    v10 = *v5;
    if ( *Buffer != *v5 )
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
    ++Buffer;
    ++v5;
    --v7;
  }
  return v9 - (unsigned int)v10;
}
