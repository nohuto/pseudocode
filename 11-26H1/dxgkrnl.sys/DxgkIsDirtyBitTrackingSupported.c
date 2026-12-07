/*
 * XREFs of DxgkIsDirtyBitTrackingSupported
 * Callers:
 *     DpiFdoInitializeGpuVirtualization
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkIsDirtyBitTrackingSupported(__int64 a1)
{
  return *(_DWORD *)(a1 + 5248) & 1;
}
