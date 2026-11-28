/*
 * XREFs of NlsCompareInvariantNoCase @ 0x180011844
 * Callers:
 *     InsertSortHashNode @ 0x18000A1F4 (InsertSortHashNode.c)
 *     InsertLocaleHashNode @ 0x18000F418 (InsertLocaleHashNode.c)
 *     IsValidLocaleName @ 0x180010DB0 (IsValidLocaleName.c)
 *     ResolveLocaleName @ 0x1800114F0 (ResolveLocaleName.c)
 *     GetWindowsLocaleDataByName @ 0x1800116F4 (GetWindowsLocaleDataByName.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x18002C190 (GetTransientLCID.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18002C1B4 (MakeConstructedLocaleFromHashNode.c)
 *     IsBadLocaleName @ 0x1800635D4 (IsBadLocaleName.c)
 *     GetReadingLayoutFromStringMatch @ 0x18009DF9C (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800A3FD4 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareInvariantNoCase(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  int v3; // r11d
  unsigned int i; // r9d
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // r10
  unsigned int v7; // r10d

  v3 = a3;
  for ( i = 1; v3 > 0; ++a2 )
  {
    v5 = *a1;
    if ( !*a1 )
      break;
    v6 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    v7 = v5 - v6;
    if ( v7 )
      return v7;
    --v3;
    ++a1;
  }
  if ( !*a1 )
  {
    if ( !*a2 )
      return 0LL;
    return (unsigned int)-1;
  }
  return i;
}
