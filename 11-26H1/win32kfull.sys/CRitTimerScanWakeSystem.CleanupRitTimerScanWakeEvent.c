/*
 * XREFs of ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 *     RawInputThread
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  void *v3; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 19912), 0);
  v3 = *(void **)(UserSessionState + 19904);
  if ( v3 )
  {
    Win32FreePool(v3);
    *(_QWORD *)(UserSessionState + 19904) = 0LL;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 19912), 0);
}
