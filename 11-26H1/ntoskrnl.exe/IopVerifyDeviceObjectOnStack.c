/*
 * XREFs of IopVerifyDeviceObjectOnStack
 * Callers:
 *     IopParseDevice
 * Callees:
 *     KeReleaseQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall IopVerifyDeviceObjectOnStack(PDEVICE_OBJECT a1, __int64 a2, char a3)
{
  unsigned __int8 CurrentIrql; // di
  struct _DEVICE_OBJECT *v5; // rsi
  void *ArbitraryUserPointer; // rax
  __int64 v8; // rcx
  volatile __int64 *v9; // r8
  struct _KLOCK_ENTRY *v10; // rdx
  volatile signed __int64 **v12; // rbx
  __int64 v13; // rcx
  volatile __int64 *v14; // rcx
  __int64 v15; // rax
  signed __int32 v16[18]; // [rsp+0h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  CurrentIrql = 0;
  v5 = (struct _DEVICE_OBJECT *)a2;
  if ( a3 )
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
    ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
    v8 = (__int64)ArbitraryUserPointer + 160;
    v9 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v10 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v9, v8);
      if ( v10 )
      {
        KxWaitForLockOwnerShip(v8, v10);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented(v8, v9);
    }
  }
  do
  {
    if ( a1 == v5 )
    {
      if ( !a3 )
      {
        return 1;
      }
      v12 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
      {
        KiReleaseQueuedSpinLockInstrumented(v12, retaddr);
        goto LABEL_21;
      }
      _m_prefetchw(v12);
      v13 = (__int64)*v12;
      if ( !*v12 )
      {
        if ( v12 == (volatile signed __int64 **)_InterlockedCompareExchange64(v12[1], 0LL, (signed __int64)v12) )
        {
LABEL_21:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          return 1;
        }
        v13 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)v12);
      }
      *v12 = 0LL;
      v14 = (volatile __int64 *)(v13 + 8);
      v15 = (__int64)v12[1];
      if ( (((unsigned __int8)v15 ^ (unsigned __int8)_InterlockedExchange64(v14, v15)) & 4) != 0 )
      {
        _InterlockedOr(v16, 0);
        KiWakeAddressAll((unsigned __int64)v14);
      }
      goto LABEL_21;
    }
    a1 = a1->AttachedDevice;
  }
  while ( a1 );
  if ( a3 )
  {
    KeReleaseQueuedSpinLock(0xAuLL, CurrentIrql);
  }
  return 0;
}
