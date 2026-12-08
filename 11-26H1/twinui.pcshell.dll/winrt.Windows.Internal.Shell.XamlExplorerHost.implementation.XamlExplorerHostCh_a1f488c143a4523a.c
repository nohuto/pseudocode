/*
 * XREFs of ?Initialize@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 * Callers:
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@6@@Z
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 * Callees:
 *     ??$as@UIDesktopWindowXamlSourceNative2@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDesktopWindowXamlSourceNative2@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIWindowPrivate@Xaml@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWindowPrivate@Xaml@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Current@Window@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?TransparentBackground@?$consume_Windows_UI_Xaml_IWindowPrivate@UIWindowPrivate@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::Initialize(
        __int64 a1,
        __int64 a2)
{
  struct IUnknown *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // r14
  signed int v10; // eax
  signed int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF

  v4 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v17);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(a1 + 32), v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  winrt::impl::as<IDesktopWindowXamlSourceNative2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v14,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 32));
  v5 = (__int64 *)(a1 + 56);
  v6 = a1 + 56;
  if ( (__int64 *)(a1 + 56) == &v14 )
  {
    v8 = v14;
  }
  else
  {
    if ( *v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 56));
      v6 = a1 + 56;
    }
    v7 = v14;
    v8 = 0LL;
    v14 = 0LL;
    *v5 = v7;
  }
  v9 = (_QWORD *)(a1 + 56);
  if ( v8 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v14);
    v9 = (_QWORD *)v6;
  }
  v15 = 0;
  v16 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v5 + 24LL))(*v5, *(_QWORD *)(a1 + 80));
  winrt::check_hresult((signed int *)&v17, v10, &v15);
  v15 = 0;
  v16 = 0LL;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 32LL))(*v9, a1 + 64);
  winrt::check_hresult((signed int *)&v17, v11, &v15);
  v12 = winrt::Windows::UI::Xaml::Window::Current(&v18);
  winrt::impl::as<winrt::Windows::UI::Xaml::IWindowPrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v17,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  winrt::impl::consume_Windows_UI_Xaml_IWindowPrivate<winrt::Windows::UI::Xaml::IWindowPrivate>::TransparentBackground(
    &v17,
    v13);
  if ( *(_BYTE *)(a2 + 8) )
  {
    SetWindowPos(*(HWND *)(a1 + 64), *(HWND *)a2, 0, 0, 0, 0, 0x213u);
  }
  ShowWindow(*(HWND *)(a1 + 64), 8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
}
