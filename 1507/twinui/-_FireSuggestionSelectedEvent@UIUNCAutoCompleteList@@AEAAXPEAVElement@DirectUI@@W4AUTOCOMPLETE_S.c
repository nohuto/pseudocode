/*
 * XREFs of ?_FireSuggestionSelectedEvent@UIUNCAutoCompleteList@@AEAAXPEAVElement@DirectUI@@W4AUTOCOMPLETE_SELECTION_OPTIONS@@@Z @ 0x18043DCEC
 * Callers:
 *     ?OnListenedEvent@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18043DA30 (-OnListenedEvent@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedPropertyChanged@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18043DA90 (-OnListenedPropertyChanged@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 * Callees:
 *     <none>
 */

void __fastcall UIUNCAutoCompleteList::_FireSuggestionSelectedEvent(DirectUI::Element *a1, __int64 a2, int a3)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  bool v6; // [rsp+48h] [rbp-10h]

  v5 = a2;
  v6 = a3 == 1;
  v4 = SuggestionSelectedEvent::SuggestionSelected;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v3, 1, 0);
}
