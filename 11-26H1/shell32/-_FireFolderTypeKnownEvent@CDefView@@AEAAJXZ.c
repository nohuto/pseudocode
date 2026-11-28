/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E07C
 * Callers:
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18003DE84 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180173930 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x18003EA84 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18003FE5C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x180040148 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // r15d
  int v3; // r14d
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, GUID *, __int64 *); // rbx
  LPVOID v6; // rbx
  PWSTR v7; // rdi
  unsigned int LogicalImageSize; // r12d
  enum FOLDERVIEWMODE ViewMode; // r13d
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // cl
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  __int64 v17; // [rsp+60h] [rbp-39h] BYREF
  PWSTR ppszCanonicalName; // [rsp+68h] [rbp-31h] BYREF
  _BYTE propkey[24]; // [rsp+70h] [rbp-29h] BYREF
  PROPERTYKEY v20; // [rsp+88h] [rbp-11h] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 133) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 80), *((_DWORD *)this + 310));
    ppszCanonicalName = 0LL;
    v3 = 0;
    v17 = 0LL;
    v4 = *((_QWORD *)this + 173);
    v5 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    if ( v5(v4, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v17) >= 0 )
    {
      memset(propkey, 0, sizeof(propkey));
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, 0LL, propkey) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)&propkey[20] == 1;
        if ( ppszCanonicalName )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(ppszCanonicalName);
        ppszCanonicalName = 0LL;
        PSGetNameFromPropertyKey((const PROPERTYKEY *const)propkey, &ppszCanonicalName);
      }
    }
    pv = 0LL;
    memset(&v20, 0, sizeof(v20));
    v15 = 0;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, unsigned int *))(**((_QWORD **)this + 173) + 24LL))(
           *((_QWORD *)this + 173),
           &v20,
           &v15) >= 0 )
    {
      if ( pv )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(pv);
      pv = 0LL;
      PSGetNameFromPropertyKey(&v20, (PWSTR *)&pv);
    }
    v6 = pv;
    v7 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 173));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 173));
    if ( FileExplorerTelemetry::IsEnabled(v11, v10) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v12,
        _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderViewModeAndImageSize_(
        v15,
        *((_QWORD *)this + 101),
        (unsigned int)ViewMode,
        LogicalImageSize,
        v7,
        v3,
        v6,
        v15,
        0);
    }
    if ( pv )
      CoTaskMemFree(pv);
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  *((_DWORD *)this + 133) = 1;
  return (unsigned int)v2;
}
