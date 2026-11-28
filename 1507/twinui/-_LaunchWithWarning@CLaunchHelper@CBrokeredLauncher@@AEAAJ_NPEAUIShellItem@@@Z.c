/*
 * XREFs of ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8F58
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E75B0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1800219E4 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     AssociationWarningPrompt @ 0x1801EAD9C (AssociationWarningPrompt.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1805347F0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(
        IUnknown **this,
        char a2,
        struct IShellItem *a3)
{
  enum _SIGDN v5; // edx
  enum URL_PART v6; // r8d
  int UrlPartFromShellItemName; // eax
  int v8; // ebx
  PROPERTYKEY v10; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]
  __int64 v16; // [rsp+78h] [rbp-8h]
  __int64 v17; // [rsp+B8h] [rbp+38h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( !a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a3->lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &v14) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName(a3, v5, v6, &v11);
LABEL_6:
      v8 = UrlPartFromShellItemName;
      goto LABEL_10;
    }
    if ( (unsigned int)IShellItem_IsFolder(a3) )
    {
      UrlPartFromShellItemName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)&v11,
                                   (__int64)L"Folder",
                                   0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_6;
    }
  }
  v17 = 0LL;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v17, a3, 8u);
  if ( v8 >= 0 )
  {
    v10 = PKEY_FileExtension;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v8 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v17,
           (__int128 *)&v10,
           (LARGE_INTEGER *)&v11);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
LABEL_10:
  if ( v8 >= 0 )
  {
    v8 = AssociationWarningPrompt(this[1], (unsigned __int16 *)*this);
    if ( v8 >= 0 )
      v8 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, a3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v8;
}
