/*
 * XREFs of DxgkStartDisplayCalloutBatch
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?StartDisplayCalloutBatch@ADAPTER_DISPLAY@@QEAAJXZ
 */

__int64 __fastcall DxgkStartDisplayCalloutBatch(__int64 a1)
{
  return ADAPTER_DISPLAY::StartDisplayCalloutBatch(*(ADAPTER_DISPLAY **)(a1 + 3232));
}
