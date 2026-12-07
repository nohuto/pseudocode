/*
 * XREFs of IoGetAttachedDeviceReferenceWithTag
 * Callers:
 *     IopEjectDevice
 *     IopSynchronousCall
 *     PiControlGetDeviceStack
 *     PipCallDriverAddDevice
 *     PnpAsynchronousCall
 *     PnpQueryInterface
 *     PopAllocateIrp
 *     PopDirectedDripsIsPnpSoftwareDeviceNode
 *     PopFxRegisterDevice
 * Callees:
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 */

_QWORD *__fastcall IoGetAttachedDeviceReferenceWithTag(_QWORD *Object, ULONG Tag)
{
  unsigned __int8 CurrentIrql; // di
  void *ArbitraryUserPointer; // rax
  __int64 v6; // rcx
  volatile __int64 *v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rdx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v6 = (__int64)ArbitraryUserPointer + 160;
  v7 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64(v7, v6);
    if ( v8 )
    {
      KxWaitForLockOwnerShip(v6, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v6, v7);
  }
  while ( Object[3] )
  {
    Object = (_QWORD *)Object[3];
  }
  ObfReferenceObjectWithTag(Object, Tag);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  return Object;
}
