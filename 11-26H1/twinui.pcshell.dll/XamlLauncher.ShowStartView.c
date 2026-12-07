/*
 * XREFs of ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 *     ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?OnStartButtonPressed@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012860@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ
 *     ?DidHolographicHandleHotKey@XamlLauncher@@AEAA_NXZ
 *     ?DismissPopupMenus@ForegroundHelpers@@YA_NXZ
 *     ?IsForegroundOnLockZBand@ImmersiveMonitorHelper@@QEBA_NXZ
 *     ?IsStartMenuEnabled@XamlLauncher@@AEBA_NPEAW4Mode@LauncherTelemetry@@@Z
 *     ?LauncherOpened@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z
 *     ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAttemptSkippedDueToOpenContextMenu@StartWindowTelemetry@@SAXXZ
 *     ?StartActivity@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?StartInvokeSkipped_ForegroundOnLockZBand@StartWindowTelemetry@@SAXXZ
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XamlLauncher::ShowStartView(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v7; // rcx
  ImmersiveMonitorHelper *v8; // rcx
  __int64 v9; // rcx
  HRESULT Service; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  void *v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( !*(_QWORD *)(a1 + 352) )
  {
    return 2147943568LL;
  }
  if ( (a3 & 8) != 0 )
  {
    goto LABEL_9;
  }
  if ( ForegroundHelpers::DismissPopupMenus((ForegroundHelpers *)a1) || (a3 & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 56LL))(*(_QWORD *)(a1 + 160));
    if ( ImmersiveMonitorHelper::IsForegroundOnLockZBand(v8) )
    {
      StartWindowTelemetry::StartInvokeSkipped_ForegroundOnLockZBand(v9);
      return 0LL;
    }
LABEL_9:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012860>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61012860>::GetImpl'::`2'::impl)
      && (unsigned int)IsGamingFullScreenExperienceActive() )
    {
      v15[0] = 0LL;
      Service = XamlLauncher::QueryService(
                  (XamlLauncher *)(a1 + 24),
                  (const struct _GUID *)&SID_AllUpView,
                  &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
                  v15);
      v11 = retaddr;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 24LL))(v15[0], 0LL, 0LL);
        v11 = retaddr;
        if ( Service >= 0 )
        {
LABEL_16:
          wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)v15);
          return 0LL;
        }
        v12 = 372LL;
      }
      else
      {
        v12 = 370LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v11,
        v12,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)Service);
      goto LABEL_16;
    }
    LODWORD(v15[0]) = 0;
    if ( !XamlLauncher::IsStartMenuEnabled((XamlLauncher *)(a1 - 24), (enum LauncherTelemetry::Mode *)v15) )
    {
      wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
      v16[0] = (volatile signed __int32 *)&CommonStartTelemetry::LauncherInvokeActivity::`vftable';
      CommonStartTelemetry::LauncherInvokeActivity::StartActivity((CommonStartTelemetry::LauncherInvokeActivity *)v16);
      CommonStartTelemetry::LauncherInvokeActivity::LauncherOpened((__int64)v16, a2, a3, (int)v15[0]);
      wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v16,
        0);
      CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v16);
      return 0LL;
    }
    if ( a2 == 1 )
    {
      if ( XamlLauncher::DidHolographicHandleHotKey((XamlLauncher *)(a1 - 24)) )
      {
        return 0LL;
      }
    }
    else if ( a2 == 11 || a2 == 16 )
    {
      goto LABEL_26;
    }
    v13 = ImmersiveMonitorHelper::AdjustMonitorConnectedIfNeeded(*(ImmersiveMonitorHelper **)(a1 + 176));
    if ( v13 < 0 )
    {
      v14 = 394LL;
      goto LABEL_25;
    }
LABEL_26:
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 352) + 56LL))(
            *(_QWORD *)(a1 + 352),
            a2,
            a3);
    if ( v13 >= 0 )
    {
      return 0LL;
    }
    v14 = 396LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  StartWindowTelemetry::ShowAttemptSkippedDueToOpenContextMenu(v7);
  return 0LL;
}
