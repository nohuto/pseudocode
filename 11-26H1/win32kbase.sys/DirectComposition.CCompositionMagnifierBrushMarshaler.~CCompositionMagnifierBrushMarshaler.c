/*
 * XREFs of ??1CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_GCCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 */

void __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::~CCompositionMagnifierBrushMarshaler(
        char **this)
{
  DirectComposition::CMarshaledArrayBase::Clear(this + 8, 0);
}
