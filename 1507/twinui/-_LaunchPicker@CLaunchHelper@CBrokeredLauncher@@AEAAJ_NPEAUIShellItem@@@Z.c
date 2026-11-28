/*
 * XREFs of ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8DB8
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E75B0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801E18B8 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchPicker(
        struct IUnknown **this,
        char a2,
        struct IShellItem *a3)
{
  volatile int *v5; // rdx
  unsigned int v6; // ebx
  volatile int *v7; // rdx
  const WCHAR *v8; // r9
  struct IUnknown *v9; // r8
  _QWORD v11[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v12; // [rsp+40h] [rbp-40h] BYREF
  LARGE_INTEGER v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  struct IUnknown *v16; // [rsp+A8h] [rbp+28h] BYREF

  v11[1] = -2LL;
  v16 = 0LL;
  if ( a2 )
  {
    v11[0] = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v11, a3, 8u) >= 0 )
    {
      v13.QuadPart = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v12 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v11, (__int128 *)&v12, &v13) >= 0
        && v13.QuadPart
        && *(_WORD *)v13.QuadPart )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, v5);
        Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IUnknown,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions * &>(
          &v16,
          (const unsigned __int16 **)&v13,
          this + 2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v11);
  }
  else if ( (unsigned int)IShellItem_IsFolder(a3) )
  {
    v6 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFFu);
    goto LABEL_16;
  }
  v8 = (const WCHAR *)L"OpenWithSetDefaultOn";
  if ( *((_BYTE *)this + 58) )
    v8 = 0LL;
  v9 = v16;
  if ( !v16 )
    v9 = this[2];
  v6 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, a3, v9, v8, L"Unknown", 0LL);
LABEL_16:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, v7);
  return v6;
}
