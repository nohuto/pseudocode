/*
 * XREFs of DxgkPinFrameBufferForSave2CB
 * Callers:
 *     <none>
 * Callees:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     DpiGetDxgAdapter
 */

__int64 __fastcall DxgkPinFrameBufferForSave2CB(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  DXGADAPTER *DxgAdapter; // rax

  v3 = 2 * (*(_DWORD *)(a2 + 16) & 1);
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  return DXGADAPTER::PinFrameBufferForSave(
           DxgAdapter,
           *(_DWORD *)a2,
           *(_QWORD *)(a2 + 8),
           v3,
           0LL,
           (struct _DXGK_ADL **)(a2 + 24));
}
