/*
 * XREFs of SHGetDataFromIDListW @ 0x1802B7B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  return __imp_SHGetDataFromIDListW(psf, pidl, nFormat, pv, cb);
}
