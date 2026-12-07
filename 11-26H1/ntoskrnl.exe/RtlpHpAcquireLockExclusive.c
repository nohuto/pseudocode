/*
 * XREFs of RtlpHpAcquireLockExclusive
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFixedVsAllocate
 *     RtlpHpFixedVsFree
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextLockExtension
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
 *     RtlpHpSegMgrLock
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 *     RtlpLogHeapFailure
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall RtlpHpAcquireLockExclusive(struct _KTHREAD *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rdi
  unsigned __int8 CurrentIrql; // di
  unsigned int v9; // esi
  int i; // edx

  if ( a2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = 0;
      if ( _interlockedbittestandset(&a1->Header.Lock, 0x1Fu) )
      {
        v9 = ExpWaitForSpinLockExclusiveAndAcquire(&a1->Header.LockNV, CurrentIrql);
      }
      for ( i = a1->Header.LockNV; (a1->Header.LockNV & 0xBFFFFFFF) != 0x80000000; i = a1->Header.LockNV )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(&a1->Header.Lock, 0x40000000u);
        }
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&a1->Header.LockNV, CurrentIrql);
    }
    return CurrentIrql;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v4 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
    v6 = v4;
    if ( _interlockedbittestandset64(&a1->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, v4, a1);
    }
    if ( !v6 )
    {
      return -1;
    }
    if ( (KiAbpGlobalState & 1) == 0 )
    {
      *((_BYTE *)v6 + 10) = 1;
      return -1;
    }
    AutoBoost::KiAbpPostAcquire(v6, v5);
    return -1;
  }
}
