/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync$_ResumeCoro$1
 * Callers:
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@experimental@std@@@Z
 *     ??$WindowTabHostThumbnailQueueChurn@IAEAI@WindowTabHostTelemetry@@SAX$$QEAIAEAI@Z
 *     ??$WindowTabHostThumbnailQueued@_N@WindowTabHostTelemetry@@SAX$$QEA_N@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?ShouldKeepSettingThumbnail@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?ShouldTrySetThumbnail@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?TrySetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@56@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync__ResumeCoro_1(
        char *a1)
{
  __int64 v3; // rcx
  void *v4; // r8
  __int64 *v5; // rcx
  char v6; // r12
  int v7; // r14d
  unsigned int v8; // r14d
  __int64 v9; // r13
  RTL_SRWLOCK *v10; // rcx
  RTL_SRWLOCK *v11; // rbx
  __int64 *v12; // rax
  int *v13; // r12
  unsigned int v14; // eax

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_34;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *((_QWORD *)a1 + 17),
          (__int64 *)a1 + 2);
        a1[24] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void (*)(void *, void *))a1, v4);
        return;
      case 4:
        *(_QWORD *)(a1 + 28) = 0LL;
        if ( winrt::Windows::Internal::Shell::implementation::TabProxyWindow::ShouldTrySetThumbnail(*((RTL_SRWLOCK **)a1 + 17)) )
        {
          *((_DWORD *)a1 + 9) = 0;
          while ( 1 )
          {
            v11 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 17);
            if ( !winrt::Windows::Internal::Shell::implementation::TabProxyWindow::ShouldKeepSettingThumbnail(v11) )
            {
              break;
            }
            v12 = winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TrySetWindowThumbnailAsync(
                    (__int64)v11,
                    (__int64 *)a1 + 5);
            *((_QWORD *)a1 + 6) = 0LL;
            *((_QWORD *)a1 + 7) = v12;
            *((_QWORD *)a1 + 8) = 0LL;
            a1[72] = 1;
            *((_WORD *)a1 + 4) = 6;
            if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CAppThumbnailWindow *,winrt::Windows::UI::Internal::Input::InputGestureOperation,winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs const &,enum MultitaskingViewGestureHandlerHelpers::GestureDirection>::promise_type>(
                   (__int64)(a1 + 48),
                   (__int64)a1) )
            {
              return;
            }
LABEL_19:
            v6 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume((__int64)(a1 + 48));
            winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 6);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
            v7 = *((_DWORD *)a1 + 9);
            if ( v6 )
            {
              *((_QWORD *)a1 + 4) = (unsigned int)(v7 + *((_DWORD *)a1 + 8));
            }
            else
            {
              v8 = v7 + 1;
              *((_DWORD *)a1 + 9) = v8;
              v9 = *((_QWORD *)a1 + 17);
              v10 = (RTL_SRWLOCK *)(v9 + 168);
              if ( v8 >= 3 )
              {
                v13 = (int *)(a1 + 32);
                *((_DWORD *)a1 + 8) += v8;
                _Platform_AcquireSRWLockExclusive(v10);
                *(_DWORD *)(v9 + 136) = 0;
                ReleaseSRWLockExclusive_0((PSRWLOCK)(v9 + 168));
                goto LABEL_30;
              }
              _Platform_AcquireSRWLockExclusive(v10);
              *(_DWORD *)(v9 + 136) = 2;
              ReleaseSRWLockExclusive_0((PSRWLOCK)(v9 + 168));
              if ( v8 > 1 )
              {
                *((_QWORD *)a1 + 10) = 0LL;
                *((_QWORD *)a1 + 11) = 0LL;
                *((_QWORD *)a1 + 12) = 10000000LL;
                *((_QWORD *)a1 + 13) = 0LL;
                *((_DWORD *)a1 + 28) = 0;
                *((_WORD *)a1 + 4) = 8;
                winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
                  (winrt::impl::timespan_awaiter *)(a1 + 80),
                  (__int64)a1);
                return;
              }
            }
LABEL_23:
            ++*((_DWORD *)a1 + 7);
          }
          v13 = (int *)(a1 + 32);
LABEL_30:
          a1[121] = 1;
          WindowTabHostTelemetry::WindowTabHostThumbnailQueued<bool>(a1 + 121);
          v14 = *((_DWORD *)a1 + 7);
          if ( v14 > 1 )
          {
            *((_DWORD *)a1 + 31) = v14 - 1;
            WindowTabHostTelemetry::WindowTabHostThumbnailQueueChurn<unsigned int,unsigned int &>((int *)a1 + 31, v13);
          }
          if ( *((_QWORD *)a1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
          }
          goto LABEL_34;
        }
        a1[120] = 0;
        WindowTabHostTelemetry::WindowTabHostThumbnailQueued<bool>(a1 + 120);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
LABEL_34:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x90);
        }
        break;
      case 5:
        v5 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v5);
        }
        goto LABEL_34;
      case 6:
        goto LABEL_19;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 6);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
        goto LABEL_34;
      case 8:
        winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 80));
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 10);
        goto LABEL_23;
      case 9:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 10);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
        goto LABEL_34;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
