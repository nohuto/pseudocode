/*
 * XREFs of GreDxgkGetSharedAllocationObjectType
 * Callers:
 *     ?EmitBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?Initialize@CBufferCollectionResource@DirectComposition@@IEAAJPEAPEAX_KU_LUID@@@Z
 *     ?SetHandleArrayProperty@CCaptureRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAPEAX_KPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreDxgkGetSharedAllocationObjectType(__int64 a1)
{
  __int64 DxgkWin32kInterface; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  return (*(__int64 (**)(void))(DxgkWin32kInterface + 480))();
}
