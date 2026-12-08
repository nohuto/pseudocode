/*
 * XREFs of KeAcquireInStackQueuedSpinLockAtDpcLevel
 * Callers:
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     CcIncrementWriteBehindPriority
 *     CcInitializeCacheMapInternal
 *     CcIsThereDirtyDataEx
 *     CcMapAndCopyInToCache
 *     CcNotifyExternalCachesInternal
 *     CcReferenceSharedCacheMapByVacb
 *     CcSerializeWithLazyWriter
 *     CcSetLoggedDataThreshold
 *     CcUninitializeCacheMap
 *     CcUpdateTimeOnLogHandles
 *     CcWaitForUninitializeCacheMap
 *     DifKeAcquireInStackQueuedSpinLockAtDpcLevelWrapper
 *     ExpAcquireSvmAgentsLock
 *     ExpConvertFastResourceExclusiveToShared
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExpShareAddressSpaceWithDevice
 *     ExpStopSvmWithDevice
 *     ExpUpdateSvmProcessDeviceShareForStop
 *     HalpDmaAcquireBufferMappings
 *     HsaAllocatePasidTables
 *     HsaAttachDeviceDomainInternal
 *     HsaFreePasidTables
 *     HsaUpdateRemappingTableInDeviceTableEntry
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtDrainSvmPageRequests
 *     IvtFreeScalableModePasidTables
 *     IvtSetDevicePasidTable
 *     PnprMirrorMarkedPages
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __stdcall KeAcquireInStackQueuedSpinLockAtDpcLevel(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  struct _KLOCK_ENTRY *v3; // rdx

  LockHandle->LockQueue.Lock = SpinLock;
  LockHandle->LockQueue.Next = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v3 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)SpinLock, (__int64)LockHandle);
    if ( v3 )
    {
      KxWaitForLockOwnerShip((__int64)LockHandle, v3);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)SpinLock);
  }
}
