/*
 * XREFs of KeReleaseInStackQueuedSpinLockFromDpcLevel
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     ?KiAbReleaseLocksForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     CcDereferenceVacbArray
 *     CcFlushCachePreProcess
 *     CcGetVacbMiss
 *     CcIncrementWriteBehindPriority
 *     CcInitializeCacheMapInternal
 *     CcIsThereDirtyDataEx
 *     CcIsThereDirtyLoggedPages
 *     CcMapAndCopyInToCache
 *     CcNotifyExternalCachesInternal
 *     CcReferenceSharedCacheMapByVacb
 *     CcSerializeWithLazyWriter
 *     CcSetLoggedDataThreshold
 *     CcSetLogHandleForFileEx
 *     CcUninitializeCacheMap
 *     CcUpdateTimeOnLogHandles
 *     CcWaitForUninitializeCacheMap
 *     DifKeReleaseInStackQueuedSpinLockFromDpcLevelWrapper
 *     ExpAcquireFastResourceSharedSlow
 *     ExpConvertFastResourceExclusiveToShared
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseSvmAgentsLock
 *     ExpShareAddressSpaceWithDevice
 *     ExpStopSvmWithDevice
 *     ExpUpdateSvmProcessDeviceShareForStop
 *     ExReleaseFastResource
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HsaAllocatePasidTables
 *     HsaAttachDeviceDomainInternal
 *     HsaFreePasidTables
 *     HsaIommuSendCommand
 *     HsaUpdateRemappingTableInDeviceTableEntry
 *     IoBoostThreadIoPriority
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopDereferenceVpbAndFree
 *     IopInterlockedDecrementUlong
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtDrainSvmPageRequests
 *     IvtFreeScalableModePasidTables
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 *     IvtSetDevicePasidTable
 *     KeInsertByKeyDeviceQueue
 *     KeInsertDeviceQueue
 *     KeReleaseInStackQueuedSpinLockForDpc
 *     KeRemoveByKeyDeviceQueue
 *     KeRemoveByKeyDeviceQueueIfBusy
 *     KeRemoveDeviceQueue
 *     KeStartThread
 *     KeTerminateThread
 *     MiCaptureDeleteHierarchy
 *     MiCommitPoolMemory
 *     MiDeleteVaDirect
 *     MiGetNextPageTablePte
 *     MiLockLowestValidPageTableEx
 *     MiLockPageLeafPageTable
 *     MiMakeSystemAddressValid
 *     MiPerformFaultClusterMaintenance
 *     MiQueryAddressState
 *     MiReacquireWalkLocks
 *     MiReleaseCachedPageLocks
 *     MiReleaseFaultState
 *     MiReleaseWalkLocks
 *     MiSectionProtectAllPtes
 *     MiSetVaAgeListEx
 *     MiSynchronizeSystemVa
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTableInternal
 *     MiUnlockPoolCommitWs
 *     MiUnlockProbePacketWorkingSet
 *     MiUnlockSystemVa
 *     MiWalkLevelCompleted
 *     MiWalkPageTablesPrepareToDescend
 *     MmCheckCachedPageStates
 *     MmMapViewInSystemCache
 *     PnprMirrorMarkedPages
 *     WmipNotificationIrpCancel
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeDisableInterrupts
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     memset_0
 */

void __stdcall KeReleaseInStackQueuedSpinLockFromDpcLevel(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 Next; // rcx
  unsigned __int64 *volatile Lock; // rax
  unsigned __int64 v4; // rbx
  bool v5; // di
  unsigned __int64 v6; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  signed __int32 v15[8]; // [rsp+0h] [rbp-148h] BYREF
  __int64 v16; // [rsp+20h] [rbp-128h] BYREF
  _QWORD v17[33]; // [rsp+28h] [rbp-120h] BYREF
  __int64 retaddr; // [rsp+148h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)LockHandle, retaddr);
    return;
  }
  _m_prefetchw(LockHandle);
  Next = (__int64)LockHandle->LockQueue.Next;
  if ( !Next )
  {
    if ( LockHandle == (PKLOCK_QUEUE_HANDLE)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)LockHandle->LockQueue.Lock,
                                              0LL,
                                              (signed __int64)LockHandle) )
    {
      return;
    }
    Next = KxWaitForLockChainValid(LockHandle);
  }
  LockHandle->LockQueue.Next = 0LL;
  Lock = LockHandle->LockQueue.Lock;
  v4 = Next + 8;
  if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)Lock)) & 4) != 0 )
  {
    _InterlockedOr(v15, 0);
    v5 = KeDisableInterrupts();
    memset_0(v17, 0, 0x100uLL);
    v6 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v4 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v6 )
    {
LABEL_7:
      if ( v5 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v9 = *SchedulerAssist;
          do
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
          }
          while ( v10 != v9 );
          if ( (v9 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      return;
    }
    v16 = 2097153LL;
    memset_0(v17, 0, 0x100uLL);
    while ( 1 )
    {
      v11 = *(_QWORD *)(v6 + 8);
      v12 = *(_QWORD *)(v6 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v6 + 24), 1) )
      {
        v13 = *(_QWORD *)(v11 + 200);
        v14 = *(unsigned __int8 *)(v11 + 208);
        if ( (unsigned __int16)v16 > (unsigned __int16)v14 )
        {
          goto LABEL_26;
        }
        if ( WORD1(v16) > (unsigned __int16)v14 )
        {
          break;
        }
      }
LABEL_19:
      v6 = v12;
      if ( !v12 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v16);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v16);
        }
        goto LABEL_7;
      }
    }
    LOWORD(v16) = v14 + 1;
LABEL_26:
    v17[v14] |= v13;
    goto LABEL_19;
  }
}
