/*
 * XREFs of _lambda_1e9c5a6bd2abe7350e189927b7debfec_::_lambda_1e9c5a6bd2abe7350e189927b7debfec_ @ 0x1801C5824
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801C7584 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C6DF0 (-InternalAddRef@-$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_1e9c5a6bd2abe7350e189927b7debfec_::_lambda_1e9c5a6bd2abe7350e189927b7debfec_(
        _QWORD *a1,
        _QWORD *a2)
{
  _OWORD *v2; // r8
  __int64 v3; // r10
  _DWORD *v4; // r9

  *a1 = *a2;
  Microsoft::WRL::ComPtr<DragViewEventSource>::InternalAddRef();
  *(_OWORD *)(v3 + 8) = *v2;
  *(_DWORD *)(v3 + 24) = *v4;
  return v3;
}
