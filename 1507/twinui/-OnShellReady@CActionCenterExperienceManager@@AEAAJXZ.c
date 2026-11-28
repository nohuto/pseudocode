/*
 * XREFs of ?OnShellReady@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800D3D04
 * Callers:
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x180068518 (-OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToCriticalNotificationWnf@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800BA8C0 (-SubscribeToCriticalNotificationWnf@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReadyToLaunch@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ @ 0x1800D426C (-ReadyToLaunch@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ.c)
 */

__int64 __fastcall CActionCenterExperienceManager::OnShellReady(CActionCenterExperienceManager *this)
{
  __int64 v2; // rcx
  int Instance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  NTSTATUS v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_BYTE *)this + 396) = 1;
  v2 = *((_QWORD *)this + 43);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 43) = 0LL;
  }
  NotificationCenterUITelemetry::NotificationCenterTelemetry::ReadyToLaunch();
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 51);
  Instance = CoCreateInstance(
               &GUID_d18705be_fc2f_44c8_aeff_1cd49aea8fc1,
               0LL,
               0x17u,
               &GUID_4a21fac3_37ad_45f0_ad17_bc4a303042d8,
               (LPVOID *)this + 51);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v8 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)this + 41,
           WNF_SHEL_NOTIFICATIONS,
           0,
           (PWNF_USER_CALLBACK)CActionCenterExperienceManager::NotificationStateChangedCallback,
           this,
           0LL,
           0,
           1u);
    v4 = v8 | 0x10000000;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x293,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)v4);
      v6 = v4;
      v5 = 419LL;
      goto LABEL_6;
    }
    Instance = CActionCenterExperienceManager::SubscribeToCriticalNotificationWnf((PVOID *)this);
    v4 = Instance;
    if ( Instance >= 0 )
      return v4;
    v5 = 422LL;
  }
  else
  {
    v5 = 416LL;
  }
  v6 = (unsigned int)Instance;
LABEL_6:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)v6);
  return v4;
}
