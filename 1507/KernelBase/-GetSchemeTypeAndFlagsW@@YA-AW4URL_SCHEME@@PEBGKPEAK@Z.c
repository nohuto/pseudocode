/*
 * XREFs of ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180016088
 * Callers:
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180015540 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800158AC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     UrlIsW @ 0x180015AA0 (UrlIsW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180062FBC (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlGetLocationW @ 0x18006E9B0 (UrlGetLocationW.c)
 * Callees:
 *     StrCmpNCW @ 0x180016150 (StrCmpNCW.c)
 *     StrCmpNICW @ 0x180054FB0 (StrCmpNICW.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsW(LPCWSTR pszStr1, int nChar, unsigned int *a3)
{
  __int64 v3; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)g_iScheme;
  if ( nChar != *((_DWORD *)&off_180106BB0 + 6 * (unsigned int)g_iScheme + 3)
    || StrCmpNCW(pszStr1, (&off_180106BB0)[3 * (unsigned int)g_iScheme], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_180106BB0; nChar != *((_DWORD *)i + 3) || StrCmpNICW(pszStr1, *i, nChar); i += 3 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 0x18 )
      {
        if ( a3 )
          *a3 = 0;
        return 0LL;
      }
    }
  }
  if ( a3 )
    *a3 = (unsigned int)(&off_180106BB0)[3 * v3 + 1];
  g_iScheme = v3;
  return *((unsigned int *)&off_180106BB0 + 6 * v3 + 2);
}
