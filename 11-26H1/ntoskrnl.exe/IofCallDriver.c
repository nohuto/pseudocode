/*
 * XREFs of IofCallDriver
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     CcSetValidData
 *     CmpFileFlushAndPurge
 *     CmpGetVolumeClusterSize
 *     ExpQueryPrmInterface
 *     ExpSendStopPageRequestsForPasidIoctl
 *     FsRtlBalanceReads
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileSize
 *     FsRtlGetSectorSizeInformation
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     HalpCallWakeAlarmDriver
 *     HalpPassIrpFromFdoToPdo
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IopCallDriverReference
 *     IopCloseFile
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopDeleteFile
 *     IopEjectDevice
 *     IopFilterResourceRequirementsCall
 *     IopFormatBootDevice
 *     IopFreeBandwidthContract
 *     IopGetBootDiskInformation
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopInvalidateVolumesForDevice
 *     IopIssueSystemEnvironmentCallout
 *     IopLoadFileSystemDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopStoreBootDriveLetter
 *     IopSynchronousCall
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoSynchronousCallDriver
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 *     NtApphelpCacheControl
 *     PiPagePathSetState
 *     PipSendGuestAssignedNotification
 *     PnpAsynchronousCall
 *     PnpQueryInterface
 *     PoCallDriver
 *     PopBatteryQueryStatus
 *     PopBatteryWaitTag
 *     PopDequeueQuerySetIrp
 *     PopEtDeferredInitDxgContext
 *     PopFanWorker
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPowerAdapterQueryStatus
 *     PopQueueQuerySetIrp
 *     PopThermalWorker
 *     RawPerformDevIoCtrl
 *     RawQueryFileSystemInformation
 *     RawQueryFsSizeInfo
 *     RawReadWriteDeviceControl
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     VfIrpSendSynchronousIrp
 *     VhdiMountVhdFile
 *     VhdVerifyBootDisk
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     WmipForwardWmiIrp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopPerfCallDriver
 *     IopPoHandleIrp
 *     IovCallDriver
 */

NTSTATUS __stdcall IofCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( IopDispatchCallDriver )
  {
    if ( IopDispatchCallDriver == 3 )
    {
      return IopPerfCallDriver((__int64 *)&DeviceObject->Type, Irp);
    }
    else
    {
      return IovCallDriver((ULONG_PTR)DeviceObject, Irp, retaddr);
    }
  }
  else
  {
    if ( --Irp->CurrentLocation <= 0 )
    {
      KeBugCheckEx(0x35u, (ULONG_PTR)Irp, 0LL, 0LL, 0LL);
    }
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation - 1;
    CurrentStackLocation[-1].DeviceObject = DeviceObject;
    if ( CurrentStackLocation[-1].MajorFunction == 22
      && (unsigned __int8)(CurrentStackLocation[-1].MinorFunction - 2) <= 1u )
    {
      return IopPoHandleIrp(Irp);
    }
    else
    {
      return guard_dispatch_icall_no_overrides((__int64)DeviceObject);
    }
  }
}
