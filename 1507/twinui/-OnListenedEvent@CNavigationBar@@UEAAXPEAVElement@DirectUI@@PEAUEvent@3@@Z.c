/*
 * XREFs of ?OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180441310
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA @ 0x18015A010 (--_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA.c)
 *     ??_9?$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@$BDI@AA @ 0x18015C2E0 (--_9-$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundati.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x18015C330 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     ??$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallback@@EAAJXZ@Z @ 0x180440A84 (--$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallb.c)
 *     ??$_GetCallbackSite@UINavigationBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UINavigationBarCallback@@@WRL@Microsoft@@XZ @ 0x180440AF0 (--$_GetCallbackSite@UINavigationBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIN.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CNavigationBar::OnListenedEvent(
        CNavigationBar *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned __int16 ID; // bx
  struct DirectUI::Element *Root; // rax
  __int64 v7; // rax
  HWND v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  char v14; // al
  struct DirectUI::Element *v15; // rcx
  DirectUI::Element *v16; // rcx
  DirectUI::Element *v17; // rcx
  DirectUI::Element *v18; // rcx
  const unsigned __int16 *v19; // rdx
  DirectUI::Element *v20; // rcx
  DirectUI::Element *v21; // rcx
  DirectUI::Element *v22; // rcx
  DirectUI::Element *v23; // rcx
  DirectUI::Element *v24; // rcx
  DirectUI::Value *String; // rbx
  DirectUI::Element *v26; // rcx
  DirectUI::Value *v27; // rbx
  __int64 (*v28)(void); // [rsp+20h] [rbp-40h] BYREF
  DirectUI::Value *v29[2]; // [rsp+28h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v31[12]; // [rsp+48h] [rbp-18h] BYREF
  int v32; // [rsp+54h] [rbp-Ch]

  v29[1] = (DirectUI::Value *)-2LL;
  if ( *((_DWORD *)a3 + 5) != 2 )
  {
    if ( *((_DWORD *)a3 + 5) != 4 )
      return;
    v15 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
    if ( a2 == v15 && *((_QWORD *)a3 + 1) == PickerThemeChangeEventType )
    {
      *((_DWORD *)this + 5) = *((_DWORD *)a3 + 8);
      v16 = (DirectUI::Element *)*((_QWORD *)this + 19);
      if ( v16 )
        DirectUI::Element::SetClass(v16, (&off_18069D960)[*((int *)a3 + 8)]);
      v17 = (DirectUI::Element *)*((_QWORD *)this + 17);
      if ( v17 )
        DirectUI::Element::SetClass(v17, (&off_18069D960)[*((int *)a3 + 8)]);
      v18 = (DirectUI::Element *)*((_QWORD *)this + 9);
      if ( !v18 )
        return;
      v19 = (&off_18069D940)[*((int *)a3 + 8)];
    }
    else
    {
      if ( *((_QWORD *)a3 + 1) != PickerViewStateChangeEventType
        || a2 != v15 && a2 != *((struct DirectUI::Element **)this + 21) )
      {
        return;
      }
      *((_DWORD *)this + 6) = *((_DWORD *)a3 + 8);
      if ( a2 != v15 )
      {
        v22 = (DirectUI::Element *)*((_QWORD *)this + 21);
        if ( v22 )
          DirectUI::Element::SetClass(v22, (&off_18069D910)[*((int *)a3 + 8)]);
        v23 = (DirectUI::Element *)*((_QWORD *)this + 29);
        if ( v23 )
          DirectUI::Element::SetClass(v23, (&off_18069D930)[*((int *)a3 + 8)]);
        v24 = (DirectUI::Element *)*((_QWORD *)this + 25);
        if ( v24 )
        {
          if ( *((_DWORD *)a3 + 8) == 1 )
          {
            String = DirectUI::Value::CreateString(L"CommandRowButton.Snapped", 0LL);
            v29[0] = 0LL;
            CValuePtr::Release(v29);
            v29[0] = String;
            DirectUI::Element::SetValue(*((DirectUI::Element **)this + 25), DirectUI::Element::CustomProp, 1, String);
            CValuePtr::Release(v29);
          }
          else
          {
            DirectUI::Element::RemoveLocalValue(v24, DirectUI::Element::CustomProp);
          }
        }
        v26 = (DirectUI::Element *)*((_QWORD *)this + 27);
        if ( v26 )
        {
          if ( *((_DWORD *)a3 + 8) == 1 )
          {
            v27 = DirectUI::Value::CreateString(L"CommandRowButton.Snapped", 0LL);
            v29[0] = 0LL;
            CValuePtr::Release(v29);
            v29[0] = v27;
            DirectUI::Element::SetValue(*((DirectUI::Element **)this + 27), DirectUI::Element::CustomProp, 1, v27);
            CValuePtr::Release(v29);
          }
          else
          {
            DirectUI::Element::RemoveLocalValue(v26, DirectUI::Element::CustomProp);
          }
        }
        return;
      }
      if ( v15 )
        DirectUI::Element::SetClass(v15, (&off_18069D8E0)[*((int *)a3 + 8)]);
      v20 = (DirectUI::Element *)*((_QWORD *)this + 31);
      if ( v20 )
        DirectUI::Element::SetClass(v20, (&off_18069D920)[*((int *)a3 + 8)]);
      v21 = (DirectUI::Element *)*((_QWORD *)this + 11);
      if ( v21 )
        DirectUI::Element::SetClass(v21, (&off_18069D8F0)[*((int *)a3 + 8)]);
      v18 = (DirectUI::Element *)*((_QWORD *)this + 13);
      if ( !v18 )
        return;
      v19 = (&off_18069D900)[*((int *)a3 + 8)];
    }
    DirectUI::Element::SetClass(v18, v19);
    return;
  }
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
  v28 = (__int64 (*)(void))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v28) )
  {
    if ( ID == (unsigned __int16)StrToID(L"ScopeTitle") )
    {
      Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)a3);
      v7 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      if ( v7 )
      {
        v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 360LL))(v7);
        if ( GetClientRect(v8, &Rect) )
        {
          DUI_GetRootRelativeBounds(*(_QWORD *)a3, v9, v31);
          v11 = 120;
          if ( *((_DWORD *)this + 6) == 1 )
            v11 = 20;
          v12 = (int)((unsigned __int64)(1374389535LL * (int)(CLauncherSettings::GetScaleFactorForPart(v10, 0) * v11)) >> 32) >> 5;
          v13 = (v12 >> 31) + v12;
          DirectUI::Element::IsRTL(*(DirectUI::Element **)a3);
          if ( v14 )
            LODWORD(v29[0]) = Rect.right - v13;
          else
            LODWORD(v29[0]) = v13 + Rect.left;
          HIDWORD(v29[0]) = v32;
          CObjectWithControllerCallback::_GetCallbackSite<INavigationBarCallback>((__int64)this - 40, (__int64 *)&v28);
          if ( v28 )
             Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}}();
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        }
      }
    }
    else
    {
      if ( ID == (unsigned __int16)StrToID(L"UpButton") )
      {
        DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)a3);
        CObjectWithControllerCallback::_GetCallbackSite<INavigationBarCallback>((__int64)this - 40, (__int64 *)&v28);
        if ( v28 )
           IVirtualDesktopNotification::`vcall'{24,{flat}}();
        goto LABEL_24;
      }
      if ( ID == (unsigned __int16)StrToID(L"SelectAllButton") )
        CObjectWithControllerCallback::_Callback<INavigationBarCallback>(
          (__int64)this - 40,
          (__int64 (__fastcall *)(__int64)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}});
    }
  }
  else
  {
    v28 = DirectUI::TouchSelect::SelectionChange;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v28)
      && ID == (unsigned __int16)StrToID(L"SortOrder") )
    {
      CObjectWithControllerCallback::_GetCallbackSite<INavigationBarCallback>((__int64)this - 40, (__int64 *)&v28);
      if ( v28 )
         Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}}();
      goto LABEL_24;
    }
  }
}
