/*
 * XREFs of ?EmitUpdateCommands@CColorMatrixEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetAlphaModeCommand@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetClampOutputCommand@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix12Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix13Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix14Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix21Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix22Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix23Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix24Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix31Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix32Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix33Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix34Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix41Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix42Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix43Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix44Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix51Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix52Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix53Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMatrix54Command@CColorMatrixEffectMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CFilterEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CColorMatrixEffectMarshaler::EmitUpdateCommands(
        DirectComposition::CColorMatrixEffectMarshaler *this,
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
      *((_DWORD *)v5 + 1) = 398;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 64);
      *((_DWORD *)this + 4) &= ~0x400u;
    }
    if ( DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix12Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix13Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix14Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix21Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix22Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix23Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix24Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix31Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix32Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix33Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix34Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix41Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix42Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix43Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix44Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix51Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix52Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix53Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetMatrix54Command(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetAlphaModeCommand(this, a2)
      && DirectComposition::CColorMatrixEffectMarshaler::EmitSetClampOutputCommand(this, a2) )
    {
      return 1;
    }
  }
  return v4;
}
