/*
 * XREFs of StrCatBuffA @ 0x180099930
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x18009A110 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
