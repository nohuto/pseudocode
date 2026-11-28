/*
 * XREFs of SHGetPathFromIDListA @ 0x1802B7D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  return __imp_SHGetPathFromIDListA(pidl, pszPath);
}
