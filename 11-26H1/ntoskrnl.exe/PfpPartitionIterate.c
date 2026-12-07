/*
 * XREFs of PfpPartitionIterate
 * Callers:
 *     PfFileInfoNotify
 *     PfPowerActionNotify
 *     PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 *     PfpProcessScenarioPhase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtectionCacheAware
 *     ExReleaseRundownProtectionCacheAware
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PfpPartitionReferenceParentSafe
 *     PsDereferencePartition
 */

__int64 __fastcall PfpPartitionIterate(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v7; // rdx
  PEX_RUNDOWN_REF_CACHE_AWARE *i; // rsi
  int v9; // r15d
  __int64 v10; // rbp
  unsigned __int8 v11; // si
  _QWORD *v12; // rdx
  _QWORD *v13; // r14
  _QWORD *v14; // rbp
  int v16; // edx
  __int64 v17; // rsi
  int v18; // ebp
  __int64 v19; // r9
  signed __int64 *v20; // r8
  signed __int64 v21; // rdx
  __int64 v22; // rbx
  unsigned __int64 v23; // rdx
  int v24; // ecx
  int v25; // r14d
  int v26; // [rsp+20h] [rbp-68h]
  int v27; // [rsp+24h] [rbp-64h]
  _KLOCK_QUEUE_HANDLE v28; // [rsp+28h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  int v30; // [rsp+A8h] [rbp+20h]

  v3 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)&qword_140E675C8;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (_QWORD *)_InterlockedExchange64(&qword_140E675C8, (__int64)&LockHandle);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, &qword_140E675C8);
  }
  for ( i = (PEX_RUNDOWN_REF_CACHE_AWARE *)qword_140E675D0[0]; ; i = (PEX_RUNDOWN_REF_CACHE_AWARE *)*i )
  {
    if ( i == qword_140E675D0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v3;
    }
    v22 = (__int64)(i - 3);
    if ( ExAcquireRundownProtectionCacheAware(*(i - 1)) )
    {
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( i != (PEX_RUNDOWN_REF_CACHE_AWARE *)24 )
  {
    v25 = a2 & 8;
    v24 = a2 & 2;
    v16 = a2 & 4;
    v27 = v25;
    v9 = a2 & 1;
    v30 = v24;
    v26 = v16;
    while ( 1 )
    {
      if ( (!v9 || *(_DWORD *)(v22 + 600) < *(_DWORD *)(v22 + 604))
        && (!v24 || *(_DWORD *)(v22 + 608) < *(_DWORD *)(v22 + 612))
        && (!v16 || (*(_DWORD *)(v22 + 76) & 1) == 0) )
      {
        v17 = PfpPartitionReferenceParentSafe((__int64 *)v22);
        if ( v17 )
        {
          v18 = guard_dispatch_icall_no_overrides(v22, a3);
          PsDereferencePartition(v17, 1951426128LL);
          if ( v18 < 0 && (v3 & 0x80000000) == 0 )
          {
            v3 = v18;
          }
          if ( v25 && v18 >= 0 )
          {
            break;
          }
        }
      }
      memset(&v28, 0, sizeof(v28));
      v10 = *(_QWORD *)(v22 + 8);
      v28.LockQueue.Next = 0LL;
      v28.LockQueue.Lock = (unsigned __int64 *volatile)(v10 + 888);
      v11 = KeGetCurrentIrql();
      if ( v11 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v16) = 2;
        KiRaiseIrqlProcessIrqlFlags(v11, v16);
      }
      v28.OldIrql = v11;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v12 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v10 + 888), (__int64)&v28);
        if ( v12 )
        {
          KxWaitForLockOwnerShip((__int64)&v28, v12);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v28, (volatile __int64 *)(v10 + 888));
      }
      v13 = *(_QWORD **)(v22 + 24);
      v14 = (_QWORD *)(v10 + 896);
      while ( 1 )
      {
        if ( v13 == v14 )
        {
          KeReleaseInStackQueuedSpinLock(&v28);
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v22 + 16));
          return v3;
        }
        if ( ExAcquireRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)*(v13 - 1)) )
        {
          break;
        }
        v13 = (_QWORD *)*v13;
      }
      KeReleaseInStackQueuedSpinLock(&v28);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v22 + 16));
      v22 = (__int64)(v13 - 3);
      if ( v13 == (_QWORD *)24 )
      {
        return v3;
      }
      v24 = v30;
      v16 = v26;
      v25 = v27;
    }
    if ( v22 )
    {
      v19 = *(_QWORD *)(v22 + 16);
      v20 = (signed __int64 *)(*(_QWORD *)v19 + *(_DWORD *)(v19 + 16)
                                              * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v19 + 20)));
      _m_prefetchw(v20);
      while ( 1 )
      {
        while ( 1 )
        {
          v21 = *v20;
          if ( (*v20 & 1) != 0 )
          {
            break;
          }
          if ( v21 == _InterlockedCompareExchange64(v20, v21 - 2, v21) )
          {
            return v3;
          }
        }
        if ( v21 != 1 )
        {
          break;
        }
        v20 = *(signed __int64 **)v19;
      }
      v23 = v21 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        KeSetEvent((PRKEVENT)(v23 + 8), 0, 0);
      }
    }
  }
  return v3;
}
