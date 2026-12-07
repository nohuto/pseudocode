/*
 * XREFs of ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CAnimationControllerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CAnimationTriggerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CComponentTransform2DMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CComponentTransform3DMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CDropShadowMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CEffectGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CFilterEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CGeometryMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CProjectedShadowCasterMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CProjectedShadowReceiverMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CProjectedShadowSceneMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CRotateTransform3DMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CRotateTransformMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CScaleTransform3DMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CScaleTransformMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CSkewTransformMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CTransform3DGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CTransformGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CTranslateTransform3DMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CTranslateTransformMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CVisualCaptureMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 */

char __fastcall DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(
        DirectComposition::CPropertyChangeResourceMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int *v2; // rdi
  char v3; // bl
  int v4; // eax
  struct DirectComposition::CBatch *BatchFragment; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct DirectComposition::CBatch **v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  _QWORD *v17; // rcx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = (int *)((char *)this + 16);
  v3 = 0;
  v4 = *((_DWORD *)this + 4);
  if ( (v4 & 0x40) != 0 )
  {
    BatchFragment = (struct DirectComposition::CBatch *)*a2;
    v8 = *((_QWORD *)BatchFragment + 17);
    v9 = *(_QWORD *)(v8 + 40);
    if ( (unsigned __int64)(4096 - v9) < 0x10
      || (v10 = *(_QWORD *)(v8 + 56), *(_QWORD *)(v8 + 40) = v9 + 16, (v11 = v9 + v10) == 0) )
    {
      v12 = *a2;
      BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                        (*a2)[1],
                        *((_DWORD *)*a2 + 4),
                        (_BYTE)(*a2)[4] & 1,
                        1,
                        0);
      if ( !BatchFragment )
      {
        return v3;
      }
      *((_BYTE *)v12[17] + 64) = 0;
      *v12 = BatchFragment;
      *a2 = (struct DirectComposition::CBatch **)BatchFragment;
      v13 = *((_QWORD *)BatchFragment + 17);
      v14 = *(_QWORD *)(v13 + 40);
      if ( (unsigned __int64)(4096 - v14) < 0x10
        || (v15 = *(_QWORD *)(v13 + 56), *(_QWORD *)(v13 + 40) = v14 + 16, (v11 = v14 + v15) == 0) )
      {
        KeBugCheck(0xC000000D);
      }
      v2 = (int *)((char *)this + 16);
    }
    *((_QWORD *)BatchFragment + 19) += 16LL;
    *(_DWORD *)v11 = 16;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_DWORD *)(v11 + 4) = 181;
    *(_DWORD *)(v11 + 8) = *((_DWORD *)this + 8);
    *(_DWORD *)(v11 + 12) = *((_DWORD *)this + 14);
    *v2 &= ~0x40u;
    v4 = *v2;
  }
  if ( (v4 & 0x80u) != 0 )
  {
    v18 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v18) )
    {
      return v3;
    }
    v17 = v18;
    *(_DWORD *)v18 = 16;
    v17[1] = 0LL;
    *((_DWORD *)v17 + 1) = 233;
    *((_DWORD *)v17 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v17 + 3) = *((_DWORD *)this + 16);
    *v2 &= ~0x80u;
  }
  return 1;
}
