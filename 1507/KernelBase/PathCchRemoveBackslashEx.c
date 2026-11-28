/*
 * XREFs of PathCchRemoveBackslashEx @ 0x180013540
 * Callers:
 *     PathCchRemoveFileSpec @ 0x18000F540 (PathCchRemoveFileSpec.c)
 *     PathRemoveBackslashW @ 0x18004FBA0 (PathRemoveBackslashW.c)
 *     PathCchStripToRoot @ 0x180062780 (PathCchStripToRoot.c)
 *     PathCchRemoveBackslash @ 0x18006F360 (PathCchRemoveBackslash.c)
 * Callees:
 *     PathCchIsRoot @ 0x1800137E0 (PathCchIsRoot.c)
 */

HRESULT __stdcall PathCchRemoveBackslashEx(PWSTR pszPath, size_t cchPath, PWSTR *ppszEnd, size_t *pcchRemaining)
{
  size_t v6; // rbp
  WCHAR *v7; // rdi
  size_t v8; // rbx
  HRESULT v9; // r15d

  v6 = cchPath;
  v7 = pszPath;
  if ( ppszEnd )
    *ppszEnd = 0LL;
  if ( pcchRemaining )
    *pcchRemaining = 0LL;
  v8 = -1LL;
  do
    ++v8;
  while ( pszPath[v8] );
  if ( v8 >= cchPath )
    return -2147024809;
  v9 = 1;
  if ( v8 )
  {
    if ( pszPath[v8 - 1] == 92 )
    {
      --v8;
      if ( !PathCchIsRoot(pszPath) )
      {
        v7[v8] = 0;
        v9 = 0;
      }
    }
    v7 += v8;
    v6 -= v8;
  }
  if ( ppszEnd )
    *ppszEnd = v7;
  if ( pcchRemaining )
    *pcchRemaining = v6;
  return v9;
}
