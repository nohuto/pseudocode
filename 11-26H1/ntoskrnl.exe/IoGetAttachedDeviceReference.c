/*
 * XREFs of IoGetAttachedDeviceReference
 * Callers:
 *     CmpGetVolumeClusterSize
 *     CmpVolumeManagerGetContextForFile
 *     ExpQueryPrmInterface
 *     ExpSendStopPageRequestsForPasidIoctl
 *     HalpQueryPccInterface
 *     IoBuildPoDeviceNotifyList
 *     IopFilterResourceRequirementsCall
 *     IoShutdownSystem
 *     VfIrpSendSynchronousIrp
 *     WmipForwardWmiIrp
 *     WmipGetFilePDO
 *     WmipRegisterDevice
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 */

PDEVICE_OBJECT __stdcall IoGetAttachedDeviceReference(PDEVICE_OBJECT DeviceObject)
{
  unsigned __int8 CurrentIrql; // di
  void *ArbitraryUserPointer; // rax
  __int64 v4; // rcx
  volatile __int64 *v5; // rdx
  struct _KLOCK_ENTRY *v6; // rax
  _KLOCK_QUEUE_HANDLE *v7; // rsi
  __int64 Next; // rcx
  volatile __int64 *v9; // rcx
  __int64 Lock; // rax
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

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
  v4 = (__int64)ArbitraryUserPointer + 160;
  v5 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v5, v4);
    if ( v6 )
    {
      KxWaitForLockOwnerShip(v4, v6);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v4, v5);
  }
  for ( ; DeviceObject->AttachedDevice; DeviceObject = DeviceObject->AttachedDevice )
  {
    ;
  }
  ObfReferenceObjectWithTag(DeviceObject, 'tlfD');
  v7 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v7);
    Next = (__int64)v7->LockQueue.Next;
    if ( !v7->LockQueue.Next )
    {
      if ( v7 == (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v7->LockQueue.Lock,
                                          0LL,
                                          (signed __int64)v7) )
      {
        goto LABEL_16;
      }
      Next = KxWaitForLockChainValid(v7);
    }
    v7->LockQueue.Next = 0LL;
    v9 = (volatile __int64 *)(Next + 8);
    Lock = (__int64)v7->LockQueue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64(v9, Lock)) & 4) != 0 )
    {
      _InterlockedOr(v12, 0);
      KiWakeAddressAll((unsigned __int64)v9);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)v7, retaddr);
  }
LABEL_16:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return DeviceObject;
}
