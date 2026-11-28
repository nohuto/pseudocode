/*
 * XREFs of CoTaskMemAlloc_0 @ 0x18000D90E
 * Callers:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801EF434 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     InitPropVariantFromPropVariantDSA @ 0x1802567C8 (InitPropVariantFromPropVariantDSA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall CoTaskMemAlloc_0(SIZE_T cb)
{
  return CoTaskMemAlloc(cb);
}
