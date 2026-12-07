/*
 * XREFs of LeavePowerCrit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LeavePowerCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(UserSessionState + 504));
}
