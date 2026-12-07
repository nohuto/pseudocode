/*
 * XREFs of DxgkUnpinFrameBufferForSaveCB
 * Callers:
 *     <none>
 * Callees:
 *     ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 *     DpiGetDxgAdapter
 */

__int64 __fastcall DxgkUnpinFrameBufferForSaveCB(__int64 a1, unsigned int *a2)
{
  DXGADAPTER *DxgAdapter; // rax
  __int64 v4; // r8

  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  return DXGADAPTER::UnpinFrameBufferForSave(DxgAdapter, *a2, v4);
}
