/*
 * XREFs of StrCmpNCW @ 0x180016150
 * Callers:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180016088 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180054E60 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNCW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  if ( !nChar )
    return 0;
  while ( --nChar && *pszStr1 && *pszStr1 == *pszStr2 )
  {
    ++pszStr1;
    ++pszStr2;
  }
  return *pszStr1 - *pszStr2;
}
