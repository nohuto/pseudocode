/*
 * XREFs of PopNetSetResiliencyPhaseBias
 * Callers:
 *     PopNetDisengageNetworkRefresh
 *     PopNetEvaluationWorkerCallback
 *     PopNetRefreshTimerWorkerCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 */

struct _KTHREAD *__fastcall PopNetSetResiliencyPhaseBias(char a1)
{
  __int64 v2; // rcx

  PopReleasePolicyLock();
  if ( (_QWORD)xmmword_140E67BA0 )
  {
    LOBYTE(v2) = a1;
    guard_dispatch_icall_no_overrides(v2);
  }
  return PopAcquirePolicyLock();
}
