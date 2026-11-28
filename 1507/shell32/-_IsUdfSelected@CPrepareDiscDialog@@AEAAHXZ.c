/*
 * XREFs of ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x180478894
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804783A0 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180478BB4 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPrepareDiscDialog::_IsUdfSelected(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v3 = StrToID(L"udf", a2);
  Descendent = DirectUI::Element::FindDescendent(this[3], v3);
  return DirectUI::Element::GetSelected(Descendent);
}
