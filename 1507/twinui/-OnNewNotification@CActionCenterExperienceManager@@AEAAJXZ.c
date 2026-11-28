/*
 * XREFs of ?OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682F4
 * Callers:
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x180068518 (-OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ??$Start@I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@$$QEAI@Z @ 0x180064DD0 (--$Start@I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@.c)
 *     ?NavigatingToObscured_ShowPending@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180064DF0 (-NavigatingToObscured_ShowPending@EM_NewNotificationActivity@NotificationCenterTelemetry@Notific.c)
 *     ??1EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ @ 0x180064FF8 (--1EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Launch@CActionCenterExperienceManager@@AEAAJXZ @ 0x180068274 (-Launch@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18006F0B4 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?GetViewStateAllowed@CActionCenterExperienceManager@@AEAA_NW4ActionCenterViewState@1@@Z @ 0x1800BA884 (-GetViewStateAllowed@CActionCenterExperienceManager@@AEAA_NW4ActionCenterViewState@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?NoOp_ApplicationRunning@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180257F4C (-NoOp_ApplicationRunning@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCent.c)
 *     ?NoOp_Policy@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180257FAC (-NoOp_Policy@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITel.c)
 *     ?NoOp_ShowAlreadyPending@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x18025806C (-NoOp_ShowAlreadyPending@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::OnNewNotification(CActionCenterExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  _TP_TIMER *v6; // rcx
  int cData; // [rsp+28h] [rbp-E0h]
  _FILETIME pftDueTime; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  _BYTE v11[48]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+78h] [rbp-90h]
  _BYTE pData[32]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v10 = -2LL;
  pftDueTime.dwLowDateTime = *((_DWORD *)this + 68);
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::Start<unsigned int>((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *)v11);
  if ( *((_QWORD *)this + 15) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 68) - 4) <= 1 )
    {
      v6 = (_TP_TIMER *)*((_QWORD *)this + 54);
      if ( v6 && IsThreadpoolTimerSet(v6) )
      {
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::NoOp_ShowAlreadyPending((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *)v11);
      }
      else
      {
        if ( !*((_QWORD *)this + 54) )
          *((_QWORD *)this + 54) = CreateThreadpoolTimer(
                                     lambda_4e099dca51cc8ec82eb80c6cc4017bb7_::_helper_func_cdecl_,
                                     this,
                                     0LL);
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::NavigatingToObscured_ShowPending((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *)v11);
        v2 = CSingleViewShellExperience::NavigateView((char *)this + 88, 3LL);
        v3 = v2;
        if ( v2 < 0 )
        {
          v4 = 501LL;
          goto LABEL_17;
        }
        pftDueTime = (_FILETIME)-600000000LL;
        SetThreadpoolTimer(*((PTP_TIMER *)this + 54), &pftDueTime, 0, 0);
      }
    }
    else
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::NoOp_ApplicationRunning((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *)v11);
    }
LABEL_19:
    wil::ActivityBase<0,0,5>::Stop(v11);
    v3 = 0;
    goto LABEL_20;
  }
  if ( !(unsigned __int8)CActionCenterExperienceManager::GetViewStateAllowed(this, 1LL) )
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::NoOp_Policy((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity *)v11);
    goto LABEL_19;
  }
  v2 = CActionCenterExperienceManager::Launch(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *(const struct _TlgProvider_t **)(v12 + 40);
    if ( *(_DWORD *)v5 > 5u )
      TlgWrite(v5, &unk_18061FE18, (LPCGUID)(v12 + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_19;
  }
  v4 = 464LL;
LABEL_17:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v2,
    cData);
LABEL_20:
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::~EM_NewNotificationActivity((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *)v11);
  return v3;
}
