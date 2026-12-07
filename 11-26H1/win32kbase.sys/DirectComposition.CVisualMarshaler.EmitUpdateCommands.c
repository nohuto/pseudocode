/*
 * XREFs of ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCursorVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CLayerVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CRedirectVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CSceneVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CShapeVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CSpriteVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CSuperWetInkVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CWindowNodeMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EmitBlurredWallpaperSurface@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBlurredWallpaperSurfaceRect@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitClip@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitContent@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitContextOverrides@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitEffect@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitForceLowColor@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitHeatMapMode@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitInsertChildren@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitInteraction@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitOffset@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitOpacity@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitOptions@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitPendingRemoves@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitProtection@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitRedrawRegion@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitRelativeOffset@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitRelativeSize@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitRemoveAllChildren@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitRenderOptions@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitResampleMode@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSize@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitTouchTargetRect@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitTransform@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitTransformParent@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitVisible@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitWindowBackgroundTreatment@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CVisualMarshaler::EmitUpdateCommands(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CVisualMarshaler::EmitPendingRemoves(this, a2)
    && DirectComposition::CVisualMarshaler::EmitRemoveAllChildren(this, a2)
    && DirectComposition::CVisualMarshaler::EmitInsertChildren(this, a2)
    && DirectComposition::CVisualMarshaler::EmitOffset(this, a2)
    && DirectComposition::CVisualMarshaler::EmitSize(this, a2)
    && DirectComposition::CVisualMarshaler::EmitRelativeOffset(this, a2)
    && DirectComposition::CVisualMarshaler::EmitRelativeSize(this, a2)
    && DirectComposition::CVisualMarshaler::EmitTransform(this, a2)
    && DirectComposition::CVisualMarshaler::EmitTransformParent(this, a2)
    && DirectComposition::CVisualMarshaler::EmitEffect(this, a2)
    && DirectComposition::CVisualMarshaler::EmitWindowBackgroundTreatment(this, a2)
    && DirectComposition::CVisualMarshaler::EmitBlurredWallpaperSurface(this, a2)
    && DirectComposition::CVisualMarshaler::EmitBlurredWallpaperSurfaceRect(this, a2)
    && DirectComposition::CVisualMarshaler::EmitTouchTargetRect(this, a2)
    && DirectComposition::CVisualMarshaler::EmitClip(this, a2)
    && DirectComposition::CVisualMarshaler::EmitContent(this, a2)
    && DirectComposition::CVisualMarshaler::EmitRenderOptions(this, a2)
    && DirectComposition::CVisualMarshaler::EmitOptions(this, a2)
    && DirectComposition::CVisualMarshaler::EmitProtection(this, a2)
    && DirectComposition::CVisualMarshaler::EmitRedrawRegion(this, a2)
    && DirectComposition::CVisualMarshaler::EmitHeatMapMode(this, a2)
    && DirectComposition::CVisualMarshaler::EmitInteraction(this, a2)
    && DirectComposition::CVisualMarshaler::EmitOpacity(this, a2)
    && DirectComposition::CVisualMarshaler::EmitVisible(this, a2)
    && DirectComposition::CVisualMarshaler::EmitForceLowColor(this, a2)
    && DirectComposition::CVisualMarshaler::EmitResampleMode(this, a2) )
  {
    return DirectComposition::CVisualMarshaler::EmitContextOverrides(this, a2) != 0;
  }
  return v4;
}
