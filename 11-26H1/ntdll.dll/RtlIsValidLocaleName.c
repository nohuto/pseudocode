/*
 * XREFs of RtlIsValidLocaleName
 * Callers:
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 *     RtlUnicodeStringToLcid
 * Callees:
 *     RtlpGetCustomCultureData
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpNlsGetNameIndex
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN RtlIsValidLocaleName(PCWSTR LocaleName, ULONG Flags)
{
  __int64 v2; // r8
  ULONG *v3; // r9
  char v4; // di
  int NameIndex; // eax

  v4 = Flags;
  if ( !LocaleName
    || (Flags & 0xFFFFFFFD) != 0
    || !pTblPtrs && !RtlpLoadNlsData((__int64)LocaleName, *(__int64 *)&Flags, v2, v3) )
  {
    return 0;
  }
  NameIndex = RtlpNlsGetNameIndex((unsigned __int16 *)LocaleName);
  if ( NameIndex < 0 )
  {
    if ( !RtlpIsCustomLocale((wchar_t *)LocaleName)
      || (v4 & 2) == 0 && (int)RtlpGetCustomCultureData(LocaleName, 0, 0, 0LL) < 0 )
    {
      return 0;
    }
  }
  else if ( (v4 & 2) == 0 )
  {
    _mm_lfence();
    if ( (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48)
                   * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2)
                   + *(_QWORD *)(pTblPtrs + 8)
                   + 24LL) & 1) == 0 )
    {
      return 0;
    }
  }
  return 1;
}
