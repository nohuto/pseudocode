/*
 * XREFs of StrCmpICW @ 0x1800153F0
 * Callers:
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800157BC (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     SHRegGetBoolUSValueW @ 0x180063E50 (SHRegGetBoolUSValueW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int v3; // r8d
  int v4; // ecx

  do
  {
    v3 = *pszStr1++;
    if ( (unsigned int)(v3 - 65) <= 0x19 )
      v3 += 32;
    v4 = *pszStr2++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
  }
  while ( v3 && v3 == v4 );
  return v3 - v4;
}
