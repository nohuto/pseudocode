/*
 * XREFs of CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callers:
 *     ?ShowRequested@CActionCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callees:
 *     ??$NotificationCenterLaunchMonitor@K@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAK@Z
 *     ??$Start@W4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@2@W4StateOnInvoke@2@@LaunchActionCenter@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@$$QEAW4InvokeMethod@2@$$QEAW4InputType@2@$$QEAW4StateOnInvoke@2@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1LaunchActionCenter@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38762814@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions2@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetMonitorFromLastInvocationPoint@CActionCenterExperienceManager@@AEAAPEAUHMONITOR__@@XZ
 *     ?InputDeviceKindToInputTypeConverter@@YA?AW4InputType@NotificationCenterUITelemetry@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Run@?$consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback@UIImmersiveShellThreadDispatcherCallback@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCActionCenterExperienceManager@@@winrt@@AEAAXXZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WorkAreaOffset@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
void __fastcall CActionCenterExperienceManager::ShowRequested__ResumeCoro_1(char *a1)
{
  volatile int *v2; // rdx
  __int64 v3; // r8
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  volatile signed __int64 **v6; // rcx
  __int64 v7; // r15
  __int64 *v8; // rax
  int v9; // r14d
  _QWORD *v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  CActionCenterExperienceManager **v15; // rbx
  __int64 v16; // r15
  _QWORD *v17; // rax
  __int64 *v18; // rax
  _QWORD *v19; // rax
  __int64 *v20; // rax
  int *v21; // r14
  __int64 v22; // r14
  __int64 *v23; // rax
  _DWORD *v24; // rax
  int v25; // xmm1_4
  __int64 v26; // rdx
  int v27; // eax
  HMONITOR MonitorFromLastInvocationPoint; // rax
  const char *v29; // r9
  const char *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // [rsp+20h] [rbp-D8h]
  int v33; // [rsp+20h] [rbp-D8h]
  _WORD *v34; // [rsp+28h] [rbp-D0h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v34 = a1;
    LOWORD(v32) = *((_WORD *)a1 + 4);
    switch ( (__int16)v32 )
    {
      case -1:
      case 3:
        goto LABEL_34;
      case 2:
        *((_QWORD *)a1 + 72) = a1 + 16;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)a1 + 76,
          (_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 3) = 0LL;
        v3 = *((_QWORD *)a1 + 75);
        if ( !v3 )
        {
          goto LABEL_10;
        }
        *((_QWORD *)a1 + 3) = v3;
        v4 = *(_QWORD *)(v3 + 104);
        break;
      case 4:
        goto LABEL_15;
      case 5:
        v6 = (volatile signed __int64 **)(a1 + 24);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<CActionCenterExperienceManager>::unconditional_release_ref(v6);
        }
        goto LABEL_33;
      default:
        __debugbreak();
        return;
    }
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 104), v4 + 1, v4);
        if ( v5 != v4 )
        {
          continue;
        }
      }
      goto LABEL_10;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), v2);
LABEL_10:
    *((_QWORD *)a1 + 4) = v3 + 856;
    *((_QWORD *)a1 + 5) = 0LL;
    *((_WORD *)a1 + 4) = 4;
    if ( !winrt::impl::apartment_awaiter::await_suspend((__int64 **)a1 + 4, (void (*)(void *, void *))a1) )
    {
LABEL_15:
      winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(a1 + 32));
      v7 = *((_QWORD *)a1 + 72);
      v8 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             (__int64 **)(v7 + 592),
             (_QWORD *)a1 + 6);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction(v8);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48));
      *((_DWORD *)a1 + 14) = InputDeviceKindToInputTypeConverter(v9);
      *((_DWORD *)a1 + 15) = 2;
      v10 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
              (__int64 **)a1 + 76,
              (_QWORD *)a1 + 8);
      v11 = *winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
               (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v10,
               (_QWORD *)a1 + 9);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 64));
      if ( v11 )
      {
        v12 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                (__int64 **)(v7 + 592),
                (_QWORD *)a1 + 10);
        v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v12,
                (_QWORD *)a1 + 11);
        v14 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v13);
        v15 = (CActionCenterExperienceManager **)(a1 + 600);
        v16 = *((_QWORD *)a1 + 75);
        *(_QWORD *)(v16 + 752) = v14;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 80));
        v17 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                (__int64 **)a1 + 76,
                (_QWORD *)a1 + 12);
        v18 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v17,
                (_QWORD *)a1 + 13);
        *(_QWORD *)(v16 + 760) = *winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                                    v18,
                                    (_QWORD *)a1 + 14);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 96));
        v19 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                (__int64 **)a1 + 76,
                (_QWORD *)a1 + 16);
        v20 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v19,
                (_QWORD *)a1 + 17);
        *(_QWORD *)(v16 + 768) = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                                   v20,
                                   (_QWORD *)a1 + 18)[1];
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 136));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 128));
        v21 = (int *)(a1 + 60);
        *((_DWORD *)a1 + 15) = 3;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
        {
          *(_BYTE *)(v16 + 776) = 1;
        }
      }
      else
      {
        v15 = (CActionCenterExperienceManager **)(a1 + 600);
        v22 = *((_QWORD *)a1 + 75);
        *(_QWORD *)(v22 + 752) = 0LL;
        *(_QWORD *)(v22 + 760) = 0LL;
        *(_QWORD *)(v22 + 768) = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
        {
          *(_BYTE *)(v22 + 776) = 0;
        }
        v21 = (int *)(a1 + 60);
      }
      *((_DWORD *)a1 + 40) = 2;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::LaunchActionCenter::Start<enum NotificationCenterUITelemetry::InvokeMethod,enum NotificationCenterUITelemetry::InputType,enum NotificationCenterUITelemetry::StateOnInvoke>(
        (struct wil::details::IFailureCallback *)(a1 + 176),
        v21,
        (int *)a1 + 14,
        (int *)a1 + 40,
        v32,
        (__int64)v34);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl) )
      {
        v23 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                (__int64 **)a1 + 76,
                (_QWORD *)a1 + 64);
        v24 = winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaOffset(
                v23,
                (_QWORD *)a1 + 65);
        v25 = v24[1];
        v15 = (CActionCenterExperienceManager **)(a1 + 600);
        v26 = *((_QWORD *)a1 + 75);
        *(_DWORD *)(v26 + 872) = *v24;
        *(_DWORD *)(v26 + 876) = v25;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 512));
      }
      v27 = CActionCenterExperienceManager::Show(*v15);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          874LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v27,
          v33);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl) )
      {
        MonitorFromLastInvocationPoint = CActionCenterExperienceManager::GetMonitorFromLastInvocationPoint(*v15);
        if ( MonitorFromLastInvocationPoint == (HMONITOR)-1LL )
        {
          wil::details::in1diag3::_Throw_GetLastError(
            retaddr,
            (void *)0x370,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            v29);
        }
        *((_DWORD *)a1 + 132) = 40;
        *(_OWORD *)(a1 + 532) = 0LL;
        *(_OWORD *)(a1 + 548) = 0LL;
        *((_DWORD *)a1 + 141) = 0;
        if ( !GetMonitorInfoW(MonitorFromLastInvocationPoint, (LPMONITORINFO)(a1 + 528)) )
        {
          wil::details::in1diag3::_Throw_GetLastError(
            retaddr,
            (void *)0x372,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            v30);
        }
        *((_DWORD *)a1 + 142) = *((_DWORD *)a1 + 141) & 1;
        NotificationCenterUITelemetry::NotificationCenterTelemetry::NotificationCenterLaunchMonitor<unsigned long>((_DWORD *)a1 + 142);
      }
      wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)a1 + 22);
      LOBYTE(v31) = 1;
      winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
        (__int64 *)(*((_QWORD *)a1 + 72) + 592LL),
        v31);
      winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback<winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback>::Run((__int64 *)a1 + 2);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::LaunchActionCenter::~LaunchActionCenter((volatile signed __int32 **)a1 + 22);
      if ( *((_QWORD *)a1 + 3) )
      {
        winrt::com_ptr<CActionCenterExperienceManager>::unconditional_release_ref((volatile signed __int64 **)a1 + 3);
      }
LABEL_33:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 16));
LABEL_34:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 608));
      if ( *((_WORD *)a1 + 5) )
      {
        operator delete(a1, (const struct std::nothrow_t *)0x270);
      }
    }
  }
  catch ( ... )
  {
    v34[4] = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
