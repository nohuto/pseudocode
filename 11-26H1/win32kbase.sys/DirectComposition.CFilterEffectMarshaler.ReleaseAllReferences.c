/*
 * XREFs of ?ReleaseAllReferences@CFilterEffectMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CTableTransferEffectMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?Clear@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAAXXZ
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 */

void __fastcall DirectComposition::CFilterEffectMarshaler::ReleaseAllReferences(char **this, RTL_GENERIC_TABLE *a2)
{
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 10);
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CResourceMarshalerArrayBase *)(this + 13),
    a2,
    1);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 16);
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CResourceMarshalerArrayBase *)(this + 19),
    a2,
    1);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 22);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 25);
  DirectComposition::CMarshaledArray<PositionShift,1885946692,554,555,1>::Clear(this + 28);
}
