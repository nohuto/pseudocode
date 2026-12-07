/*
 * XREFs of ?EmitUpdateCommands@CColorGradientStopMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetColorCommand@CColorGradientStopMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetOffsetCommand@CColorGradientStopMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CColorGradientStopMarshaler::EmitUpdateCommands(
        DirectComposition::CColorGradientStopMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CColorGradientStopMarshaler::EmitSetOffsetCommand(this, a2) )
  {
    return DirectComposition::CColorGradientStopMarshaler::EmitSetColorCommand(this, a2) != 0;
  }
  return v4;
}
