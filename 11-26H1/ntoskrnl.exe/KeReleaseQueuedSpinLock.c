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
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  signed __int32 v17[8]; // [rsp+0h] [rbp-158h] BYREF
  __int64 v18; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v19[33]; // [rsp+28h] [rbp-130h] BYREF
  __int64 retaddr; // [rsp+158h] [rbp+0h]

  v2 = OldIrql;
  v3 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * Number);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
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
    v4 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)v3);
  }
  *v3 = 0LL;
  v5 = (__int64)v3[1];
  v6 = v4 + 8;
  if ( (((unsigned __int8)v5 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v4 + 8), v5)) & 4) != 0 )
  {
    _InterlockedOr(v17, 0);
    v7 = KeDisableInterrupts();
    memset_0(v19, 0, 0x100uLL);
    v8 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v6 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v8 )
    {
LABEL_7:
      if ( v7 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v11 = *SchedulerAssist;
          do
          {
            v12 = v11;
            v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
          }
          while ( v12 != v11 );
          if ( (v11 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      goto LABEL_8;
    }
    v18 = 2097153LL;
    memset_0(v19, 0, 0x100uLL);
    while ( 1 )
    {
      v13 = *(_QWORD *)(v8 + 8);
      v14 = *(_QWORD *)(v8 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v8 + 24), 1) )
      {
        v15 = *(_QWORD *)(v13 + 200);
        v16 = *(unsigned __int8 *)(v13 + 208);
        if ( (unsigned __int16)v18 > (unsigned __int16)v16 )
        {
          goto LABEL_28;
        }
        if ( WORD1(v18) > (unsigned __int16)v16 )
        {
          break;
        }
      }
LABEL_21:
      v8 = v14;
      if ( !v14 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v18);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v18);
        }
        goto LABEL_7;
      }
    }
    LOWORD(v18) = v16 + 1;
LABEL_28:
    v19[v16] |= v15;
    goto LABEL_21;
  }
LABEL_8:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
