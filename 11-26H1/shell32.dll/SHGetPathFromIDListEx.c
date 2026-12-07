/*
 * XREFs of SHGetPathFromIDListEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  return __imp_SHGetPathFromIDListEx(pidl, pszPath, cchPath, uOpts);
}
