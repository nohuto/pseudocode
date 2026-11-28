/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801CEAC0
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1801CE950 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801CCF94 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801CE1BC (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_0ec853c9fd3cffb15cbfc81172f333af_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_0ec853c9fd3cffb15cbfc81172f333af_@@@Z @ 0x1801CE1F0 (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_0ec853c9fd3cffb15cbfc81172f333.c)
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@Z @ 0x1801CE2A0 (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d6.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180242984 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18032BB00 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(__int64 a1, unsigned __int16 *a2, __int64 *a3)
{
  __int64 *v6; // rax
  int v7; // edi
  __int64 v8; // r8
  const WCHAR *v9; // rbx
  int v10; // eax
  unsigned __int16 *v11; // rdi
  struct Windows::UI::Popups::IUICommand *v12; // r8
  wchar_t *v13; // rcx
  unsigned __int16 *v14; // r15
  _QWORD *v15; // rax
  int v16; // eax
  volatile int *v17; // rdx
  __int64 v18; // r14
  int v20; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int16 v21; // [rsp+34h] [rbp-35h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-19h] BYREF
  __int64 v26; // [rsp+58h] [rbp-11h]
  HSTRING string[4]; // [rsp+70h] [rbp+7h] BYREF

  v22 = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v6,
         (__int64 *)&v22);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v20);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      v7 = -2147467259;
      memset(string, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             (v20 != 0) + 8903,
             v8,
             (const unsigned __int16 **)&v24,
             &v21) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)string,
                (__int64)v24,
                v21);
        v9 = (const WCHAR *)string[0];
        v7 = v10;
      }
      if ( v7 >= 0 )
      {
        v11 = v22;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v25, v9);
        v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v11 + 56LL))(v11, v25);
        if ( v7 >= 0 )
        {
          v13 = L"UnhideMenuItem";
          if ( !v20 )
            v13 = L"HideMenuItem";
          v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand((ImmersivePopupMenuHelpers *)v13, v22, v12);
          if ( v7 >= 0 )
          {
            v24 = a2;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
            if ( v20 )
            {
              if ( a1 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1);
              v14 = v22;
              v25 = a2;
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
              v26 = a1;
              if ( a1 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
              v15 = Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_0ec853c9fd3cffb15cbfc81172f333af_>(
                      &v23,
                      (__int64)&v25);
            }
            else
            {
              if ( a1 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
              v14 = v22;
              v25 = a2;
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
              v26 = a1;
              if ( a1 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
              v15 = Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_4c5a068b465f6f8dc9821fd61789d688_>(
                      &v23,
                      (__int64)&v25);
            }
            v16 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, *v15);
            v18 = v23;
            v7 = v16;
            if ( v23 )
            {
              v23 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            if ( a1 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                a1,
                v17);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)*a3 + 104LL))(*a3, v22);
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)&v24);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return (unsigned int)v7;
}
