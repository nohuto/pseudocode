/*
 * XREFs of KiAcquireThreadLockRaiseToDpc
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     KeAttachProcess
 *     KeCleanupThreadState
 *     KeEnumerateQueueApc
 *     KeForceDetachProcess
 *     KeQueryCpuSetsThread
 *     KeQueryCurrentWaitInformationThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeQueryTotalCycleTimeThread
 *     KeRemoveQueueApc
 *     KeRequestTerminationThread
 *     KeSetCpuSetWorkloadClassThread
 *     KeSetIdealProcessorThreadEx
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeTestAlertThread
 *     KeUnstackDetachProcess
 *     KeUpdateThreadTag
 *     KiDetachProcess
 *     KiFlushQueueApc
 *     KiRequestSchedulerApcThread
 *     KiSchedulerApc
 *     KiUnstackDetachProcess
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     MiUnlockStealVm
 *     PspSynchronizeThreadIsolationDomains
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiAcquireThreadLockRaiseToDpc(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 i; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    result = 2LL;
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  *v2 = CurrentIrql;
  v6 = 0;
LABEL_6:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    while ( 1 )
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_21:
          HvlNotifyLongSpinWait(v6);
          goto LABEL_9;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v8 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v8 + 35) & 1) != 0 )
          {
            v9 = *(_QWORD *)(v8 + 36728);
            if ( !v9 || !*(_BYTE *)(v9 + 65) || !*(_BYTE *)(v9 + 64) )
            {
              goto LABEL_21;
            }
          }
        }
      }
      _mm_pause();
LABEL_9:
      result = *(_QWORD *)(a1 + 64);
      if ( !result )
      {
        goto LABEL_6;
      }
    }
  }
  return result;
}
