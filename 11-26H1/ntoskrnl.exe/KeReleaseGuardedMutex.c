/*
 * XREFs of KeReleaseGuardedMutex
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcDeleteMbcb
 *     CcGetDirtyPagesHelper
 *     CcGetFlushedValidData
 *     CcGetLsnForFileObject
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcReleaseBcbLockAndVacbLock
 *     CcRepinBcb
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 *     CcUnpinFileDataEx
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CcZeroEndOfLastPage
 *     CmpAddStringToMapping
 *     CmpDelayCloseWorker
 *     CmpDelayFreeCmRm
 *     CmpDelayFreeRMWorker
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpGetMappingHiveForString
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpRemoveFromDelayedClose
 *     CmpVERemoveHiveFromSIDMappingTable
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpMarkProcessPeb
 *     DbgkpQueueMessage
 *     DbgkpSetProcessDebugObject
 *     DifExReleaseFastMutexWrapper
 *     DifKeReleaseGuardedMutexWrapper
 *     EtwpReleaseProviderTraitsReference
 *     EtwpSetProviderTraitsCommon
 *     ExpGetNextProcessThread
 *     ExpUpdateDebugInfo
 *     ExSwapinWorkerThreads
 *     FsRtlAcquireEofLock
 *     FsRtlAddLargeMcbEntry
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlGetNextLargeMcbEntry
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntryAndIndex
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlNumberOfRunsInLargeMcb
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlpWaitOnIrp
 *     FsRtlReleaseEofLock
 *     FsRtlRemoveLargeMcbEntry
 *     FsRtlRemovePerStreamContext
 *     FsRtlResetLargeMcb
 *     FsRtlSplitLargeMcb
 *     FsRtlTeardownPerStreamContexts
 *     FsRtlTruncateLargeMcb
 *     HalAcpiGetTableDispatch
 *     HalMatchAcpiOemId
 *     HalMatchAcpiOemTableId
 *     HalpAcpiGetAllTables
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtAllocateIndex
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIrtFreeIndex
 *     HalpIrtReleaseDeviceAperture
 *     IoGetDeviceProperty
 *     IoInvalidateBusRelationsWorker
 *     IopCleanupFileObjectIosbRange
 *     IopDestroyDeviceNode
 *     IopLegacyResourceAllocation
 *     IopReleaseResources
 *     IopSetFileObjectIosbRange
 *     IoRegisterPlugPlayNotification
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KeConfigureDynamicMemory
 *     KeRegisterProcessorChangeCallback
 *     KeSynchronizeWithDynamicProcessors
 *     KiOpPatchCode
 *     NtDebugContinue
 *     NtQueryInformationProcess
 *     NtSetInformationDebugObject
 *     NtWaitForDebugEvent
 *     PfGetCompletedTrace
 *     PfSnEndTrace
 *     PfSnGetCompletedTrace
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanup
 *     PfTInitialize
 *     PfTStart
 *     PfTTraceListAdd
 *     PiCMGetRelatedDeviceInstance
 *     PiControlGetSetDeviceStatus
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqObjectManagerUnregisterQuery
 *     PiGetRelatedDevice
 *     PipKsrNotifyDrivers
 *     PiQueryResourceRequirements
 *     PiRegisterKernelSoftRestartNotification
 *     PiUEventBroadcastEventWorker
 *     PiUEventDereferenceEventEntry
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleGetEvent
 *     PiUEventHandleRegistration
 *     PiUEventHandleUnregisterClient
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyClient
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 *     PiUEventQueueBroadcastEventEntry
 *     PiUEventReferenceEventEntry
 *     PiUpdateDeviceResourceLists
 *     PnpBuildCmResourceLists
 *     PnpBusTypeGuidGet
 *     PnpBusTypeGuidGetIndex
 *     PnpCleanupDeviceRegistryValues
 *     PnpDeferNotification
 *     PnpDeviceEventWorker
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableUserModeNotifications
 *     PnpFreeDeviceInstancePath
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpInsertEventInQueue
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpOrphanNotification
 *     PnpProcessAssignResources
 *     PnpProcessCompletedEject
 *     PnpProcessDeferredRegistrations
 *     PnpProfileUpdateHardwareProfile
 *     PnpReleasePowerRelationsQueueLock
 *     PnpRemoveEventFromQueue
 *     PnpRestartDeviceNode
 *     PnpUnregisterPlugPlayNotification
 *     PoDisableSleepStates
 *     PopCallPowerSettingCallback
 *     PopCreateDynamicIrpWorker
 *     PopDeferDoze
 *     PopDispatchNotificationsToList
 *     PopDispatchPowerSettingCallbacks
 *     PopFlushVolumes
 *     PopFlushVolumeWorker
 *     PopFreeSessionState
 *     PopGetPowerSettingValue
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGracefulShutdown
 *     PopInitilizeAcDcSettings
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopLogDisabledSleepReason
 *     PopQueryPowerSettingUlong
 *     PopRequestShutdownWait
 *     PopRundownPowerSettings
 *     PopRunMaximumIrpWorkers
 *     PopRunNormalIrpWorkers
 *     PopScanIdleList
 *     PopSetPowerSettingValue
 *     PoQueueShutdownWorkItem
 *     PoReenableSleepStates
 *     PoRegisterPowerSettingCallback
 *     PoRunDownDeviceObject
 *     PoUnregisterPowerSettingCallback
 *     PoVolumeDevice
 *     PpDevNodeRemoveFromTree
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 *     RawCheckForDeleteVolume
 *     RawCleanup
 *     RawClose
 *     RawCompletionRoutine
 *     RawCreate
 *     RawDispatch
 *     RawInitiateDeleteVolume
 *     RawMountVolume
 *     RawReadWriteDeviceControl
 *     RawScanDeletedList
 *     RawUserFsCtrl
 *     RawVerifyVolume
 *     RtlpTraceDatabaseReleaseLock
 *     WheaCrashDumpInitializationComplete
 *     WheapCreateLiveDumpFromPreviousSession
 *     WheapReportDeferredLiveDumps
 *     WheapSaveRecordForLiveDump
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     HvlNotifyLongSpinWait
 *     KeAbPreWakeupThread
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 */

