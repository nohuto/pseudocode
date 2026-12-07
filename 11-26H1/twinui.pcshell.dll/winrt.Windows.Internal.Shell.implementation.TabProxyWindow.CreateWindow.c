/*
 * XREFs of ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_472a7092c1a4414452e48170d805fed1___::Invoke
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DestroyWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterTaskbarGlom@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowIconAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?TabChanged@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UWindowTabView@Shell@UI@Internal@Windows@winrt@@UWindowTabViewPropertyChangedEventArgs@23456@@Foundation@Windows@3@@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::CreateWindow(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this)
{
  int v2; // edi
  __int64 **v3; // r14
  winrt::hstring *v4; // rax
  const WCHAR *v5; // rax
  const char *v6; // r9
  HWND v7; // rcx
  __int64 result; // rax
  const char *v9; // r9
  __int64 v10; // rdx
  unsigned int LastError; // edi
  HRESULT v12; // eax
  HRESULT v13; // r15d
  HRESULT v14; // esi
  __int64 v15; // rdx
  LONG WindowLongW; // eax
  const struct winrt::hstring *v17; // rax
  _QWORD *v18; // rax
  void (__fastcall ****v19)(_QWORD, __int64 *, __int64 *); // rax
  char v20; // di
  void (__fastcall ***v21)(_QWORD, __int64 *, __int64 *); // rsi
  const char *v22; // r9
  const char *v23; // r9
  __int64 v24; // [rsp+20h] [rbp-A8h]
  __int64 v25; // [rsp+28h] [rbp-A0h]
  __int64 v26; // [rsp+30h] [rbp-98h]
  __int64 v27; // [rsp+38h] [rbp-90h]
  __int64 v28; // [rsp+60h] [rbp-68h]
  __int64 v29; // [rsp+68h] [rbp-60h]
  int v30; // [rsp+70h] [rbp-58h] BYREF
  int v31; // [rsp+74h] [rbp-54h] BYREF
  volatile signed __int32 *v32; // [rsp+78h] [rbp-50h] BYREF
  volatile signed __int32 *v33[2]; // [rsp+80h] [rbp-48h] BYREF
  char v34; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  void (__fastcall ***v37)(_QWORD, __int64 *, __int64 *); // [rsp+D8h] [rbp+10h] BYREF
  int v38; // [rsp+E0h] [rbp+18h]
  int pvAttribute; // [rsp+E8h] [rbp+20h] BYREF

  v2 = 0;
  v38 = 0;
  v3 = (__int64 **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    v4 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                             (__int64 **)this + 6,
                             &v37);
    v2 = 1;
    v38 = 1;
    v5 = winrt::hstring::c_str(v4);
  }
  else
  {
    v5 = &pvData;
  }
  LODWORD(v29) = 1;
  LODWORD(v28) = 3;
  LODWORD(v27) = 1;
  LODWORD(v26) = 1;
  LODWORD(v25) = 0;
  LODWORD(v24) = 0;
  *((_QWORD *)this + 4) = CreateWindowInBandEx(
                            0x200000LL,
                            (__int64)L"Windows.Internal.Shell.TabProxyWindow",
                            (__int64)v5,
                            114229248LL,
                            v24,
                            v25,
                            v26,
                            v27,
                            0LL,
                            0LL,
                            (__int64)&_ImageBase,
                            (__int64)this,
                            v28,
                            v29);
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
    v38 = v2;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
  }
  v7 = (HWND)*((_QWORD *)this + 4);
  if ( !v7 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xF8,
             (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
             v6);
  }
  v33[1] = (volatile signed __int32 *)this;
  v34 = 1;
  if ( !SetPropW(v7, (LPCWSTR)0xA920, *((HANDLE *)this + 7)) )
  {
    v10 = 259LL;
LABEL_12:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
                  v9);
LABEL_20:
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::DestroyWindow(this);
    return LastError;
  }
  if ( !SetPropW(*((HWND *)this + 4), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT) )
  {
    v10 = 261LL;
    goto LABEL_12;
  }
  SetPropW(*((HWND *)this + 4), L"Microsoft.Windows.ImmersiveZBIDWindowAsClassic", HANDLE_FLAG_INHERIT);
  pvAttribute = 1;
  v12 = DwmSetWindowAttribute(*((HWND *)this + 4), 0xDu, &pvAttribute, 4u);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
      (const char *)(unsigned int)v12);
    LastError = v13;
    goto LABEL_20;
  }
  v30 = 1;
  v31 = 1;
  v14 = DwmSetWindowAttribute(*((HWND *)this + 4), 7u, &v30, 4u);
  if ( v14 < 0 )
  {
    v15 = 276LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
      (const char *)(unsigned int)v14);
    LastError = v14;
    goto LABEL_20;
  }
  v14 = DwmSetWindowAttribute(*((HWND *)this + 4), 0xAu, &v31, 4u);
  if ( v14 < 0 )
  {
    v15 = 281LL;
    goto LABEL_19;
  }
  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -16);
  SetWindowLongW(*((HWND *)this + 4), -16, WindowLongW | 0x10000000);
  if ( *v3 )
  {
    if ( *((_BYTE *)this + 184) )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync((__int64)this, &v37);
    }
    v17 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                           v3,
                                           &v37);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(this, v17);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
    v18 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::TabChanged(
            v3,
            &v37,
            (__int64 *)this + 18);
    *((_QWORD *)this + 19) = *v18;
  }
  try
  {
    v37 = 0LL;
    if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v3, &v37) )
    {
      v19 = (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                                                    v3,
                                                                    v33);
      v20 = v2 | 2;
    }
    else
    {
      v19 = (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))winrt::hstring::hstring(
                                                                    (winrt::hstring *)&v32,
                                                                    &pvData);
      v20 = v2 | 4;
    }
    v21 = *v19;
    *v19 = 0LL;
    v37 = v21;
    if ( (v20 & 4) != 0 )
    {
      v20 &= ~4u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
    }
    if ( (v20 & 2) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(v33);
    }
    if ( v21 )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterTaskbarGlom(
        this,
        (const struct winrt::hstring *)&v37);
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(this);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x134,
      (unsigned int)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
      v22);
    LODWORD(v37) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x135,
                     (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
                     v23);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::DestroyWindow(this);
    return (unsigned int)v37;
  }
  return result;
}
