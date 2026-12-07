/*
 * XREFs of ?EmitUpdateCommands@CAnimationMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitAddTimeEvents@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBeginTime@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCallbackId@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitClearTimeEvents@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetHandoff@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetInstance@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetLegacyTrigger@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetPaused@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetPrimitives@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSeek@CAnimationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CAnimationMarshaler::EmitUpdateCommands(
        DirectComposition::CAnimationMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  DirectComposition::CAnimationMarshaler *v2; // rsi
  char v4; // bl

  v2 = (DirectComposition::CAnimationMarshaler *)((char *)this - 16);
  v4 = 0;
  if ( DirectComposition::CAnimationMarshaler::EmitCallbackId(
         (DirectComposition::CAnimationMarshaler *)((char *)this - 16),
         a2)
    && DirectComposition::CAnimationMarshaler::EmitBeginTime(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitSetLegacyTrigger(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitSetPrimitives(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitSetHandoff(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitSetPaused(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitSetSeek(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitSetInstance(v2, a2)
    && DirectComposition::CAnimationMarshaler::EmitClearTimeEvents(v2, a2) )
  {
    return DirectComposition::CAnimationMarshaler::EmitAddTimeEvents(v2, a2);
  }
  return v4;
}
