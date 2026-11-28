/*
 * XREFs of ?TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180068050
 * Callers:
 *     ?InternalEntryPointInvoked@CActionCenterExperienceManager@@AEAAJ_N@Z @ 0x18000E100 (-InternalEntryPointInvoked@CActionCenterExperienceManager@@AEAAJ_N@Z.c)
 *     ?OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067B80 (-OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180068610 (-OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnDismiss@CActionCenterExperienceManager@@UEAAJXZ @ 0x180258270 (-OnDismiss@CActionCenterExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18000ED24 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJPEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18000EF40 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJPEAUILightDismissNotification@@PEAU.c)
 *     ??$InvokeAll@PEAVCActionCenterExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVActionCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCActionCenterExperienceManager@@$$T@Z @ 0x18005E15C (--$InvokeAll@PEAVCActionCenterExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVAct.c)
 *     ?IsLightDismissState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z @ 0x180061998 (-IsLightDismissState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z.c)
 *     ??$Start@II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@$$QEAI0@Z @ 0x180065500 (--$Start@II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemet.c)
 *     ?ShowPendingCanceled@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180065524 (-ShowPendingCanceled@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenter.c)
 *     ?ViewShown@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x18006565C (-ViewShown@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetr.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x1800656BC (-ViewHidden@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemet.c)
 *     ??1EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ @ 0x1800657E8 (--1EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@.c)
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682A4 (-Hide@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18006DF60 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802518B8 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x18025800C (-NoOp_SameStateTransition@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActionCenterExperienceManager::TransitionToState(unsigned __int64 a1, int a2)
{
  _TP_TIMER *v4; // rcx
  unsigned int v5; // edx
  char IsLightDismissState; // al
  unsigned int v7; // edx
  int v8; // ebx
  int v9; // eax
  char v11; // al
  SingleViewLightDismissHelper *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+28h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING v19; // [rsp+50h] [rbp-B8h]
  _BYTE v20[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v17 = a2;
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::Start<unsigned int,unsigned int>((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *)v20);
  if ( *(_DWORD *)(a1 + 272) == a2 )
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *)v20);
    goto LABEL_16;
  }
  v4 = *(_TP_TIMER **)(a1 + 432);
  if ( v4 && IsThreadpoolTimerSet(v4) )
  {
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 432), 0LL, 0, 0);
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::ShowPendingCanceled((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *)v20);
  }
  v5 = *(_DWORD *)(a1 + 272);
  if ( v5 > 3
    || (unsigned int)a2 > 3
    || (v11 = CActionCenterExperienceManager::IsLightDismissState(v5),
        v11 || !CActionCenterExperienceManager::IsLightDismissState(a2)) )
  {
    IsLightDismissState = CActionCenterExperienceManager::IsLightDismissState(v5);
    if ( IsLightDismissState && (unsigned int)a2 > 3
      || v7 <= 3
      && (unsigned int)a2 <= 3
      && IsLightDismissState
      && !CActionCenterExperienceManager::IsLightDismissState(a2) )
    {
      SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)(a1 + 256));
    }
    goto LABEL_8;
  }
  v12 = (SingleViewLightDismissHelper *)(a1 + 256);
  if ( a2 != 3 )
  {
    v13 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
            v12,
            (struct ILightDismissNotification *)(a1 + 8),
            *(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)(a1 + 120));
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 832LL;
      goto LABEL_33;
    }
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  v13 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v12, 2LL, a1 + 8, *(_QWORD *)(a1 + 120));
  v8 = v13;
  if ( v13 >= 0 )
    goto LABEL_8;
  v14 = 828LL;
LABEL_33:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v13,
    v17);
LABEL_9:
  if ( v8 < 0 )
  {
    v15 = (unsigned int)v8;
    v16 = 780LL;
LABEL_47:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v15,
      v17);
    goto LABEL_17;
  }
  *(_DWORD *)(a1 + 276) = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 272) = a2;
  if ( !a2 )
  {
    v9 = CSingleViewShellExperience::Show(a1 + 88, 0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      v16 = 788LL;
    }
    else
    {
      v9 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ActionCenterExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CActionCenterExperienceManager *,std::nullptr_t>(
             a1 + 456,
             a1);
      v8 = v9;
      if ( v9 >= 0 )
        goto LABEL_15;
      v16 = 789LL;
    }
LABEL_46:
    v15 = (unsigned int)v9;
    goto LABEL_47;
  }
  if ( a2 > 0 )
  {
    if ( a2 > 3 )
    {
      if ( a2 != 4 )
        goto LABEL_16;
      v9 = CActionCenterExperienceManager::Hide((CActionCenterExperienceManager *)a1);
      v8 = v9;
      if ( v9 >= 0 )
      {
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::ViewHidden((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *)v20);
        goto LABEL_16;
      }
      v16 = 801LL;
    }
    else
    {
      v19 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.ActionCenter",
        0x2Eu,
        0x2Du);
      v9 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(a1 + 88), v19);
      v8 = v9;
      v19 = 0LL;
      if ( v9 < 0 )
      {
        v16 = 796LL;
      }
      else
      {
        v9 = CSingleViewShellExperience::Show(a1 + 88, 1LL);
        v8 = v9;
        if ( v9 >= 0 )
        {
LABEL_15:
          NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::ViewShown((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *)v20);
          goto LABEL_16;
        }
        v16 = 797LL;
      }
    }
    goto LABEL_46;
  }
LABEL_16:
  wil::ActivityBase<0,0,5>::Stop(v20);
  v8 = 0;
LABEL_17:
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *)v20);
  return (unsigned int)v8;
}
