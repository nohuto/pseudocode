/*
 * XREFs of ?OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z @ 0x1804334F0 (-SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z.c)
 *     ?_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x1804356EC (-_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 *     ?_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ @ 0x180437E4C (-_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ.c)
 */

void __fastcall CSaveActionBar::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned __int16 ID; // ax
  unsigned __int16 v7; // si
  DirectUI::Element *v8; // rcx
  __int64 v9; // rax
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // rcx
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  __int64 (*v14)(void); // [rsp+30h] [rbp+8h] BYREF

  CUNCBar::OnListenedEvent((CUNCBar *)this, a2, a3);
  if ( *((_DWORD *)a3 + 5) == 2 && a2 == this[69] )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v14 = (__int64 (*)(void))DirectUI::TouchButton::Click;
    v7 = ID;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v14) )
    {
      if ( v7 == (unsigned __int16)StrToID(L"CommitButton") )
      {
        CSaveActionBar::_FinalizeSaveIMECompositionAndCommit((CSaveActionBar *)(this - 2));
      }
      else if ( v7 == (unsigned __int16)StrToID(L"CloseButton") )
      {
        CObjectWithControllerCallback::_Callback<IActionBarCallback>(
          (__int64)(this + 1),
          (__int64 (__fastcall *)(__int64)) IVirtualDesktopNotification::`vcall'{32,{flat}});
      }
    }
    else
    {
      v14 = DirectUI::TouchSelect::SelectionChange;
      if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v14)
        && v7 == (unsigned __int16)StrToID(L"FileTypes") )
      {
        CSaveActionBar::SetCurrentFilterIndex((CSaveActionBar *)(this + 64), *((_DWORD *)a3 + 13));
      }
    }
  }
  else if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v8 = this[69];
    if ( a2 == v8 )
    {
      v9 = *((_QWORD *)a3 + 1);
      if ( v9 == PickerThemeChangeEventType )
      {
        DirectUI::Element::SetClass(v8, off_18069D040[*((int *)a3 + 8) + 8]);
        v10 = this[85];
        if ( v10 )
          DirectUI::Element::SetClass(v10, off_18069D040[*((int *)a3 + 8)]);
        v11 = this[89];
        if ( v11 )
          DirectUI::Element::SetClass(v11, off_18069D040[*((int *)a3 + 8) + 4]);
        v12 = this[77];
        if ( v12 )
          DirectUI::Element::SetClass(v12, off_18069D040[*((int *)a3 + 8) + 16]);
        v13 = this[93];
        if ( v13 )
          DirectUI::Element::SetClass(v13, off_18069D040[*((int *)a3 + 8) + 20]);
      }
      else if ( v9 == PickerViewStateChangeEventType )
      {
        CSaveActionBar::_UpdateComponentsOnViewStateChange((CSaveActionBar *)(this - 2));
      }
    }
  }
}
