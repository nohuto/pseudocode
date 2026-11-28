/*
 * XREFs of PathAddExtensionW @ 0x1800AB0E0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindExtensionW @ 0x1800544B0 (PathFindExtensionW.c)
 */

BOOL __stdcall PathAddExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  const WCHAR *v3; // rsi
  LPWSTR ExtensionW; // rax
  unsigned __int16 *v5; // rbp
  __int64 v6; // rbx

  if ( !pszPath )
    return 0;
  v3 = L".exe";
  if ( pszExt )
    v3 = pszExt;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW;
  if ( *ExtensionW )
    return 0;
  v6 = ExtensionW - pszPath;
  if ( v6 + lstrlenW(v3) >= 260 )
    return 0;
  StringCchCopyW(v5, 260 - v6, v3);
  return 1;
}
