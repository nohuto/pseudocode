/*
 * XREFs of PathRenameExtensionW @ 0x1800AB210
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindExtensionW @ 0x1800544B0 (PathFindExtensionW.c)
 */

BOOL __stdcall PathRenameExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  unsigned __int16 *ExtensionW; // rbp
  __int64 v5; // rdi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW - pszPath;
  if ( v5 + lstrlenW(pszExt) >= 260 )
    return 0;
  StringCchCopyW(ExtensionW, 260 - v5, pszExt);
  return 1;
}
