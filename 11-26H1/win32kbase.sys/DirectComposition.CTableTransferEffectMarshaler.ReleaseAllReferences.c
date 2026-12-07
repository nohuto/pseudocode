/*
 * XREFs of ?ReleaseAllReferences@CTableTransferEffectMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAAXXZ
 *     ?ReleaseAllReferences@CFilterEffectMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 */

void __fastcall DirectComposition::CTableTransferEffectMarshaler::ReleaseAllReferences(
        char **this,
        RTL_GENERIC_TABLE *a2)
{
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 33);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 36);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 39);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 42);
  DirectComposition::CFilterEffectMarshaler::ReleaseAllReferences(this, a2);
}
