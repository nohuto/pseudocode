/*
 * XREFs of IoReleaseCancelSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 */

void __stdcall IoReleaseCancelSpinLock(KIRQL Irql)
{
  _KLOCK_QUEUE_HANDLE *v1; // rbx
  unsigned __int64 v2; // rdi
  __int64 Next; // rcx
  volatile __int64 *v4; // rcx
  __int64 Lock; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 112);
  v2 = Irql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v1);
    Next = (__int64)v1->LockQueue.Next;
    if ( !v1->LockQueue.Next )
    {
      if ( v1 == (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v1->LockQueue.Lock,
                                          0LL,
                                          (signed __int64)v1) )
      {
        goto LABEL_7;
      }
      Next = KxWaitForLockChainValid(v1);
    }
    v1->LockQueue.Next = 0LL;
    v4 = (volatile __int64 *)(Next + 8);
    Lock = (__int64)v1->LockQueue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64(v4, Lock)) & 4) != 0 )
    {
      _InterlockedOr(v6, 0);
      KiWakeAddressAll((unsigned __int64)v4);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)v1, retaddr);
  }
LABEL_7:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
