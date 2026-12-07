/*
 * XREFs of ?InternalAddRef@?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z
 *     _lambda_1e9c5a6bd2abe7350e189927b7debfec_::_lambda_1e9c5a6bd2abe7350e189927b7debfec_
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::ComPtr<DragViewEventSource>::InternalAddRef(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 52), a2);
  }
  return result;
}
