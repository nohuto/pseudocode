/*
 * XREFs of AssocCreateForClasses
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall AssocCreateForClasses(
        const ASSOCIATIONELEMENT *rgClasses,
        ULONG cClasses,
        const IID *const riid,
        void **ppv)
{
  return __imp_AssocCreateForClasses(rgClasses, cClasses, riid, ppv);
}
