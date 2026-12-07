/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync$_ResumeCoro$1
 * Callers:
 *     ?StartWidgetsOverwatchAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUIAsyncAction@Foundation@56@XZ
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@experimental@std@@@Z
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??$WidgetsOverwatchTriggered@_NAEAK@DashboardManagerTelemetry@@SAX$$QEA_NAEAK@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@34@AEBUIInspectable@234@W4DragDropSimulatorDropPoint@78934@_N@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?get@?$weak_ref@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@XZ
 *     ?RaiseStartUpEvent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4StartUpEvent@Dashboard@3UI@WindowsUdk@6@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WaitConfigurableDurationAsync@implementation@Shell@Internal@Windows@winrt@@YA?AUIAsyncAction@Foundation@45@PEBGV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 *     _anonymous_namespace_::IsRegistryFlagSet
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v2; // rdi
  _WORD *v3; // rbx
  __int64 v4; // rcx
  void *v5; // r8
  const struct winrt::impl::slim_source_location *v6; // rax
  __int64 *v7; // rcx
  _DWORD *v8; // rsi
  __int64 *v9; // rsi
  HWND WindowW; // rax
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 *DashboardExtension; // rax
  __int64 *v14; // rax
  const struct winrt::impl::slim_source_location *v15; // rax
  _WORD *v17; // [rsp+50h] [rbp-98h]
  _BYTE pExceptionObject[24]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v19[112]; // [rsp+78h] [rbp-70h] BYREF

  v2 = a1;
  v3 = (_WORD *)(a1 + 8);
  v17 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_33;
    case 2:
      *(_QWORD *)(a1 + 160) = a1 - 112;
      *(_BYTE *)(a1 - 112 + 48) = 1;
      winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
        (volatile signed __int64 *)(*(_QWORD *)(a1 + 216) + 56LL),
        (_QWORD *)(a1 + 16));
      *(_BYTE *)(a1 + 24) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v6 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 136);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v6);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v3 = 6;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v4, (void (*)(void *, void *))a1, v5);
      return;
    case 6:
      v8 = (_DWORD *)(a1 + 28);
      *(_DWORD *)(a1 + 28) = 0;
      *(_DWORD *)(a1 + 32) = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
             L"RetryTarget",
             0x18u,
             0LL,
             (PVOID)(a1 + 28),
             (LPDWORD)(a1 + 32)) )
      {
        *v8 = 4;
      }
      *(_DWORD *)(a1 + 36) = 0;
      *(_DWORD *)(a1 + 40) = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
             L"HealthyTarget",
             0x18u,
             0LL,
             (PVOID)(a1 + 36),
             (LPDWORD)(a1 + 40)) )
      {
        *(_DWORD *)(a1 + 36) = 5;
      }
      goto LABEL_24;
    case 7:
      v7 = (__int64 *)(a1 + 16);
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v7);
      }
      goto LABEL_33;
    case 8:
      break;
    case 9:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 56));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_33;
    default:
      __debugbreak();
      return;
  }
  while ( 1 )
  {
    winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(a1 + 56);
    winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 56));
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48));
    v9 = (__int64 *)(a1 + 88);
    winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::DashboardManager>::get(
      (__int64 *)(a1 + 16),
      (struct IUnknown *)(a1 + 88));
    if ( !*(_QWORD *)(a1 + 88) )
    {
      break;
    }
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && !GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      if ( FindWindowW(L"WindowsDashboard", 0LL) )
      {
        v11 = *((_QWORD *)v3 + 26);
        if ( *(_DWORD *)(v11 + 116) )
        {
          if ( ++*(_DWORD *)(v11 + 112) >= *(_DWORD *)(a1 + 36) )
          {
            *(_QWORD *)(v11 + 112) = 0LL;
          }
        }
      }
      else
      {
        v12 = *((_QWORD *)v3 + 26);
        ++*(_DWORD *)(v12 + 116);
        *(_DWORD *)(v12 + 112) = 0;
        *(_QWORD *)(a1 + 104) = 0LL;
        DashboardExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardExtension(
                               (RTL_SRWLOCK *)v12,
                               (__int64 *)(a1 + 112));
        *(_BYTE *)(a1 + 96) = winrt::Windows::Foundation::operator!=(
                                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))DashboardExtension,
                                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 104));
        DashboardManagerTelemetry::WidgetsOverwatchTriggered<bool,unsigned long &>(
          (char *)(a1 + 96),
          (int *)(v12 + 116));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 112));
        winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent(
          v12,
          (_BYTE *)(a1 + 120),
          0);
        v3 = v17;
        v2 = a1;
        v9 = (__int64 *)(a1 + 88);
      }
    }
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v9);
LABEL_24:
    if ( !anonymous_namespace_::IsRegistryFlagSet(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
            L"AllowWidgetsOverwatch",
            1)
      || *(_DWORD *)(*((_QWORD *)v3 + 26) + 116LL) >= *(_DWORD *)(a1 + 28) )
    {
      break;
    }
    v14 = winrt::Windows::Internal::Shell::implementation::WaitConfigurableDurationAsync(
            (__int64 *)(a1 + 48),
            (__int64)L"OverwatchIntervalMs",
            900000LL);
    if ( *(_DWORD *)(v2 - 16) == 2 )
    {
      v15 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 176);
      winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v19, v15);
      throw (winrt::hresult_canceled *)v19;
    }
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = v14;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_BYTE *)(a1 + 80) = 1;
    *v3 = 8;
    if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
           a1 + 56,
           v2) )
    {
      return;
    }
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
  }
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a1 + 160);
  *v17 = 0;
  if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *,winrt::Windows::Foundation::IInspectable const &,enum winrt::Windows::Internal::Shell::DragDropSimulator::DragDropSimulatorDropPoint,bool>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
          (__int64 *)(a1 + 128),
          0LL) )
  {
LABEL_33:
    winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
    if ( *(_WORD *)(v2 + 10) )
    {
      operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x150);
    }
  }
}
