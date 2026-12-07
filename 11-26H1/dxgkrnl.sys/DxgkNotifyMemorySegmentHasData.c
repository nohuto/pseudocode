/*
 * XREFs of ?DxgkNotifyMemorySegmentHasData@@YAJQEAXIE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyMemorySegmentHasData@DXGADAPTER@@QEAAJIE@Z
 *     DpiGetDxgAdapter
 */

__int64 __fastcall DxgkNotifyMemorySegmentHasData(__int64 a1, unsigned int a2, char a3)
{
  DXGADAPTER *DxgAdapter; // rax

  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  return DXGADAPTER::NotifyMemorySegmentHasData(DxgAdapter, a2, a3);
}
