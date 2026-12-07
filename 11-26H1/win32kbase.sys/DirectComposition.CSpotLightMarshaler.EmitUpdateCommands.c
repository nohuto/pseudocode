/*
 * XREFs of ?EmitUpdateCommands@CSpotLightMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetDirectionCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetInnerConeAngleCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetInnerConeColorCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetInnerConeIntensityCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetLinearAttenuationCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMaxAttenuationCutoffCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMinAttenuationCutoffCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetOffsetCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetOuterConeAngleCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetOuterConeColorCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetOuterConeIntensityCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetQuadraticAttenuationCommand@CSpotLightMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPositionedLightMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CSpotLightMarshaler::EmitUpdateCommands(
        DirectComposition::CSpotLightMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl
  _QWORD *v5; // rcx
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CPositionedLightMarshaler::EmitUpdateCommands(this, a2) )
  {
    if ( (*((_DWORD *)this + 4) & 0x100) != 0 )
    {
      v7 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v7) )
      {
        return v4;
      }
      v5 = v7;
      *(_DWORD *)v7 = 16;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 1) = 673;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 30);
      *((_DWORD *)this + 4) &= ~0x100u;
    }
    if ( DirectComposition::CSpotLightMarshaler::EmitSetDirectionCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetInnerConeAngleCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetInnerConeColorCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetInnerConeIntensityCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetLinearAttenuationCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetMaxAttenuationCutoffCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetMinAttenuationCutoffCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetOffsetCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetOuterConeAngleCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetOuterConeColorCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetOuterConeIntensityCommand(this, a2)
      && DirectComposition::CSpotLightMarshaler::EmitSetQuadraticAttenuationCommand(this, a2) )
    {
      return 1;
    }
  }
  return v4;
}
