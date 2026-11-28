/*
 * XREFs of ?SubscribeToCriticalNotificationWnf@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800BA8C0
 * Callers:
 *     ?OnShellReady@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800D3D04 (-OnShellReady@CActionCenterExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::SubscribeToCriticalNotificationWnf(PVOID *this)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         this + 42,
         WNF_SHEL_NOTIFICATIONS_CRITICAL,
         0,
         CActionCenterExperienceManager::CriticalNotificationStateChangedCallback,
         this,
         0LL,
         0,
         1u);
  v2 = v1 | 0x10000000;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v2);
  return v2;
}
