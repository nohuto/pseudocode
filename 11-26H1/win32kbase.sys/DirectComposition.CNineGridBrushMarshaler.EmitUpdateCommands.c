/*
 * XREFs of ?EmitUpdateCommands@CNineGridBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetBottomInsetCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBottomInsetScaleCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsCenterHollowCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetLeftInsetCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetLeftInsetScaleCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRightInsetCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRightInsetScaleCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSourceCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTopInsetCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTopInsetScaleCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CNineGridBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CNineGridBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CNineGridBrushMarshaler::EmitSetLeftInsetCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetTopInsetCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetRightInsetCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetBottomInsetCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetLeftInsetScaleCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetTopInsetScaleCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetRightInsetScaleCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetBottomInsetScaleCommand(this, a2)
    && DirectComposition::CNineGridBrushMarshaler::EmitSetIsCenterHollowCommand(this, a2) )
  {
    return DirectComposition::CNineGridBrushMarshaler::EmitSetSourceCommand(this, a2) != 0;
  }
  return v4;
}
