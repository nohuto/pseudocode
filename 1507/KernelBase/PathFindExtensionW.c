/*
 * XREFs of PathFindExtensionW @ 0x1800544B0
 * Callers:
 *     PathAddExtensionW @ 0x1800AB0E0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800AB210 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     PathCchFindExtension @ 0x1800544F0 (PathCchFindExtension.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  LPWSTR result; // rax
  PCWSTR ppszExt; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszExt = 0LL;
  if ( pszPath )
  {
    PathCchFindExtension(pszPath, 0x8000uLL, &ppszExt);
    result = (LPWSTR)ppszExt;
    if ( !ppszExt )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  }
  return result;
}
