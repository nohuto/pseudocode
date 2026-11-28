/*
 * XREFs of ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0
 * Callers:
 *     ?OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431B00 (-OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431FD0 (-OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ?OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431EE0 (-OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ @ 0x180435724 (-_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ.c)
 *     ?_HandleAutoCompleteSuggestionSelected@CUNCBar@@IEAAJPEAUSuggestionSelectedEvent@@@Z @ 0x18043605C (-_HandleAutoCompleteSuggestionSelected@CUNCBar@@IEAAJPEAUSuggestionSelectedEvent@@@Z.c)
 *     ?_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ @ 0x1804383C8 (-_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ.c)
 *     ?HandleKeyboardNavigationEvent@UIUNCAutoCompleteList@@QEAAJH@Z @ 0x18043D7AC (-HandleKeyboardNavigationEvent@UIUNCAutoCompleteList@@QEAAJH@Z.c)
 */

void __fastcall CUNCBar::OnListenedEvent(
        UIUNCAutoCompleteList **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned __int16 ID; // ax
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bx
  DirectUI::Element *v9; // rcx
  int v10; // edx
  __int64 (__fastcall *v11)(char *); // [rsp+40h] [rbp+18h] BYREF

  CFloatingBar::OnListenedEvent((CFloatingBar *)this, a2, a3);
  if ( *((_DWORD *)a3 + 5) == 2 && a2 == this[44] )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    v7 = ID;
    if ( operator==((_QWORD *)a3 + 1, &v11) )
    {
      if ( v7 == (unsigned __int16)StrToID(L"UNCBarNavigateButton") )
      {
        CUNCBar::_FinalizeUNCIMECompositionAndNavigate((CUNCBar *)this);
      }
      else if ( v7 == (unsigned __int16)StrToID(L"UNCBarPickerCloseButton") )
      {
        CObjectWithControllerCallback::_Callback<IActionBarCallback>(
          (__int64)(this + 1),
          (__int64 (__fastcall *)(__int64)) IVirtualDesktopNotification::`vcall'{32,{flat}});
      }
    }
    return;
  }
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, &v11) )
    {
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
      if ( v8 != (unsigned __int16)StrToID(L"UNCPath") )
        return;
      v9 = this[39];
      if ( !v9 )
        return;
      if ( !DirectUI::Element::GetVisible(v9) )
        return;
      v10 = *((_DWORD *)a3 + 8);
      if ( ((v10 - 12) & 0xFFFFFFFD) != 0 )
        return;
      UIUNCAutoCompleteList::HandleKeyboardNavigationEvent(this[39], v10);
LABEL_18:
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
  }
  if ( !*((_DWORD *)a3 + 5) )
  {
    if ( *((_QWORD *)a3 + 1) != SuggestionSelectedEvent::SuggestionSelected )
      return;
    CUNCBar::_HandleAutoCompleteSuggestionSelected((CUNCBar *)this, a3);
    goto LABEL_18;
  }
  if ( *((_DWORD *)a3 + 5) == 4 && a2 == this[44] && *((_QWORD *)a3 + 1) == PickerViewStateChangeEventType )
    CUNCBar::_UpdateUNCComponentsOnViewStateChange((CUNCBar *)this);
}
