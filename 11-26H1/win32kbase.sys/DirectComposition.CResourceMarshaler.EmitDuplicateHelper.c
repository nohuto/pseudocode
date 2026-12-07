/*
 * XREFs of ?EmitDuplicateHelper@CResourceMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@VResourceHandle@@@Z
 * Callers:
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCDistantLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCInteractionMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCMatrixTransform3DMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCMatrixTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCPointLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCPrimitiveColorMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCRemoteAppRenderTargetMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$0A@@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCSpotLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCVisualGroupMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCVisualReferenceControllerMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCVisualSurfaceMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@CCrossChannelChildVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@CCrossChannelParentVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

char __fastcall DirectComposition::CResourceMarshaler::EmitDuplicateHelper(
        __int64 a1,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  struct DirectComposition::CBatch *v6; // rdi
  __int64 v7; // rbp
  int v8; // edi
  int v9; // ebx
  char *v10; // rcx
  void *v12; // [rsp+48h] [rbp+10h] BYREF

  v6 = (*a2)[1];
  v7 = *((_QWORD *)v6 + 5);
  if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0xCuLL, 0LL) )
  {
    return 0;
  }
  v8 = *((_DWORD *)v6 + 7);
  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*(_QWORD *)(v7 + 152) + 32LL));
  v9 = DirectComposition::CSystemChannel::BeginDuplicateResource(
         *(DirectComposition::CApplicationChannel **)(v7 + 152),
         a3,
         v8);
  DirectComposition::CChannel::Unlock(*(DirectComposition::CChannel **)(v7 + 152));
  if ( v9 < 0 )
  {
    return 0;
  }
  v12 = 0LL;
  DirectComposition::CBatch::EnsureBatchBuffer(a2, 0xCuLL, &v12);
  v10 = (char *)v12;
  *(_DWORD *)v12 = 12;
  *(_QWORD *)(v10 + 4) = 0LL;
  *((_DWORD *)v10 + 1) = 36;
  *((_DWORD *)v10 + 2) = *(_DWORD *)(a1 + 32);
  return 1;
}
