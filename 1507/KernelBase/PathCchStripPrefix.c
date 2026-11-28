/*
 * XREFs of PathCchStripPrefix @ 0x180099710
 * Callers:
 *     <none>
 * Callees:
 *     StrIsEqualWorker @ 0x180013CC0 (StrIsEqualWorker.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 */

HRESULT __stdcall PathCchStripPrefix(PWSTR pszPath, size_t cchPath)
{
  HRESULT v4; // esi
  const wchar_t *v5; // r8
  size_t v6; // rdx
  wchar_t *v7; // rcx

  v4 = 1;
  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    if ( !(unsigned int)StrIsEqualWorker(pszPath, L"\\\\?\\", 4) )
      return v4;
    if ( cchPath >= 4 )
    {
      if ( !(unsigned int)StrIsEqualWorker(pszPath + 4, L"UNC\\", 4) )
      {
        if ( !iswalpha(pszPath[4]) || pszPath[5] != 58 )
          return v4;
        v5 = pszPath + 4;
        v6 = cchPath;
        v7 = pszPath;
        return StringCchCopyW(v7, v6, v5);
      }
      if ( cchPath >= 8 )
      {
        v5 = pszPath + 8;
        v6 = cchPath - 2;
        v7 = pszPath + 2;
        return StringCchCopyW(v7, v6, v5);
      }
    }
  }
  return -2147024809;
}
