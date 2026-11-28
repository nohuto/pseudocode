/*
 * XREFs of SHBindToObject @ 0x1802B74D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHBindToObject(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHBindToObject(psf, pidl, pbc, riid, ppv);
}
