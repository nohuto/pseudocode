/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803B7120
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1803B6518 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B8970 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18021CD84 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180378978 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18037B6FC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18037B778 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18037B7D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x18037BE00 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  const WCHAR *v2; // rcx
  HRESULT v3; // eax
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  HWND v5; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  IShellItem *psi[2]; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v8[22]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  psi[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)psi) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v8, psi[0]);
    HIDWORD(v8[0]) |= 0x400u;
    v5 = 0LL;
    if ( (int)DUI_GetElementRootHWND(this, &v5) >= 0 )
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v8, v5);
    v6 = 0LL;
    LODWORD(v5) = 2;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                &v6,
                (int *)&v5) >= 0 )
    {
      v2 = (const WCHAR *)L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      *(_DWORD *)(v6 + 152) = 1;
      HIDWORD(v8[0]) |= 0x4000u;
      if ( *((_DWORD *)this + 114) != 8 )
        v2 = L"page=SettingsPagePCSystemDevices";
      v3 = SHStrDupW(v2, &ppwsz);
      v8[9] = (IUnknown *)ppwsz;
      if ( v3 >= 0 )
      {
        if ( v6 )
          v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(v6 + 40);
        else
          v4 = 0LL;
        SafeRelease<IShellItemArray>(v9);
        if ( v4 )
          (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v9);
        CExecuteItem::Execute(v8);
        SafeRelease<IShellItemArray>(v9);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
}
