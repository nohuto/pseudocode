/*
 * XREFs of PathIsPrefixW @ 0x180058C40
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x180058CA0 (PathCommonPrefixW.c)
 */

BOOL __stdcall PathIsPrefixW(LPCWSTR pszPrefix, LPCWSTR pszPath)
{
  BOOL v2; // edi
  int v4; // ebx

  v2 = 0;
  if ( !pszPrefix || !pszPath )
    return 0;
  v4 = PathCommonPrefixW(pszPath, pszPrefix, 0LL);
  LOBYTE(v2) = lstrlenW(pszPrefix) == v4;
  return v2;
}
