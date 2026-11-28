/*
 * XREFs of StrChrNW @ 0x180058960
 * Callers:
 *     StrStrNW @ 0x1800588C0 (StrStrNW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrNW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  const WCHAR *v3; // r8

  v3 = &pszStart[cchMax];
  if ( pszStart )
  {
    while ( *pszStart && pszStart < v3 )
    {
      if ( *pszStart == wMatch )
        return (PWSTR)pszStart;
      ++pszStart;
    }
  }
  return 0LL;
}
