/*
 * XREFs of ?OnListenedEvent@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18043DA30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FireSuggestionSelectedEvent@UIUNCAutoCompleteList@@AEAAXPEAVElement@DirectUI@@W4AUTOCOMPLETE_SELECTION_OPTIONS@@@Z @ 0x18043DCEC (-_FireSuggestionSelectedEvent@UIUNCAutoCompleteList@@AEAAXPEAVElement@DirectUI@@W4AUTOCOMPLETE_S.c)
 */

void __fastcall UIUNCAutoCompleteList::OnListenedEvent(
        UIUNCAutoCompleteList *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v5)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v5) )
      UIUNCAutoCompleteList::_FireSuggestionSelectedEvent((char *)this - 192, *(_QWORD *)a3, 1LL);
  }
}
