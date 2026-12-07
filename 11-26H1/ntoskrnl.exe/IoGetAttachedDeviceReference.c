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
  _QWORD *v6; // rax
  volatile signed __int64 **v7; // rsi
  __int64 v8; // rcx
  volatile __int64 *v9; // rcx
  __int64 v10; // rax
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
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = (_QWORD *)_InterlockedExchange64(v5, v4);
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
  v7 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v7);
    v8 = (__int64)*v7;
    if ( !*v7 )
    {
      if ( v7 == (volatile signed __int64 **)_InterlockedCompareExchange64(v7[1], 0LL, (signed __int64)v7) )
      {
        goto LABEL_16;
      }
      v8 = KxWaitForLockChainValid((__int64 *)v7);
    }
    *v7 = 0LL;
    v9 = (volatile __int64 *)(v8 + 8);
    v10 = (__int64)v7[1];
    if ( (((unsigned __int8)v10 ^ (unsigned __int8)_InterlockedExchange64(v9, v10)) & 4) != 0 )
    {
      _InterlockedOr(v12, 0);
      KiWakeAddressAll((unsigned __int64)v9);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(v7, retaddr);
  }
LABEL_16:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return DeviceObject;
}
