/*
 * XREFs of StrCatBuffW @ 0x180099960
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatW @ 0x18002A434 (StringCchCatW.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatW(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
