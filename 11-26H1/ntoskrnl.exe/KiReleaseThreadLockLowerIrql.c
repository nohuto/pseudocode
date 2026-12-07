/*
 * XREFs of KiReleaseThreadLockLowerIrql
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     KeCleanupThreadState
 *     KeEnumerateQueueApc
 *     KeForceDetachProcess
 *     KeQueryCpuSetsThread
 *     KeQueryCurrentWaitInformationThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeRemoveQueueApc
 *     KeSetThreadPpmPolicy
 *     KeTestAlertThread
 *     KeUnstackDetachProcess
 *     KiDetachProcess
 *     KiFlushQueueApc
 *     KiSchedulerApc
 *     KiUnstackDetachProcess
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 *     MiUnlockStealVm
 *     PspSynchronizeThreadIsolationDomains
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall KiReleaseThreadLockLowerIrql(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  *(_QWORD *)(a1 + 64) = 0LL;
  v2 = a2;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(v2);
}
