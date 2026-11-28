/*
 * XREFs of UrlGetLocationW @ 0x18006E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18001599C (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180015ED0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180016088 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 */

LPCWSTR __stdcall UrlGetLocationW(PCWSTR pszURL)
{
  const WCHAR *v1; // rbx
  unsigned __int16 *SchemeW; // rax
  int SchemeTypeAndFlagsW; // eax
  unsigned int nChar; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !pszURL )
    return 0LL;
  SchemeW = FindSchemeW((unsigned __int16 *)pszURL, &nChar, 0);
  if ( !SchemeW )
    return 0LL;
  SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(SchemeW, nChar, &v7);
  if ( (v7 & 1) == 0 )
  {
    LOBYTE(v1) = SchemeTypeAndFlagsW == 9;
    return FindFragmentW(pszURL, (int)v1);
  }
  return v1;
}
