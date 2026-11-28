/*
 * XREFs of SHGetPathFromIDListW @ 0x1802B7DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  return __imp_SHGetPathFromIDListW(pidl, pszPath);
}
