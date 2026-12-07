/*
 * XREFs of SHCreateShellItemArray
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
HRESULT __stdcall SHCreateShellItemArray(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psf,
        UINT cidl,
        LPCITEMIDLIST *ppidl,
        IShellItemArray **ppsiItemArray)
{
  return STORAGE_SHCreateShellItemArray((__int64)pidlParent, (__int64)psf, *(__int64 *)&cidl);
}
