/*
 * XREFs of ??0XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 * Callers:
 *     ??$create_and_initialize@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@@impl@winrt@@YAPEAUXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@1@AEAIAEBURect@Foundation@71@@Z
 *     ??$make@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@AEAI@winrt@@YA?A_PAEAIAEBURect@Foundation@Windows@0@0@Z
 *     ?Initialize@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NIPEAUHWND__@@_N1W4SnapControlType@34567@W4InputDeviceKind@4UI@WindowsUdk@7@PEAUHMONITOR__@@@Z
 * Callees:
 *     ??$as@UIWindowPrivate@Xaml@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWindowPrivate@Xaml@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Current@Window@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransparentBackground@?$consume_Windows_UI_Xaml_IWindowPrivate@UIWindowPrivate@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::XamlExplorerHostWindow(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *this,
        int a2,
        const struct winrt::Windows::Foundation::Rect *a3,
        int a4)
{
  __int64 *v7; // r13
  HWND *v8; // r12
  const char *v9; // r9
  int v10; // r14d
  int v11; // r15d
  const char *v12; // r9
  struct IUnknown *v13; // rax
  __int64 v14; // rdi
  HMODULE *v15; // rax
  __int64 v16; // rsi
  FARPROC ProcAddress; // rax
  const char *v18; // r9
  int v19; // eax
  HMODULE *v20; // rax
  FARPROC v21; // rax
  const char *v22; // r9
  int v23; // eax
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+20h] [rbp-E0h]
  __int64 cy; // [rsp+28h] [rbp-D8h]
  __int64 uFlags; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v35[3]; // [rsp+88h] [rbp-78h] BYREF
  WNDCLASSW WndClass; // [rsp+A0h] [rbp-60h] BYREF
  int v37; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  LODWORD(v33) = a2;
  v34[1] = this;
  *((_QWORD *)this + 1) = &winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::`vftable';
  *((_QWORD *)this + 2) = &winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable>::`vftable';
  *(_QWORD *)this = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>::`vftable'{for `winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>::`vftable'{for `winrt::impl::root_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>'};
  *((_QWORD *)this + 5) = 0LL;
  v7 = (__int64 *)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  v8 = (HWND *)((char *)this + 56);
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = GetCurrentThreadId();
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(4);
  WndClass.lpszClassName = L"XamlExplorerHostIslandWindow";
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::WndProc;
  RegisterClassW(&WndClass);
  if ( *((_QWORD *)this + 5) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      122LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow.cpp",
      v9);
  }
  v10 = (int)*((float *)a3 + 2);
  v11 = (int)*((float *)a3 + 3);
  LODWORD(v32) = v33;
  LODWORD(v31) = v11;
  LODWORD(uFlags) = v10;
  LODWORD(cy) = (int)*((float *)a3 + 1);
  LODWORD(v27) = (int)*(float *)a3;
  CreateWindowInBand(
    a4 | 0x200000u,
    (__int64)WndClass.lpszClassName,
    (__int64)&pvData,
    0x80000000LL,
    v27,
    cy,
    uFlags,
    v31,
    0LL,
    0LL,
    (__int64)WndClass.hInstance,
    (__int64)this,
    v32);
  if ( !*((_QWORD *)this + 5) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      144LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow.cpp",
      v12);
  }
  v37 = 1;
  v35[0] = 13LL;
  v35[1] = &v37;
  v35[2] = 4LL;
  SetWindowCompositionAttribute(*((_QWORD *)this + 5), (__int64)v35);
  SetPropW(*((HWND *)this + 5), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 5), L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v13 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v33);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v7, v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
  v14 = *v7;
  v15 = (HMODULE *)WinUICohabitationFunctions::Instance();
  v16 = *((_QWORD *)this + 5);
  ProcAddress = GetProcAddress(*v15, "WinUICohabitation_DesktopWindowXamlSourceNative_AttachToWindow");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x3F,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      v18);
  }
  v19 = ProcAddress(v14, v16);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      (const char *)(unsigned int)v19,
      v28);
  }
  v20 = (HMODULE *)WinUICohabitationFunctions::Instance();
  v21 = GetProcAddress(*v20, "WinUICohabitation_DesktopWindowXamlSourceNative_get_WindowHandle");
  if ( !v21 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      v22);
  }
  v23 = v21(v14, v8);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      71LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      (const char *)(unsigned int)v23,
      v28);
  }
  v24 = winrt::Windows::UI::Xaml::Window::Current(v34);
  winrt::impl::as<winrt::Windows::UI::Xaml::IWindowPrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v33,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v34);
  winrt::impl::consume_Windows_UI_Xaml_IWindowPrivate<winrt::Windows::UI::Xaml::IWindowPrivate>::TransparentBackground(
    &v33,
    v25);
  SetWindowPos(*v8, 0LL, 0, 0, v10, v11, 0x56u);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
  return this;
}
