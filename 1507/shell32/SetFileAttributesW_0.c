/*
 * XREFs of SetFileAttributesW_0 @ 0x1801575FC
 * Callers:
 *     ?VisitorCallback@Remover@?A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180014540 (-VisitorCallback@Remover@-A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DeleteFileW@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x180553510 (-DeleteFileW@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
