/*
 * XREFs of NtUserWakeRITForShutdown
 * Callers:
 *     <none>
 * Callees:
 *     WakeRITForShutdown
 */

NTSTATUS NtUserWakeRITForShutdown(void)
{
  __int64 v0; // rcx
  NTSTATUS v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  v1 = WakeRITForShutdown(v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
