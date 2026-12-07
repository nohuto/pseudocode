/*
 * XREFs of ?ReleaseAllReferences@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 */

void __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::ReleaseAllReferences(
        char **this,
        struct DirectComposition::CApplicationChannel *a2)
{
  DirectComposition::CMarshaledArrayBase::Clear(this + 8, 1);
}
