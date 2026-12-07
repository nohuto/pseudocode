/*
 * XREFs of ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 *     RawInputThread
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  void *v4; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 19912), 0);
  v4 = *(void **)(UserSessionState + 19904);
  if ( v4 )
  {
    Win32FreePool(v4);
    *(_QWORD *)(UserSessionState + 19904) = 0LL;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 19912), 0);
}
