/*
 * XREFs of RtlpHpReleaseLockExclusive
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFixedVsAllocate
 *     RtlpHpFixedVsFree
 *     RtlpHpHeapCompact
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeLockRelease
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpPgContextFree
 *     RtlpHpPgFlushDelayFreeList
 *     RtlpHpPgInsertBusyDescriptor
 *     RtlpHpPgPushDelayFreeDescriptor
 *     RtlpHpPgSetExtraPresent
 *     RtlpHpSegLockRelease
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrUnlock
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 *     RtlpLogHeapFailure
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall RtlpHpReleaseLockExclusive(volatile signed __int64 *BugCheckParameter2, int a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  if ( a2 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *(_DWORD *)BugCheckParameter2 = 0;
    }
    else
    {
      result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(BugCheckParameter2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
    }
    __writecr8(v3);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(BugCheckParameter2);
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
