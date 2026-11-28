/*
 * XREFs of ?OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ??$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJXZ@Z @ 0x18042FF24 (--$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarC.c)
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790 (-_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z.c)
 *     ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28 (-_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBasketActionBar::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned __int16 ID; // bx
  char *v7; // rcx
  __int64 (*v8)(); // rdx
  __int64 v9; // rax
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // rcx
  DirectUI::Value *String; // rbx
  __int64 (__fastcall *v13)(char *); // [rsp+50h] [rbp+20h] BYREF
  DirectUI::Value *v14; // [rsp+60h] [rbp+30h] BYREF

  CUNCBar::OnListenedEvent((CUNCBar *)this, a2, a3);
  if ( *((_DWORD *)a3 + 5) == 2 && a2 == this[74] )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v13 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, &v13) )
      return;
    if ( ID == (unsigned __int16)StrToID(L"CommitButton") )
    {
      if ( (int)CBasketActionBar::_IsBasketEmpty((CBasketActionBar *)(this - 2), (bool *)&v13) < 0 )
        return;
      v7 = (char *)(this + 1);
      if ( (_BYTE)v13 )
      {
        CObjectWithControllerCallback::_Callback<IBasketActionBarCallback>(
          (__int64)v7,
          (__int64 (__fastcall *)(__int64)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}});
        return;
      }
      v8 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
    }
    else
    {
      if ( ID != (unsigned __int16)StrToID(L"CloseButton") )
        return;
      v7 = (char *)(this + 1);
      v8 =  IVirtualDesktopNotification::`vcall'{32,{flat}};
    }
    CObjectWithControllerCallback::_Callback<IActionBarCallback>((__int64)v7, (__int64 (__fastcall *)(__int64))v8);
  }
  else if ( *((_DWORD *)a3 + 5) == 4 && a2 == this[74] )
  {
    v9 = *((_QWORD *)a3 + 1);
    if ( v9 == PickerThemeChangeEventType )
    {
      v13 = 0LL;
      if ( this[103] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( (**(int (__fastcall ***)(DirectUI::Element *, GUID *, __int64 (__fastcall **)(char *)))this[103])(
               this[103],
               &GUID_54d038e8_3488_49a3_a401_3572594046b8,
               &v13) >= 0 )
          (*(void (__fastcall **)(__int64 (__fastcall *)(char *), _QWORD))(*(_QWORD *)v13 + 24LL))(
            v13,
            *((unsigned int *)a3 + 8));
      }
      v10 = this[82];
      if ( v10 )
        DirectUI::Element::SetClass(v10, off_18069D040[*((int *)a3 + 8)]);
      v11 = this[88];
      if ( v11 )
        DirectUI::Element::SetClass(v11, off_18069D040[*((int *)a3 + 8) + 4]);
      if ( this[74] )
      {
        String = DirectUI::Value::CreateString(off_18069D040[*((int *)a3 + 8) + 24], 0LL);
        v14 = 0LL;
        CValuePtr::Release(&v14);
        v14 = String;
        DirectUI::Element::SetValue(this[74], DirectUI::Element::CustomProp, 1, String);
        CValuePtr::Release(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    else if ( v9 == PickerViewStateChangeEventType )
    {
      CBasketActionBar::_UpdateBasketComponentsOnViewStateChange((CBasketActionBar *)(this - 2));
    }
  }
}
