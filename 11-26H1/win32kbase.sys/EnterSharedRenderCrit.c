/*
 * XREFs of EnterSharedRenderCrit
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *EnterSharedRenderCrit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // r8

  PsEnterPriorityRegion();
  KeEnterCriticalRegion();
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v1, v0);
  UserSessionState = W32GetUserSessionState(v4, v3);
  LOBYTE(v6) = 1;
  ExAcquireFastResourceShared(*(_QWORD *)(UserSessionState + 8), CurrentThreadWin32Thread + 104, v6);
  return PtiCurrent();
}
