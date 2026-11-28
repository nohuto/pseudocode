/*
 * XREFs of ?OnListenedPropertyChanged@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18043DA90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_FireSuggestionSelectedEvent@UIUNCAutoCompleteList@@AEAAXPEAVElement@DirectUI@@W4AUTOCOMPLETE_SELECTION_OPTIONS@@@Z @ 0x18043DCEC (-_FireSuggestionSelectedEvent@UIUNCAutoCompleteList@@AEAAXPEAVElement@DirectUI@@W4AUTOCOMPLETE_S.c)
 *     ?_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18043DD28 (-_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall UIUNCAutoCompleteList::OnListenedPropertyChanged(
        DirectUI::Selector **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  struct DirectUI::Element *Selection; // rax
  struct DirectUI::Element *v9; // rax

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"Suggestions")
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Selector::SelectionProp) )
  {
    Selection = DirectUI::Selector::GetSelection(this[2]);
    UIUNCAutoCompleteList::_UpdateScrollViewerPosition((UIUNCAutoCompleteList *)(this - 24), Selection);
    v9 = DirectUI::Selector::GetSelection(this[2]);
    UIUNCAutoCompleteList::_FireSuggestionSelectedEvent(this - 24, v9, 0LL);
  }
}
