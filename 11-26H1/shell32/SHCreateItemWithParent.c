/*
 * XREFs of SHCreateItemWithParent @ 0x1802B7750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateItemWithParent(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppvItem)
{
  return __imp_SHCreateItemWithParent(pidlParent, psfParent, pidl, riid, ppvItem);
}
