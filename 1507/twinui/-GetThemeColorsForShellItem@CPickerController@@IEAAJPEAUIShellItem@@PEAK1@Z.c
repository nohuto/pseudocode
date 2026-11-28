/*
 * XREFs of ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180415254
 * Callers:
 *     ?_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z @ 0x18041FA58 (-_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18042B7C0 (-OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180414850 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerController::GetThemeColorsForShellItem(
        CPickerController *this,
        struct IShellItem *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int AppID; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  LPVOID v10; // rdi
  int As; // eax
  __int64 v12; // rdx
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  CPickerController *v17; // [rsp+90h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v17 = this;
  *a4 = -1;
  *a3 = -1;
  if ( !(unsigned int)IsHighContrast() && IsApp(a2) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    AppID = GetAppID(a2, (unsigned __int16 **)&pv);
    v8 = AppID;
    if ( AppID < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x34B,
        (__int64)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)AppID);
LABEL_15:
      CoTaskMemFree(pv);
      return v8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v9 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
           &ppv);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x34E,
        (__int64)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)v9);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_15;
    }
    v17 = 0LL;
    v10 = ppv;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
    As = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, GUID *, CPickerController **))(*(_QWORD *)v10 + 32LL))(
           v10,
           0LL,
           pv,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v17);
    v8 = As;
    if ( As < 0 )
    {
      v12 = 849LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)As);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
      goto LABEL_14;
    }
    v14 = PKEY_Tile_Foreground;
    v15 = 5;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v17, &v14, a4);
    v8 = As;
    if ( As < 0 )
    {
      v12 = 850LL;
      goto LABEL_13;
    }
    v14 = PKEY_Tile_Background;
    v15 = 4;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v17, &v14, a3);
    v8 = As;
    if ( As < 0 )
    {
      v12 = 851LL;
      goto LABEL_13;
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
