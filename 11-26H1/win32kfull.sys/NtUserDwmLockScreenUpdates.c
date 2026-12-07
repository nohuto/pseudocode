/*
 * XREFs of NtUserDwmLockScreenUpdates
 * Callers:
 *     <none>
 * Callees:
 *     _DwmLockScreenUpdates
 */

ULONG_PTR NtUserDwmLockScreenUpdates(LOGICAL LockUpdates)
{
  int v2; // edx
  __int64 v3; // r8
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = DwmLockScreenUpdates(LockUpdates, v2, v3);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
