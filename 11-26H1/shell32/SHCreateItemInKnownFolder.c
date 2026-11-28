/*
 * XREFs of SHCreateItemInKnownFolder @ 0x1802B7730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHCreateItemInKnownFolder(kfid, dwKFFlags, pszItem, riid, ppv);
}
