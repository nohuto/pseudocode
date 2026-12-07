/*
 * XREFs of ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 * Callers:
 *     ?SwitchToApplicationFlyoutIfNeeded@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?ToggleFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4LaunchSource@MeetAndChatTelemetry@@@Z
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_0c278ba272db598cb3813ab71714e0df___::Invoke
 * Callees:
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??$ViewType@I@ShowFlyout@MeetAndChatTelemetry@@QEAAX$$QEAI@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CorrelationVector@@QEAA@XZ
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ShowFlyout@MeetAndChatTelemetry@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CalculateMACFlyoutPosition@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$pair@URect@Foundation@Windows@winrt@@W4TaskbarLocation@Shell@UI@WindowsUdk@4@@std@@PEAUHWND__@@QEAU9@@Z
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@3@@Z
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@ShowFlyout@MeetAndChatTelemetry@@QEAAXAEBVCorrelationVector@@W4LaunchSource@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e61605ece55422ba9fa5b55a2642b1df_::__lambda_e61605ece55422ba9fa5b55a2642b1df_
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ShowMACFlyout(
        __int64 a1,
        __int64 **a2,
        int a3)
{
  const char *v6; // r9
  LARGE_INTEGER v7; // r14
  HWND WindowW; // rax
  const char *v9; // r9
  HWND v10; // rbx
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  HWND v13; // rdi
  __int64 *v14; // rax
  __int64 (__fastcall **v15)(_QWORD, __int64); // rdi
  __int64 (__fastcall *v16)(__int64 (__fastcall **)(_QWORD, __int64), _BYTE *, float *, _BYTE *, LARGE_INTEGER, TraceLoggingCorrelationVector **); // rbx
  TraceLoggingCorrelationVector **v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // rcx
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  void *v22; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall **v24)(_QWORD, __int64); // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v25; // [rsp+68h] [rbp-98h]
  float v26[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 **v28; // [rsp+88h] [rbp-78h]
  __int64 *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  void **v31; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v32[42]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v28 = a2;
  CorrelationVector::CorrelationVector((CorrelationVector *)&v22);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ShowFlyout");
  v32[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::ShowFlyout::`vftable';
  MeetAndChatTelemetry::ShowFlyout::StartActivity((__int64)v32, (TraceLoggingCorrelationVector **)&v22, a3);
  PerformanceCount.QuadPart = 0LL;
  if ( QueryPerformanceCounter(&PerformanceCount) )
  {
    v7 = PerformanceCount;
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1B6,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      v6);
    v7.QuadPart = 0LL;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v10 = WindowW;
  v11 = retaddr;
  if ( WindowW )
  {
    if ( SetForegroundWindow(WindowW) )
    {
      goto LABEL_9;
    }
    v12 = 515LL;
    v11 = retaddr;
  }
  else
  {
    v12 = 512LL;
  }
  wil::details::in1diag3::_Log_GetLastError(
    v11,
    (void *)v12,
    (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
    v9);
LABEL_9:
  v13 = 0LL;
  if ( *a2 )
  {
    v14 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
            a2,
            &PerformanceCount);
    v13 = (HWND)winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v14);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&PerformanceCount);
  }
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::CalculateMACFlyoutPosition(
    (RTL_SRWLOCK *)a1,
    v26,
    v13,
    v10);
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView(a1, &v24);
  v15 = v24;
  LODWORD(v21) = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(_QWORD, __int64)))*v24 + 4))(v24);
  MeetAndChatTelemetry::ShowFlyout::ViewType<unsigned int>((__int64)v32, (int *)&v21);
  v16 = (__int64 (__fastcall *)(__int64 (__fastcall **)(_QWORD, __int64), _BYTE *, float *, _BYTE *, LARGE_INTEGER, TraceLoggingCorrelationVector **))*((_QWORD *)*v15 + 2);
  v17 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v22);
  v18 = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v16)(
                     v15,
                     v23,
                     v26,
                     v27,
                     (LARGE_INTEGER)v7.QuadPart,
                     v17);
  winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
    (volatile signed __int64 *)(a1 + 48),
    &v21);
  v19 = v21;
  v21 = 0LL;
  v30 = v19;
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v31,
    (__int64)v32);
  v31 = &MeetAndChatTelemetry::ShowFlyout::`vftable';
  v29 = &v30;
  winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___(
    &PerformanceCount,
    &v30);
  lambda_e61605ece55422ba9fa5b55a2642b1df_::__lambda_e61605ece55422ba9fa5b55a2642b1df_((__int64)&v30);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::Completed(
    v18,
    (__int64 *)&PerformanceCount);
  if ( PerformanceCount.QuadPart )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&PerformanceCount);
  }
  if ( v21 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v21);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v23);
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  MeetAndChatTelemetry::ShowFlyout::~ShowFlyout(v32);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
}
