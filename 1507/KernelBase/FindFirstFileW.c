/*
 * XREFs of FindFirstFileW @ 0x180020FC0
 * Callers:
 *     GetLongPathNameW @ 0x180008C90 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18000AF50 (GetShortPathNameW.c)
 *     GetInstalledMUILanguages @ 0x180070370 (GetInstalledMUILanguages.c)
 *     ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800B5450 (-FindFirstFileW@Remover@-A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800B59D0 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 * Callees:
 *     FindFirstFileExW @ 0x1800208F0 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
