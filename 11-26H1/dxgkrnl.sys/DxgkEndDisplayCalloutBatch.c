/*
 * XREFs of DxgkEndDisplayCalloutBatch
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?EndDisplayCalloutBatch@ADAPTER_DISPLAY@@QEAAJXZ
 */

__int64 __fastcall DxgkEndDisplayCalloutBatch(__int64 a1)
{
  return ADAPTER_DISPLAY::EndDisplayCalloutBatch(*(struct _LIST_ENTRY **)(a1 + 3232));
}