void __stdcall KeReleaseGuardedMutex(PKGUARDED_MUTEX Mutex)
{
  unsigned __int64 OldIrql_low; // r12
  ULONG_PTR v2; // r15
  signed __int32 v3; // eax
  int v4; // edx
  int v5; // r8d
  signed __int32 v6; // ett
  _KEVENT *p_Event; // rbp
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rdi
  void *v10; // r8
  ULONG_PTR v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 *v14; // rax
  char v15; // al
  char v16; // r13
  __int64 v17; // rdi
  unsigned int v18; // r15d
  int v19; // eax
  __int64 v20; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rsi
  char v25; // al
  __int64 v26; // r9
  __int64 v27; // rdi
  unsigned __int8 v28; // r12
  int v29; // r13d
  struct _KPRCB *v30; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v32; // al
  signed __int8 v33; // tt
  signed __int8 v34; // al
  signed __int8 v35; // tt
  char v36; // cl
  struct _KPRCB *v37; // rcx
  signed __int32 *v38; // r8
  int *v39; // rcx
  struct _KTHREAD *v40; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v43; // rdx
  _RTL_BALANCED_NODE **v44; // r10
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int32 v46; // eax
  unsigned __int32 v47; // ett
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  struct _KPRCB *v50; // rcx
  signed __int32 *v51; // r8
  signed __int32 v52; // eax
  signed __int32 v53; // ett
  ULONG_PTR v54; // [rsp+30h] [rbp-58h]
  char Priority; // [rsp+98h] [rbp+10h]
  unsigned __int16 v57; // [rsp+A0h] [rbp+18h]
  struct _KPRCB *v58; // [rsp+A8h] [rbp+20h]

  OldIrql_low = LOBYTE(Mutex->OldIrql);
  v2 = (ULONG_PTR)Mutex;
  Mutex->Owner = 0LL;
  v3 = _InterlockedCompareExchange(&Mutex->Count, 1, 0);
  if ( v3 )
  {
    do
    {
      v4 = -1;
      v5 = v3 & 2;
      if ( (v3 & 2) != 0 )
      {
        v4 = 1;
      }
      v6 = v3;
      v3 = _InterlockedCompareExchange(&Mutex->Count, v3 + v4, v3);
    }
    while ( v6 != v3 );
    if ( !v5 )
    {
      p_Event = &Mutex->Event;
      Priority = KeGetCurrentThread()->Priority;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v58 = CurrentPrcb;
      KiAcquireKobjectLockSafe(&p_Event->Header.Lock);
      v11 = v2 + 32;
      *(_DWORD *)(v2 + 28) = 1;
      v12 = *(_QWORD *)(v2 + 32);
      v54 = v2 + 32;
      while ( 1 )
      {
        if ( v12 == v11 )
        {
LABEL_27:
          _InterlockedAnd(&p_Event->Header.Lock, 0xFFFFFF7F);
          if ( Priority )
          {
            Next = CurrentPrcb->DeferredReadyListHead.Next;
            if ( Next )
            {
              KeAbPreWakeupThread((AutoBoost *)&Next[-27], (struct _KTHREAD *)v2, v10);
            }
          }
          KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, CurrentIrql);
          goto LABEL_29;
        }
        v13 = *(_QWORD *)v12;
        if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || (v14 = *(__int64 **)(v12 + 8), *v14 != v12) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        v15 = *(_BYTE *)(v12 + 16);
        if ( v15 == 1 )
        {
          break;
        }
        if ( v15 == 2 )
        {
          *(_BYTE *)(v12 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v12 + 24), (LIST_ENTRY *)v12);
LABEL_26:
          v19 = *(_DWORD *)(v2 + 28) - 1;
          *(_DWORD *)(v2 + 28) = v19;
          if ( !v19 )
          {
            goto LABEL_27;
          }
LABEL_23:
          v11 = v54;
          v12 = v13;
        }
        else
        {
          if ( v15 != 4 )
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v12, 256LL, 0LL);
            goto LABEL_23;
          }
          *(_BYTE *)(v12 + 17) = 5;
          *(_DWORD *)(v2 + 28) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v12 + 24), (__int64)p_Event, v12, 0LL, 0);
          v11 = v54;
          v12 = v13;
        }
      }
      v16 = 0;
      v17 = *(_QWORD *)(v12 + 24);
      v18 = 0;
      v57 = *(_WORD *)(v12 + 18);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 64), 0LL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v17 + 64) );
      }
      if ( *(_BYTE *)(v17 + 388) == 5 )
      {
        v16 = KiSignalThread((__int64)v58, v17, v57, v12);
        if ( v16 )
        {
          v39 = *(int **)(v12 + 32);
          if ( (*(_BYTE *)v39 & 0x7F) == 2 )
          {
            KiWaitSatisfyMutant(v39, (struct _KTHREAD *)v17, v58);
          }
        }
      }
      v2 = (ULONG_PTR)Mutex;
      *(_QWORD *)(v17 + 64) = 0LL;
      CurrentPrcb = v58;
      ++*(_BYTE *)(v12 + 17);
      if ( !v16 )
      {
        goto LABEL_23;
      }
      goto LABEL_26;
    }
  }
