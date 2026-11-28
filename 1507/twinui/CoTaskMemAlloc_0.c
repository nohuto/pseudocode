/*
 * XREFs of CoTaskMemAlloc_0 @ 0x18013BB82
 * Callers:
 *     InitPropVariantFromPropVariantDSA @ 0x1805462B8 (InitPropVariantFromPropVariantDSA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall CoTaskMemAlloc_0(SIZE_T cb)
{
  return CoTaskMemAlloc(cb);
}
