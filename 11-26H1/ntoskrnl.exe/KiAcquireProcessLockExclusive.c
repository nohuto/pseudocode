/*
 * XREFs of KiAcquireProcessLockExclusive
 * Callers:
 *     KeAdjustTimerDelayProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetCpuSetsProcess
 *     KeSetDisableQuantumProcess
 *     KeSetExecuteOptions
 *     KeSetExpectedConcurrencyCountProcess
 *     KeSetProcessPpmPolicy
 *     KeSetQuantumProcess
 *     KeStartThread
 *     KeTerminateThread
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiAcquireProcessLockExclusive(struct _KPROCESS *a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rdi
  unsigned __int8 CurrentIrql; // bl
  bool v5; // zf
  unsigned int v6; // edi
  unsigned int i; // edx

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  v5 = (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0;
  *v2 = CurrentIrql;
  if ( v5 || PopHibernateInProgress )
  {
    v6 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)&a1->ProcessLock, 0x1Fu) )
    {
      v6 = ExpWaitForSpinLockExclusiveAndAcquire((int *)&a1->ProcessLock, 0xFFu);
    }
    for ( i = a1->ProcessLock; (i & 0xBFFFFFFF) != 0x80000000; i = a1->ProcessLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&a1->ProcessLock, 0x40000000u);
      }
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)&a1->ProcessLock, 0xFFu);
  }
}
