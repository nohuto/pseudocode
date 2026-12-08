/*
 * XREFs of ?GetHostWindow@XamlAltTabViewHost@@AEAA?AUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z
 *     ??0XamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@45@@Z
 *     ??1GetHostWindow@XamlSwitcherTelemetry@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?StartActivity@GetHostWindow@XamlSwitcherTelemetry@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowTitle@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall XamlAltTabViewHost::GetHostWindow(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 **v5; // rdi
  unsigned __int8 v6; // bl
  int v7; // eax
  int v8; // eax
  DWORD v9; // edx
  struct IUnknown *v10; // rax
  const char *v11; // r9
  int v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[264]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  *(_QWORD *)v13 = 0LL;
  v5 = (__int64 **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 312LL);
  v6 = winrt::Windows::Foundation::operator!=(
         (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v5,
         (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v13);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v18,
    (__int64)"GetHostWindow");
  v18[0] = (volatile signed __int32 *)&XamlSwitcherTelemetry::GetHostWindow::`vftable';
  XamlSwitcherTelemetry::GetHostWindow::StartActivity((XamlSwitcherTelemetry::GetHostWindow *)v18, v6);
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 88LL))(a3, &v16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      534LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v7,
      v13[0]);
  }
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 72LL))(a3, &v17);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      539LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v8,
      v13[0]);
  }
  LODWORD(v16) = v17;
  DWORD2(v16) = DWORD2(v17);
  *(float *)&v14 = (float)(int)v17;
  *((float *)&v14 + 1) = (float)SDWORD1(v16);
  *((float *)&v14 + 2) = (float)(DWORD2(v17) - v17);
  *((float *)&v14 + 3) = (float)(HIDWORD(v16) - DWORD1(v16));
  if ( *v5 )
  {
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
      v5,
      &v14);
  }
  else
  {
    v10 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow::XamlExplorerHostWindow(
                               (winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow *)v13,
                               16,
                               (const struct winrt::Windows::Foundation::Rect *)&v14);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)v5, v10);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v13);
    if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x5E9u, Buffer, 260) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x22A,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
        v11);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v15, Buffer);
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::WindowTitle(
      (__int64 *)v5,
      v15);
  }
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v18, v9);
  *a2 = (__int64)*v5;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  XamlSwitcherTelemetry::GetHostWindow::~GetHostWindow(v18);
  return a2;
}
