/*
 * XREFs of ?EmitUpdateCommands@CCursorVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetCursorIdCommand@CCursorVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsHardwareCursorEnabledCommand@CCursorVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsSynchronizedCommand@CCursorVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetPositionCommand@CCursorVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetUpdateEventCommand@CCursorVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CCursorVisualMarshaler::EmitUpdateCommands(
        DirectComposition::CCursorVisualMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CVisualMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CCursorVisualMarshaler::EmitSetCursorIdCommand(this, a2)
    && DirectComposition::CCursorVisualMarshaler::EmitSetPositionCommand(this, a2)
    && DirectComposition::CCursorVisualMarshaler::EmitSetIsHardwareCursorEnabledCommand(this, a2)
    && DirectComposition::CCursorVisualMarshaler::EmitSetIsSynchronizedCommand(this, a2) )
  {
    return DirectComposition::CCursorVisualMarshaler::EmitSetUpdateEventCommand(this, a2) != 0;
  }
  return v4;
}
