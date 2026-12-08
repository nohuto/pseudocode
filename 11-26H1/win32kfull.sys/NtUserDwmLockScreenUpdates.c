/*
 * XREFs of NtUserDwmLockScreenUpdates
 * Callers:
 *     <none>
 * Callees:
 *     _DwmLockScreenUpdates
 */

ULONG_PTR NtUserDwmLockScreenUpdates(LOGICAL LockUpdates)
{
  __int64 v2; // rdx
  ULONG_PTR v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = DwmLockScreenUpdates(LockUpdates, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
