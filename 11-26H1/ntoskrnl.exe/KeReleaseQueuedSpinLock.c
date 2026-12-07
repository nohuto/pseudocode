/*
 * XREFs of KeReleaseQueuedSpinLock
 * Callers:
 *     CcAllocateInitializeVacbArray
 *     CcDereferenceVacbArray
 *     CcExtendVacbArray
 *     CcGetRandomVacbArrayWithReference
 *     CcGetVacbMiss
 *     CcInitializePartitionVacbs
 *     CcUninitializePartitionVacbs
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 *     DifKeReleaseQueuedSpinLockWrapper
 *     FsRtlCancelNotify
 *     FsRtlDisallowLegacyFilterOnDevice
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeOplock
 *     IoAdjustStackSizeForRedirection
 *     IoAllocateDriverObjectExtension
 *     IoBoostThreadIoPriority
 *     IoCancelIrp
 *     IoDeleteDevice
 *     IoDetachDevice
 *     IoEnumerateDeviceObjectList
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetDiskDeviceObject
 *     IoGetDriverObjectExtension
 *     IoGetLowerDeviceObjectWithTag
 *     IoGetStackSizeWithoutRedirectionBias
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCheckDeviceAndDriver
 *     IopCheckStackForTransactionSupport
 *     IopCheckUnloadDriver
 *     IopCheckVpbMounted
 *     IopCompleteUnloadOrDelete
 *     IopCopyCompleteReadIrp
 *     IopCsqCancelRoutine
 *     IopDisassociateThreadIrp
 *     IopfCompleteRequest
 *     IopGetDevicePDO
 *     IopGetDriverPathInformation
 *     IopGetFsRegistrationInProgress
 *     IopGetMountFlag
 *     IopIncrementVpbRefCount
 *     IopInsertRemoveDevice
 *     IopInterlockedInsertHeadList
 *     IopInterlockedInsertTailList
 *     IopInterlockedRemoveHeadList
 *     IopMountInitializeVpb
 *     IopQueryVpbFlagsSafe
 *     IopReferenceVerifyVpb
 *     IopResurrectDriver
 *     IopSetFsRegistrationInProgress
 *     IopSetLegacyResourcesFlag
 *     IopStartNextPacket
 *     IopStartNextPacketByKey
 *     IopVerifyDeviceObjectOnStack
 *     IoReleaseVpbSpinLock
 *     IoStartPacket
 *     IoUnregisterShutdownNotification
 *     IovpCallDriver1
 *     IovpExamineIrpStackForwarding
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilGetUpperDeviceObjectWithTag
 *     IovUtilIsVerifiedDeviceStack
 *     IovUtilRelateDeviceObjects
 *     PiDqIrpCancel
 *     PiSwIrpCancelStartCreate
 *     PnpFindMountableDevice
 *     PnpGetRelatedTargetDevice
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 *     PnpIsChainDereferenced
 *     PnpLockMountableDevice
 *     PnpMarkDeviceForRemove
 *     PnpRemoveLockedDeviceNode
 *     PnpUnlockMountableDevice
 *     PopQueueQuerySetIrp
 *     PpMarkDeviceStackExtensionFlag
 *     RawCheckForDeleteVolume
 *     RawInitiateDeleteVolume
 *     RawVerifyVolume
 *     WmipNotificationIrpCancel
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     memset_0
 */

void __stdcall KeReleaseQueuedSpinLock(KSPIN_LOCK_QUEUE_NUMBER Number, KIRQL OldIrql)
{
  unsigned __int64 v2; // rdi
  volatile signed __int64 **v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  bool v7; // si
  unsigned __int64 v8; // rbp
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  signed __int32 v16[8]; // [rsp+0h] [rbp-158h] BYREF
  __int64 v17; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v18[33]; // [rsp+28h] [rbp-130h] BYREF
  __int64 retaddr; // [rsp+158h] [rbp+0h]

  v2 = OldIrql;
  v3 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * Number);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v3, retaddr);
    goto LABEL_8;
  }
  _m_prefetchw(v3);
  v4 = (__int64)*v3;
  if ( !*v3 )
  {
    if ( v3 == (volatile signed __int64 **)_InterlockedCompareExchange64(v3[1], 0LL, (signed __int64)v3) )
    {
      goto LABEL_8;
    }
    v4 = KxWaitForLockChainValid((__int64 *)v3);
  }
  *v3 = 0LL;
  v5 = (__int64)v3[1];
  v6 = v4 + 8;
  if ( (((unsigned __int8)v5 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v4 + 8), v5)) & 4) != 0 )
  {
    _InterlockedOr(v16, 0);
    v7 = KeDisableInterrupts();
    memset_0(v18, 0, 0x100uLL);
    v8 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v6 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v8 )
    {
LABEL_7:
      if ( v7 )
      {
        SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v10 = *SchedulerAssist;
          do
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
          }
          while ( v11 != v10 );
          if ( (v10 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick();
          }
        }
        _enable();
      }
      goto LABEL_8;
    }
    v17 = 2097153LL;
    memset_0(v18, 0, 0x100uLL);
    while ( 1 )
    {
      v12 = *(_QWORD *)(v8 + 8);
      v13 = *(_QWORD *)(v8 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v8 + 24), 1) )
      {
        v14 = *(_QWORD *)(v12 + 200);
        v15 = *(unsigned __int8 *)(v12 + 208);
        if ( (unsigned __int16)v17 > (unsigned __int16)v15 )
        {
          goto LABEL_28;
        }
        if ( WORD1(v17) > (unsigned __int16)v15 )
        {
          break;
        }
      }
LABEL_21:
      v8 = v13;
      if ( !v13 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v17);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v17);
        }
        goto LABEL_7;
      }
    }
    LOWORD(v17) = v15 + 1;
LABEL_28:
    v18[v15] |= v14;
    goto LABEL_21;
  }
LABEL_8:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
  }
  __writecr8(v2);
}
