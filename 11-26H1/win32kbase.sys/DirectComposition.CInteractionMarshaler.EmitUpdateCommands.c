/*
 * XREFs of ?EmitUpdateCommands@CInteractionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitDisableOutputPrediction@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitHoverPointerSource@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitInputSink@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitManipulation@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitManipulationCaptureList@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitPointerList@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CInteractionConfigurationGroup@DirectComposition@@QEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateFlags@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateRails@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CInteractionMarshaler::EmitUpdateCommands(
        DirectComposition::CInteractionMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CInteractionMarshaler::EmitInputSink(this, a2)
    && DirectComposition::CInteractionMarshaler::EmitPointerList(this, a2)
    && DirectComposition::CInteractionMarshaler::EmitUpdateFlags(this, a2)
    && DirectComposition::CInteractionMarshaler::EmitManipulationCaptureList(this, a2)
    && DirectComposition::CInteractionMarshaler::EmitManipulation(this, a2)
    && DirectComposition::CInteractionMarshaler::EmitUpdateRails(this, a2)
    && DirectComposition::CInteractionConfigurationGroup::EmitUpdateCommands(
         (DirectComposition::CInteractionMarshaler *)((char *)this + 56),
         a2)
    && DirectComposition::CInteractionConfigurationGroup::EmitUpdateCommands(
         (DirectComposition::CInteractionMarshaler *)((char *)this + 160),
         a2)
    && DirectComposition::CInteractionMarshaler::EmitDisableOutputPrediction(this, a2) )
  {
    return DirectComposition::CInteractionMarshaler::EmitHoverPointerSource(this, a2) != 0;
  }
  return v4;
}
