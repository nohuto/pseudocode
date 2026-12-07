/*
 * XREFs of ?EmitUpdateCommands@CLinearTransferEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetAlphaDisableCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetAlphaSlopeCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetAlphaYInterceptCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlueDisableCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlueSlopeCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlueYInterceptCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetClampOutputCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetGreenDisableCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetGreenSlopeCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetGreenYInterceptCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRedDisableCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRedSlopeCommand@CLinearTransferEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CFilterEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CLinearTransferEffectMarshaler::EmitUpdateCommands(
        DirectComposition::CLinearTransferEffectMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl
  _QWORD *v5; // rcx
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CFilterEffectMarshaler::EmitUpdateCommands(this, a2) )
  {
    if ( (*((_DWORD *)this + 4) & 0x400) != 0 )
    {
      v7 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v7) )
      {
        return v4;
      }
      v5 = v7;
      *(_DWORD *)v7 = 16;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 1) = 564;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 64);
      *((_DWORD *)this + 4) &= ~0x400u;
    }
    if ( DirectComposition::CLinearTransferEffectMarshaler::EmitSetRedSlopeCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetRedDisableCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetGreenYInterceptCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetGreenSlopeCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetGreenDisableCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetBlueYInterceptCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetBlueSlopeCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetBlueDisableCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetAlphaYInterceptCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetAlphaSlopeCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetAlphaDisableCommand(this, a2)
      && DirectComposition::CLinearTransferEffectMarshaler::EmitSetClampOutputCommand(this, a2) )
    {
      return 1;
    }
  }
  return v4;
}
