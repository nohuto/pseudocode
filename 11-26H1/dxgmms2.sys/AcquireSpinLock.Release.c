/*
 * XREFs of ?Release@AcquireSpinLock@@QEAAXXZ
 * Callers:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_GLOBAL@@@@YAJPEAU_VIDSCH_GLOBAL@@0W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ?UnwaitCpuWaitersHelper@@YAXPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchiCaptureRunningProcess@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiCheckHeadTimeout@@YAHPEAU_VIDSCH_GLOBAL@@IPEAHPEAIPEA_KPEAT_ULARGE_INTEGER@@@Z
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 *     ?VidSchiIsDeviceSuspended@@YA_NPEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiRemoveHwQueueFromSyncPoints@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiReprogramVSyncSuppressionForPresent@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@_KU_D3DKMT_CANCEL_PRESENTS_FLAGS@@@Z
 *     ?VidSchiRundownHardwareScheduledContexts@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiSuppressVSyncsForAllPresents@@YAJPEAU_VIDSCH_DEVICE@@U_LUID@@@Z
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 *     ?VidSchiUpdateHwQueueInteractiveState@@YAXPEAUVIDSCH_HW_CONTEXT@@W4_DXGK_SCHEDULING_PRIORITY_BAND@@1@Z
 *     ?VidSchiValidateAllocationNotDisplayed@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC_NONPAGED@@@Z
 *     ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     VidSchCancelPresentAtFlips
 *     VidSchConfirmToken
 *     VidSchCreateDoorbell
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchEscape
 *     VidSchExitIndependentFlip
 *     VidSchHasReadyPackets
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiCleanupQueuedCommand
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiCreateNodeSchedulingLog
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchInsertNativeFenceUmdHandle
 *     VidSchiProcessAsyncLiveDump
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiProcessGpuEngineTimeoutDpc
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchiProcessNativeFenceSignaledDpc
 *     VidSchiProcessPeriodicNotificationCookie
 *     VidSchiProcessSuspendContextCompletedDpc
 *     VidSchiPropagateCrossAdapterSignal
 *     VidSchiQueueAsyncLiveDump
 *     VidSchiRedirectedFlipWaitOnSyncObject
 *     VidSchiResetHwEngine
 *     VidSchiRunningDeviceAllowsLongRunningPackets
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 *     VidSchiSuspendResumeHwContext
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchMarkDeviceAsError
 *     VidSchPresentDurationPlane
 *     VidSchRemoveNativeFenceUmdHandle
 *     VidSchSetMonitorPowerState
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSubmitSignalToHwQueue
 *     VidSchTerminateDoorbell
 *     VidSchTimeoutSyncObject
 * Callees:
 *     <none>
 */

void __fastcall AcquireSpinLock::Release(AcquireSpinLock *this)
{
  _KLOCK_QUEUE_HANDLE *v2; // rcx

  if ( *((_BYTE *)this + 32) )
  {
    v2 = (_KLOCK_QUEUE_HANDLE *)((char *)this + 8);
    if ( *((_BYTE *)this + 33) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v2);
      *((_BYTE *)this + 32) = 0;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(v2);
      *((_BYTE *)this + 32) = 0;
    }
  }
}
