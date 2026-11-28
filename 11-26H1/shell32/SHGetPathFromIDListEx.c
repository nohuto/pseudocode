/*
 * XREFs of SHGetPathFromIDListEx @ 0x1802B7D90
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
