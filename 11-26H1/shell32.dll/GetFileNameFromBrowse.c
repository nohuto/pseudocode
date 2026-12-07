/*
 * XREFs of GetFileNameFromBrowse
 * Callers:
 *     BrowseForIconFile
 *     SHELL32_GetFileNameFromBrowse
 * Callees:
 *     SHGetFileNameFromBrowse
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
