/*
 * XREFs of SHGetImageList @ 0x1802B7BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  return __imp_SHGetImageList(iImageList, riid, ppvObj);
}
