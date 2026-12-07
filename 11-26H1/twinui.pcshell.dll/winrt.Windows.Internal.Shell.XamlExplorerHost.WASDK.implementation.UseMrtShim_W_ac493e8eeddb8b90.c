/*
 * XREFs of winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_ResumeCoro$1
 * Callers:
 *     ?UseMrtShim_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AUIAsyncAction@Foundation@67@XZ
 * Callees:
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@$$V@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@$$V@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Current@Application@Xaml@UI@Microsoft@winrt@@SA@XZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?ResourceManagerRequested@?$consume_Microsoft_UI_Xaml_IApplication2@UApplication@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UResourceManagerRequestedEventArgs@Xaml@UI@Microsoft@4@@Foundation@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WinAppSDKCohabitation_RegisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     ?WinAppSDKCohabitation_UnregisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  _WORD *v4; // rsi
  const struct winrt::impl::slim_source_location *v5; // rax
  int *v6; // r14
  HRESULT ApartmentType; // eax
  HMODULE *v8; // rax
  _QWORD *v9; // r12
  _DWORD *v10; // rax
  HMODULE *v11; // rax
  int v12; // [rsp+20h] [rbp-88h]
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-68h] BYREF
  int v14; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (_WORD *)(a1 + 8);
  HIWORD(v12) = *(_WORD *)(a1 + 8);
  switch ( HIWORD(v12) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_12;
    case 2:
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 56);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v4 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void (*)(void *, void *))a1, a3);
      break;
    case 4:
      v6 = (int *)(a1 + 12);
      *(_DWORD *)(a1 + 12) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      ApartmentType = CoGetApartmentType((APTTYPE *)(a1 + 12), (APTTYPEQUALIFIER *)(a1 + 16));
      if ( ApartmentType < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          85LL,
          (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlApplication_WASDK.cpp",
          (const char *)(unsigned int)ApartmentType,
          v12);
      }
      v14 = *v6;
      if ( v14 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          86LL,
          (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlApplication_WASDK.cpp",
          (const char *)0x800401F0LL,
          v12);
      }
      v8 = (HMODULE *)WinUICohabitationFunctions::Instance();
      WinUICohabitationFunctions::WinAppSDKCohabitation_RegisterWASDKThreadWrapper(v8);
      *(_BYTE *)(a1 + 21) = 1;
      v9 = winrt::Microsoft::UI::Xaml::Application::Current((_QWORD *)(a1 + 24));
      v10 = operator new(16LL);
      v10[2] = 1;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v10 = off_180784EF0;
      *(_QWORD *)(a1 + 32) = v10;
      winrt::impl::consume_Microsoft_UI_Xaml_IApplication2<winrt::Microsoft::UI::Xaml::Application>::ResourceManagerRequested(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v9,
        (_QWORD *)(a1 + 40),
        (_QWORD *)(a1 + 32));
      if ( *(_QWORD *)(a1 + 32) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 32));
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
      v11 = (HMODULE *)WinUICohabitationFunctions::Instance();
      WinUICohabitationFunctions::WinAppSDKCohabitation_UnregisterWASDKThreadWrapper(v11);
      *(_QWORD *)(a1 + 48) = a1 - 112;
      *v4 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend((__int64 *)(a1 + 48)) )
      {
LABEL_12:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0xD0);
        }
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
