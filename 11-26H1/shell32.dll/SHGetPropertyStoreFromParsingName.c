/*
 * XREFs of SHGetPropertyStoreFromParsingName
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetPropertyStoreFromParsingName(
        PCWSTR pszPath,
        IBindCtx *pbc,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHGetPropertyStoreFromParsingName(pszPath, pbc, flags, riid, ppv);
}
