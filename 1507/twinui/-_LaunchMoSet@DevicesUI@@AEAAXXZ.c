/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805A286C (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180024118 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18026E88C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 */

void __fastcall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  volatile int *v2; // rdx
  const WCHAR *v3; // rcx
  HRESULT v4; // eax
  char *v5; // rdi
  volatile int *v6; // rdx
  CWRLObjectWithGITSite *v7; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-C8h] BYREF
  HWND v9[2]; // [rsp+40h] [rbp-C0h] BYREF
  const CHAR *v10[22]; // [rsp+50h] [rbp-B0h] BYREF
  CDuiRefThread *v11[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  psi = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v10, psi);
    HIDWORD(v10[0]) |= 0x400u;
    if ( (int)DUI_GetElementRootHWND(this, v9) >= 0 )
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v10, v9[0]);
    v7 = 0LL;
    LODWORD(v9[0]) = 2;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                &v7,
                (volatile int *)v9) >= 0 )
    {
      *((_DWORD *)v7 + 32) = 1;
      *((_DWORD *)v7 + 33) = 1;
      v3 = (const WCHAR *)L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      if ( *((_DWORD *)this + 114) != 8 )
        v3 = L"page=SettingsPagePCSystemDevices";
      HIDWORD(v10[0]) |= 0x4000u;
      v4 = SHStrDupW(v3, &ppwsz);
      v10[9] = (const CHAR *)ppwsz;
      if ( v4 >= 0 )
      {
        if ( v7 )
          v5 = (char *)v7 + 32;
        else
          v5 = 0LL;
        SafeRelease<IUnknown>(v11, v2);
        if ( v5 )
          (**(void (__fastcall ***)(char *, GUID *, CDuiRefThread **))v5)(
            v5,
            &GUID_00000000_0000_0000_c000_000000000046,
            v11);
        CExecuteItem::Execute(v10);
        SafeRelease<IUnknown>(v11, v6);
      }
    }
    Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v7, v2);
    CExecuteItem::~CExecuteItem((LPVOID *)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
}
