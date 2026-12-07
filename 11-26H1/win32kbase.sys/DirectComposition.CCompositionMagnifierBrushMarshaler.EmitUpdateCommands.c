/*
 * XREFs of ?EmitUpdateCommands@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetFocusPointCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMagnificationCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetShowCursorCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTrackCursorCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetUseFocusPointCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetUseSmoothingCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 */

char __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CCompositionMagnifierBrushMarshaler::EmitSetMagnificationCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitSetUseSmoothingCommand(this, a2)
    && DirectComposition::CMarshaledArrayBase::ValueTypeMarshal(
         (__int64)this + 64,
         a2,
         *((_DWORD *)this + 8),
         426,
         427,
         4uLL)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitSetTrackCursorCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitSetShowCursorCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitSetFocusPointCommand(this, a2) )
  {
    return DirectComposition::CCompositionMagnifierBrushMarshaler::EmitSetUseFocusPointCommand(this, a2) != 0;
  }
  return v4;
}
