/*
 * XREFs of IopInterlockedDecrementUlong
 * Callers:
 *     IopDecrementDeviceObjectRefCount
 * Callees:
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopInterlockedDecrementUlong(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  unsigned __int8 CurrentIrql; // bl
  char *ArbitraryUserPointer; // rax
  __int64 v6; // rdi
  volatile __int64 *v7; // rdx
  __int64 v8; // rcx
  struct _KLOCK_ENTRY *v9; // rax
  unsigned int v10; // esi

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
  ArbitraryUserPointer = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer;
  v6 = 16 * a1;
  v7 = *(volatile __int64 **)&ArbitraryUserPointer[v6 + 8];
  v8 = (__int64)&ArbitraryUserPointer[v6];
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v9 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v7, v8);
    if ( v9 )
    {
      KxWaitForLockOwnerShip(v8, v9);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v8, v7);
  }
  v10 = --*v2;
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + v6));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v10;
}
