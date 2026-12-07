/*
 * XREFs of IofCompleteRequest
 * Callers:
 *     DifIofCompleteRequestWrapper
 *     FsRtlCancelNotify
 *     FsRtlCompleteLockIrpReal
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpNotifyOplockBreakComplete
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlPrivateLock
 *     FsRtlProcessFileLock
 *     FsRtlUninitializeOplock
 *     FsRtlUpperOplockFsctrl
 *     HalpDispatchPnp
 *     HalpDispatchPower
 *     HalpDispatchWmi
 *     IoCompleteRequest
 *     IopfCompleteRequest
 *     IopInvalidDeviceRequest
 *     IopPnPCompleteRequest
 *     IopPowerDispatch
 *     IopRaiseHardError
 *     IopStartApcHardError
 *     IopSynchronousServiceTail
 *     IopSystemControlDispatch
 *     IoRaiseHardError
 *     IoSetInformation
 *     IoWMICompleteRequest
 *     IoWMISystemControl
 *     PiCMDispatch
 *     PiDaDispatch
 *     PiDqDispatch
 *     PiDqIrpCancel
 *     PiDqIrpComplete
 *     PiDqIrpPropertySet
 *     PiSwCompleteCreate
 *     PiSwDispatch
 *     PiSwIrpCancelStartCreate
 *     PiSwIrpCleanup
 *     PiSwIrpGetAttributes
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetAttributes
 *     PiSwIrpSetLifetime
 *     PiSwIrpStartCreate
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwProcessRemove
 *     PiUEventDispatch
 *     PiUEventHandleIoctl
 *     PoHandleIrp
 *     RawCleanup
 *     RawClose
 *     RawCreate
 *     RawDispatch
 *     RawFileSystemControl
 *     RawQueryInformation
 *     RawQueryVolumeInformation
 *     RawReadWriteDeviceControl
 *     RawSetInformation
 *     RawShutdown
 *     ViDdiDispatchWmi
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     ViFilterDispatchPower
 *     ViPendingCompleteAfterWait
 *     VrpIoctlDeviceDispatch
 *     VrpRegistryDispatch
 *     WmipCompleteGuidIrpWithError
 *     WmipIoControl
 *     WmipNotificationIrpCancel
 *     WmipOpenCloseCleanup
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     IopfCompleteRequest
 *     IopPerfCompleteRequest
 *     IovCompleteRequest
 */

void __stdcall IofCompleteRequest(PIRP Irp, CCHAR PriorityBoost)
{
  if ( IopDispatchCompleteRequest )
  {
    if ( IopDispatchCompleteRequest == 3 )
    {
      IopPerfCompleteRequest((__int64)Irp, PriorityBoost);
    }
    else
    {
      IovCompleteRequest(Irp, PriorityBoost);
    }
  }
  else
  {
    IopfCompleteRequest(Irp, PriorityBoost);
  }
}
