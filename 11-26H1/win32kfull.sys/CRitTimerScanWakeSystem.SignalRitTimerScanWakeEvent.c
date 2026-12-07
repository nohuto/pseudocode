/*
 * XREFs of ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 * Callers:
 *     FreezeThawProcessTimers
 *     InternalSetTimer
 *     SetProcessTimerDelay
 * Callees:
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  unsigned __int64 *v5; // rdi
  _KEVENT *v6; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v5 = (unsigned __int64 *)(UserSessionState + 19912);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(UserSessionState + 19912), 0);
  v6 = *(_KEVENT **)(UserSessionState + 19904);
  if ( v6 )
  {
    KeSetEvent(v6, 1, 0);
    ExReleasePushLockSharedEx(v5, 0);
    KeLeaveCriticalRegion();
    return 1;
  }
  else
  {
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)v5, 0);
    return 0;
  }
}