LABEL_29:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), OldIrql_low);
  }
  __writecr8(OldIrql_low);
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v20 = 0LL;
    _disable();
    CurrentThread = (ULONG_PTR)KeGetCurrentThread();
    v22 = 0LL;
    v23 = **(_QWORD **)(CurrentThread + 1136);
    while ( 1 )
    {
      if ( (unsigned int)v22 >= *(unsigned __int8 *)(v23 + 14) )
      {
        v27 = 0LL;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, CurrentThread, v2, 0LL, 0LL);
        }
        goto LABEL_55;
      }
      v24 = 48 * v22;
      v25 = *(_BYTE *)(48 * v22 + v23 + 49);
      if ( (v25 & 0x10) == 0 )
      {
        v26 = *(_QWORD *)(v24 + v23 + 16);
        if ( (*(_BYTE *)(v24 + v23 + 48) & 2) != 0 )
        {
          v26 = *(_QWORD *)(v26 + 24);
        }
        if ( v26 == v2 )
        {
          v27 = v24 + v23 + 16;
          if ( (v25 & 2) != 0 )
          {
            break;
          }
        }
      }
      v22 = (unsigned int)(v22 + 1);
    }
    v28 = -1;
    v29 = 1;
    *(_BYTE *)(v24 + v23 + 49) = v25 & 0xFC | 1;
    if ( (*(_BYTE *)(v24 + v23 + 48) & 2) != 0 )
    {
      v28 = KeGetCurrentIrql();
      if ( v28 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(CurrentThread) = 2;
        KiRaiseIrqlProcessIrqlFlags(v28, CurrentThread);
      }
      v30 = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)v30->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v46 = *SchedulerAssist;
        do
        {
          CurrentThread = v46;
          LODWORD(CurrentThread) = v46 & 0xFFDFFFFF;
          v47 = v46;
          v46 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v46 & 0xFFDFFFFF, v46);
        }
        while ( v47 != v46 );
        if ( (v46 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
      _enable();
      v29 = 0;
      _m_prefetchw((const void *)(v24 + v23 + 51));
      v32 = *(_BYTE *)(v24 + v23 + 51);
      do
      {
        v33 = v32;
        v32 = _InterlockedCompareExchange8((volatile signed __int8 *)(v24 + v23 + 51), v32 | 1, v32);
      }
      while ( v33 != v32 );
      if ( (v32 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v24 + v23 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v24 + v23 + 51));
          v34 = *(_BYTE *)(v24 + v23 + 51);
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange8((volatile signed __int8 *)(v24 + v23 + 51), v34 | 1, v34);
          }
          while ( v35 != v34 );
        }
        while ( (v34 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v24 + v23 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
      _InterlockedAnd8((volatile signed __int8 *)(v24 + v23 + 51), 0xFEu);
    }
    v36 = *(_BYTE *)(v24 + v23 + 52);
    v20 = *(_QWORD *)(v24 + v23 + 56);
    *(_DWORD *)(v24 + v23 + 56) = 0;
    *(_QWORD *)v27 = 0LL;
    *(_WORD *)(v24 + v23 + 48) = 0;
    *(_WORD *)(v27 - 48LL * (v36 & 0x7F) - 8) |= 1 << (v36 & 0x7F);
    if ( v29 )
    {
LABEL_55:
      v37 = KeGetCurrentPrcb();
      v38 = (signed __int32 *)v37->SchedulerAssist;
      if ( v38 )
      {
        _m_prefetchw(v38);
        v48 = *v38;
        do
        {
          v49 = v48;
          v48 = _InterlockedCompareExchange(v38, v48 & 0xFFDFFFFF, v48);
        }
        while ( v49 != v48 );
        if ( (v48 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
      _enable();
      goto LABEL_62;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    __writecr8(v28);
LABEL_62:
    if ( (_DWORD)v20 )
    {
      AutoBoost::KiAbpUnboostThread(
        *(volatile signed __int32 **)(v27 - 48LL * (*(_BYTE *)(v27 + 36) & 0x7F) - 16),
        v2,
        v20,
        0LL);
    }
  }
  else
  {
    v40 = KeGetCurrentThread();
    _disable();
    AutoBoostThreadState = v40->AutoBoostThreadState;
    for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
    {
      v43 = 88LL * i;
      v44 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v43 + 16];
      if ( ((unsigned __int64)*v44 & 0x7FFFFFFFFFFFFFFCLL) == (v2 & 0x7FFFFFFFFFFFFFFCLL)
        && AutoBoostThreadState[v43 + 26]
        && ((unsigned __int8)*v44 & 1) == 0 )
      {
        AutoBoostThreadState[v43 + 26] = 0;
        if ( v44 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v44,
            (struct _KLOCK_ENTRY *)v40,
            (struct _KTHREAD *)v2,
            (void *)1,
            0LL);
          return;
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v40->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v40, v2, 0LL, 0LL);
    }
    v50 = KeGetCurrentPrcb();
    v51 = (signed __int32 *)v50->SchedulerAssist;
    if ( v51 )
    {
      _m_prefetchw(v51);
      v52 = *v51;
      do
      {
        v53 = v52;
        v52 = _InterlockedCompareExchange(v51, v52 & 0xFFDFFFFF, v52);
      }
      while ( v53 != v52 );
      if ( (v52 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v50);
      }
    }
    _enable();
  }
}
