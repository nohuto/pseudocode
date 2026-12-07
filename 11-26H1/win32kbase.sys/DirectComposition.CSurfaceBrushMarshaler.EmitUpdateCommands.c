/*
 * XREFs of ?EmitUpdateCommands@CSurfaceBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetHorizontalAlignmentCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetInterpolationModeCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsAtlasSurfaceCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSnapToPixelsCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetStretchModeCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSuperDownSampleCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSurfaceCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSurfaceContentRectCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSurfaceDirtyRectCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTransformCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetVerticalAlignmentCommand@CSurfaceBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CSurfaceBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CSurfaceBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CSurfaceBrushMarshaler::EmitSetIsAtlasSurfaceCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetSurfaceDirtyRectCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetSurfaceCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetSurfaceContentRectCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetHorizontalAlignmentCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetVerticalAlignmentCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetStretchModeCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetInterpolationModeCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetTransformCommand(this, a2)
    && DirectComposition::CSurfaceBrushMarshaler::EmitSetSnapToPixelsCommand(this, a2) )
  {
    return DirectComposition::CSurfaceBrushMarshaler::EmitSetSuperDownSampleCommand(this, a2) != 0;
  }
  return v4;
}
