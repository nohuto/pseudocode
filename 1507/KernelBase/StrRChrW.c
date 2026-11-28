/*
 * XREFs of StrRChrW @ 0x180059690
 * Callers:
 *     PathParseIconLocationW @ 0x1800559A0 (PathParseIconLocationW.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18006304C (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 */

PWSTR __stdcall StrRChrW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  WCHAR *v3; // rdi
  PCWSTR v5; // rbx

  v3 = 0LL;
  v5 = pszStart;
  if ( !pszEnd )
    pszEnd = &pszStart[lstrlenW(pszStart)];
  while ( v5 < pszEnd )
  {
    if ( *v5 == wMatch )
      v3 = (WCHAR *)v5;
    ++v5;
  }
  return v3;
}
