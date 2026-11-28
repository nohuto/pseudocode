/*
 * XREFs of PathRemoveBackslashW @ 0x18004FBA0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveBackslashEx @ 0x180013540 (PathCchRemoveBackslashEx.c)
 *     CharPrevW @ 0x18004FF10 (CharPrevW.c)
 */

LPWSTR __stdcall PathRemoveBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  bool v3; // zf
  PWSTR ppszEnd; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszEnd = 0LL;
  if ( pszPath )
  {
    v3 = PathCchRemoveBackslashEx(pszPath, 0x8000uLL, &ppszEnd, 0LL) == 1;
    result = ppszEnd;
    if ( v3 && ppszEnd > pszPath && !*ppszEnd )
      return CharPrevW(pszPath, ppszEnd);
  }
  return result;
}
