/*
 * XREFs of PopBSDiagSetTriageThread
 * Callers:
 *     PoDelistPowerStateTransitionBlocker
 *     PopDirectedDripsInitializePhase3
 *     PopPowerAggregatorWorker
 *     PopPushPowerStateTransitionRecordWithCallback
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopBSDiagSetTriageThread(int a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a1;
  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F0D118);
  qword_140F0D1E0[v2] = a2;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F0D118);
}
