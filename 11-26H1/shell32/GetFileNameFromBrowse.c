/*
 * XREFs of GetFileNameFromBrowse @ 0x180318900
 * Callers:
 *     BrowseForIconFile @ 0x1802BA480 (BrowseForIconFile.c)
 *     SHELL32_GetFileNameFromBrowse @ 0x18035A020 (SHELL32_GetFileNameFromBrowse.c)
 * Callees:
 *     SHGetFileNameFromBrowse @ 0x180318BE0 (SHGetFileNameFromBrowse.c)
 */

BOOL __stdcall GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  return pszFilePath
      && (int)SHGetFileNameFromBrowse(
                hwnd,
                pszFilePath,
                cchFilePath,
                (unsigned __int16 *)pszWorkingDir,
                (unsigned __int16 *)pszDefExt,
                (unsigned __int16 *)pszFilters,
                (unsigned __int16 *)pszTitle,
                0) >= 0;
}
