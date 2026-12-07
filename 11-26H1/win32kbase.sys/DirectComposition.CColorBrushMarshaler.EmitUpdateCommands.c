/*
 * XREFs of ?EmitUpdateCommands@CColorBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetAlphaCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlueCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetColorCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetGreenCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRedCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CColorBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CColorBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CColorBrushMarshaler::EmitSetColorCommand(this, a2)
    && DirectComposition::CColorBrushMarshaler::EmitSetRedCommand(this, a2)
    && DirectComposition::CColorBrushMarshaler::EmitSetGreenCommand(this, a2)
    && DirectComposition::CColorBrushMarshaler::EmitSetBlueCommand(this, a2) )
  {
    return DirectComposition::CColorBrushMarshaler::EmitSetAlphaCommand(this, a2) != 0;
  }
  return v4;
}
