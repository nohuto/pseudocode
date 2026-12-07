/*
 * XREFs of DxgkGetDriverVersionNoLock
 * Callers:
 *     DpiMdmProcessStartAdapter
 *     DpiQueryIntegratedDescriptorWrapper
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkGetDriverVersionNoLock(__int64 a1)
{
  return *(unsigned int *)(a1 + 3116);
}
