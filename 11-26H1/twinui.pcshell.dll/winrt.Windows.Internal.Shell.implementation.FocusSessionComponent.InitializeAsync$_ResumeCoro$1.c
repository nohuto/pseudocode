/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_ResumeCoro$1
 * Callers:
 *     ?InitializeAsync@FocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 * Callees:
 *     ??$wnf_publish@H@wil@@YAXAEBU_WNF_STATE_NAME@@AEBH@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetDefault@FocusSessionThemeManager@Shell@Internal@Windows@winrt@@SA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  struct IUnknown *Default; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  signed int v8; // eax
  const char *v9; // r9
  wil *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v3 = a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_11;
      case 2:
        v4 = *(_QWORD *)(a1 + 104);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 88) = 0LL;
        if ( v4 )
        {
          *(_QWORD *)(a1 + 16) = v4;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
          *(_QWORD *)(a1 + 88) = v4;
        }
        *(_BYTE *)(a1 + 24) = 0;
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void (*)(void *, void *))a1, a3);
        return;
      case 4:
        try
        {
          Default = (struct IUnknown *)winrt::Windows::Internal::Shell::FocusSessionThemeManager::GetDefault((_QWORD *)(a1 + 32));
          v6 = *(_QWORD *)(a1 + 104);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(v6 + 96), Default);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
          v7 = *(_QWORD *)(v6 + 96);
          *(_DWORD *)(a1 + 56) = 0;
          *(_QWORD *)(a1 + 64) = 0LL;
          *(_QWORD *)(a1 + 72) = 0LL;
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
          winrt::check_hresult((signed int *)(a1 + 80), v8, (unsigned int *)(a1 + 56));
          *(_DWORD *)(a1 + 40) = 0;
          wil::wnf_publish<int>(&WNF_EOA_FOCUS_SESSION_SINGLETON_INITIALIZED, (const void *)(a1 + 40));
        }
        catch ( ... )
        {
          *(_QWORD *)(a1 + 48) = 0LL;
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
            (__int64 *)(*(_QWORD *)(a1 + 104) + 96LL),
            (struct IUnknown *)(a1 + 48));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48));
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x38,
            (__int64)"pcshell\\twinui\\focussessioncomponent\\lib\\focussessioncomponent.cpp",
            v9);
          v11 = wil::ResultFromCaughtException(v10);
          MicrosoftTelemetryAssertTriggeredArgs(v12, v11);
          v3 = a1;
        }
        if ( *(_QWORD *)(v3 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v3 + 16));
        }
        goto LABEL_11;
      case 5:
        if ( *(_QWORD *)(a1 + 88) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
LABEL_11:
        if ( *(_WORD *)(v3 + 10) )
        {
          operator delete((void *)v3, (const struct std::nothrow_t *)0x70);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
