/*
 * XREFs of ?OnCriticalNotification@CActionCenterExperienceManager@@AEAAJXZ @ 0x180258130
 * Callers:
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x180068518 (-OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Start@$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@XZ @ 0x180257A48 (--$Start@$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITe.c)
 *     ??1EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ @ 0x180257AFC (--1EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QE.c)
 *     ?NoOp_Policy@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180257FAC (-NoOp_Policy@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITel.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025880C (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?TurnedScreenOn@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180259208 (-TurnedScreenOn@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::OnCriticalNotification(
        CActionCenterExperienceManager *this,
        char a2)
{
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  int v8; // [rsp+20h] [rbp-178h]
  int v9; // [rsp+30h] [rbp-168h] BYREF
  __int64 v10; // [rsp+38h] [rbp-160h]
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v10 = -2LL;
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::Start<>(
    (NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity *)v11,
    a2);
  v3 = *((_QWORD *)this + 51);
  if ( !v3 )
    goto LABEL_10;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v3 + 32LL))(*((_QWORD *)this + 51), 3LL, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !*((_BYTE *)this + 380) || v9 )
    {
      v6 = NtPowerInformation(DisplayBurst, 0LL, 0, 0LL, 0);
      if ( v6 < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatusPreRelease(
               retaddr,
               (void *)0x1BB,
               (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
               (const char *)(unsigned int)v6,
               v8);
        goto LABEL_11;
      }
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::TurnedScreenOn((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity *)v11);
    }
    else
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::NoOp_Policy((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity *)v11);
    }
LABEL_10:
    wil::ActivityBase<0,0,5>::Stop((__int64)v11);
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1B3,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::~EM_CriticalNotificationActivity(v11);
  return v5;
}
