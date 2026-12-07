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
  volatile signed __int64 **v1; // rbx
  unsigned __int64 v2; // rdi
  __int64 v3; // rcx
  volatile __int64 *v4; // rcx
  __int64 v5; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 112);
  v2 = Irql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v1);
    v3 = (__int64)*v1;
    if ( !*v1 )
    {
      if ( v1 == (volatile signed __int64 **)_InterlockedCompareExchange64(v1[1], 0LL, (signed __int64)v1) )
      {
        goto LABEL_7;
      }
      v3 = KxWaitForLockChainValid((__int64 *)v1);
    }
    *v1 = 0LL;
    v4 = (volatile __int64 *)(v3 + 8);
    v5 = (__int64)v1[1];
    if ( (((unsigned __int8)v5 ^ (unsigned __int8)_InterlockedExchange64(v4, v5)) & 4) != 0 )
    {
      _InterlockedOr(v6, 0);
      KiWakeAddressAll((unsigned __int64)v4);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(v1, retaddr);
  }
LABEL_7:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
