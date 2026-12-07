/*
 * XREFs of ?Acquire@AcquireSpinLock@@QEAAXXZ
 * Callers:
 *     ?UnwaitCpuWaitersHelper@@YAXPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchiIsDeviceSuspended@@YA_NPEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiRemoveHwQueueFromSyncPoints@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiReprogramVSyncSuppressionForPresent@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@_KU_D3DKMT_CANCEL_PRESENTS_FLAGS@@@Z
 *     ?VidSchiRundownHardwareScheduledContexts@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiValidateAllocationNotDisplayed@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC_NONPAGED@@@Z
 *     VidSchConfirmToken
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchExitIndependentFlip
 *     VidSchHasReadyPackets
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiProcessGpuEngineTimeoutDpc
 *     VidSchiProcessNativeFenceSignaledDpc
 *     VidSchiProcessPeriodicNotificationCookie
 *     VidSchiProcessSuspendContextCompletedDpc
 *     VidSchiRedirectedFlipWaitOnSyncObject
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSuspendResumeHwContext
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchSetMonitorPowerState
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchTimeoutSyncObject
 * Callees:
 *     <none>
 */

void __fastcall AcquireSpinLock::Acquire(Acquire *this)
{
  _KLOCK_QUEUE_HANDLE *v2; // rdx
  KSPIN_LOCK *v3; // rcx

  v2 = (_KLOCK_QUEUE_HANDLE *)((char *)this + 8);
  v3 = *(KSPIN_LOCK **)this;
  if ( *((_BYTE *)this + 33) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v3, v2);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v3, v2);
  }
  *((_BYTE *)this + 32) = 1;
}
