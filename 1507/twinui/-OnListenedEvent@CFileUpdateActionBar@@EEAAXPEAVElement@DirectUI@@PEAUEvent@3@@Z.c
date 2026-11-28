/*
 * XREFs of ?OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431D60
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ?OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431EE0 (-OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_UpdateComponentsOnViewStateChange@CFileUpdateActionBar@@AEAAXXZ @ 0x180437DC4 (-_UpdateComponentsOnViewStateChange@CFileUpdateActionBar@@AEAAXXZ.c)
 */

void __fastcall CFileUpdateActionBar::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v6; // rbx
  unsigned __int16 ID; // di
  __int64 (*v8)(); // rdx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // di
  DirectUI::Element *v11; // rbx
  __int64 v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v15; // rcx
  DirectUI::Element *v16; // rcx
  __int64 (__fastcall *v17)(char *); // [rsp+30h] [rbp+8h] BYREF

  CFloatingBar::OnListenedEvent((CFloatingBar *)this, a2, a3);
  if ( *((_DWORD *)a3 + 5) == 2
    && (v17 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click, operator==((_QWORD *)a3 + 1, &v17)) )
  {
    v6 = this[32];
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    if ( ID == DirectUI::Element::GetID(v6) )
    {
      v8 =  IVirtualDesktopNotification::`vcall'{32,{flat}};
    }
    else
    {
      v9 = this[36];
      v10 = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
      if ( v10 != DirectUI::Element::GetID(v9) )
        return;
      v8 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
    }
    CObjectWithControllerCallback::_Callback<IActionBarCallback>(
      (__int64)(this + 1),
      (__int64 (__fastcall *)(__int64))v8);
  }
  else if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v11 = this[40];
    if ( a2 == v11 )
    {
      v12 = *((_QWORD *)a3 + 1);
      if ( v12 == PickerThemeChangeEventType )
      {
        v13 = StrToID(L"FileUpdateBar");
        Descendent = DirectUI::Element::FindDescendent(v11, v13);
        if ( Descendent )
          DirectUI::Element::SetClass(Descendent, off_18069D040[*((int *)a3 + 8) + 12]);
        v15 = this[36];
        if ( v15 )
          DirectUI::Element::SetClass(v15, off_18069D040[*((int *)a3 + 8)]);
        v16 = this[32];
        if ( v16 )
          DirectUI::Element::SetClass(v16, off_18069D040[*((int *)a3 + 8) + 4]);
      }
      else if ( v12 == PickerViewStateChangeEventType )
      {
        CFileUpdateActionBar::_UpdateComponentsOnViewStateChange((CFileUpdateActionBar *)(this - 2));
      }
    }
  }
}
