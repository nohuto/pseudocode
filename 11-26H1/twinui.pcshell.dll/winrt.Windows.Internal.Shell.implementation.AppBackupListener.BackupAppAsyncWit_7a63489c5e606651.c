/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry$_ResumeCoro$1
 * Callers:
 *     ?BackupAppAsyncWithRetry@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uhstring@6@@Z
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // r14
  volatile signed __int32 **v2; // r15
  volatile signed __int32 **v3; // rsi
  volatile signed __int32 **v4; // rax
  winrt::impl::timespan_awaiter *v5; // rcx
  __int16 v6; // ax
  volatile signed __int32 **v7; // rsi
  volatile signed __int32 **v8; // rdi
  volatile signed __int32 **v9; // rax
  volatile signed __int32 **v10; // rsi
  volatile signed __int32 **v11; // rdi
  volatile signed __int32 **v12; // rax

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_14;
      case 2:
        v1 = *(_QWORD *)(a1 + 280);
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          v1,
          (__int64 *)(a1 + 16));
        *(_QWORD *)(a1 + 32) = a1 + 24;
        v2 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)(a1 + 24), L"Win32");
        *(_QWORD *)(a1 + 48) = a1 + 40;
        v3 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)(a1 + 40), L"Install");
        *(_QWORD *)(a1 + 256) = a1 + 16;
        v4 = (volatile signed __int32 **)winrt::hstring::hstring(
                                           (winrt::hstring *)(a1 + 56),
                                           (const struct winrt::hstring *)(a1 + 288));
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
          v1,
          (_BYTE *)(a1 + 64),
          v4,
          v3,
          v2,
          0);
        v5 = (winrt::impl::timespan_awaiter *)(a1 + 72);
        *(_QWORD *)(a1 + 72) = 0LL;
        *(_QWORD *)(a1 + 80) = 0LL;
        *(_QWORD *)(a1 + 88) = 600000000LL;
        *(_QWORD *)(a1 + 96) = 0LL;
        *(_DWORD *)(a1 + 104) = 0;
        v6 = 4;
        goto LABEL_4;
      case 4:
        winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 72));
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 72));
        *(_QWORD *)(a1 + 120) = a1 + 112;
        v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)(a1 + 112), L"Win32");
        *(_QWORD *)(a1 + 136) = a1 + 128;
        v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)(a1 + 128), L"Update");
        v9 = (volatile signed __int32 **)winrt::hstring::hstring(
                                           (winrt::hstring *)(a1 + 144),
                                           (const struct winrt::hstring *)(*(_QWORD *)(a1 + 256) + 272LL));
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
          *(_QWORD *)(a1 + 280),
          (_BYTE *)(a1 + 152),
          v9,
          v8,
          v7,
          1);
        v5 = (winrt::impl::timespan_awaiter *)(a1 + 160);
        *(_QWORD *)(a1 + 160) = 0LL;
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_QWORD *)(a1 + 176) = 3000000000LL;
        *(_QWORD *)(a1 + 184) = 0LL;
        *(_DWORD *)(a1 + 192) = 0;
        v6 = 6;
LABEL_4:
        *(_WORD *)(a1 + 8) = v6;
        winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
          v5,
          a1);
        return;
      case 5:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 72));
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
        goto LABEL_14;
      case 6:
        winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 160));
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 160));
        *(_QWORD *)(a1 + 208) = a1 + 200;
        v10 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)(a1 + 200), L"Win32");
        *(_QWORD *)(a1 + 224) = a1 + 216;
        v11 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)(a1 + 216), L"Update");
        v12 = (volatile signed __int32 **)winrt::hstring::hstring(
                                            (winrt::hstring *)(a1 + 232),
                                            (const struct winrt::hstring *)(*(_QWORD *)(a1 + 256) + 272LL));
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
          *(_QWORD *)(a1 + 280),
          (_BYTE *)(a1 + 240),
          v12,
          v11,
          v10,
          2);
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
        goto LABEL_14;
      case 7:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 160));
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
LABEL_14:
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 288));
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0x130);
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
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
