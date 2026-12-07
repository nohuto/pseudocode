/*
 * XREFs of RtlpHpReleaseLockShared
 * Callers:
 *     RtlpHpAllocVA
 *     RtlpHpLargeLockReleaseShared
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentReformatCheck
 * Callees:
 *     ExfReleasePushLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall RtlpHpReleaseLockShared(volatile signed __int32 *BugCheckParameter2, int a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  if ( a2 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd(BugCheckParameter2, 0xBFFFFFFF);
      _InterlockedDecrement(BugCheckParameter2);
    }
    else
    {
      result = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(BugCheckParameter2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
    }
    __writecr8(v3);
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(BugCheckParameter2);
    }
    result = KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      result = (__int64)&CurrentThread->152;
      if ( *(_QWORD *)result != result )
      {
        return KiCheckForKernelApcDelivery();
      }
    }
  }
  return result;
}
