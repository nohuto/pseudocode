/*
 * XREFs of ?EmitUpdateCommands@CWindowNodeMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetAlphaMarginsCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetContentRelativeClientRectCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetContentRelativeWindowRectCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetContentSizeCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetExtendedBoundsCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetFlipExSurfaceClipCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetFlipExSurfaceCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsClipToDirtyCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsComposeOnceCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsCursorCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsLayoutRTLCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMaximizedClipMarginsCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetProcessAttributionCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSourceModificationsCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSpriteBitmapCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSpriteClipCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSpriteHandleCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetWindowHandleCommand@CWindowNodeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CWindowNodeMarshaler::EmitUpdateCommands(
        DirectComposition::CWindowNodeMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CVisualMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetAlphaMarginsCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetContentRelativeClientRectCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetContentRelativeWindowRectCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetContentSizeCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetExtendedBoundsCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetFlipExSurfaceCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetFlipExSurfaceClipCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetIsClipToDirtyCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetIsComposeOnceCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetIsCursorCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetIsLayoutRTLCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetMaximizedClipMarginsCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetProcessAttributionCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetSourceModificationsCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetSpriteBitmapCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetSpriteClipCommand(this, a2)
    && DirectComposition::CWindowNodeMarshaler::EmitSetSpriteHandleCommand(this, a2) )
  {
    return DirectComposition::CWindowNodeMarshaler::EmitSetWindowHandleCommand(this, a2) != 0;
  }
  return v4;
}
