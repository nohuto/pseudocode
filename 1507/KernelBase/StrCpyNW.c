/*
 * XREFs of StrCpyNW @ 0x180099A80
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x180099AE0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
