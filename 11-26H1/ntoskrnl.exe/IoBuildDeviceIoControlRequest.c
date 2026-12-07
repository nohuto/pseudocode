/*
 * XREFs of IoBuildDeviceIoControlRequest
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     ExpSendStopPageRequestsForPasidIoctl
 *     FsRtlBalanceReads
 *     FsRtlGetSectorSizeInformation
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlQueryCachedVdl
 *     HalpCallWakeAlarmDriver
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpSetAcpiRealTimeClock
 *     IoCheckPagefileDisableReservations
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopFormatBootDevice
 *     IopGetBootDiskInformation
 *     IopGetSetObjectId
 *     IopGetVolumeId
 *     IopInvalidateVolumesForDevice
 *     IopIssueSystemEnvironmentRequest
 *     IopLoadFileSystemDriver
 *     IopSetRemoteLink
 *     IopStoreBootDriveLetter
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     NtApphelpCacheControl
 *     PopEtDeferredInitDxgContext
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     RawPerformDevIoCtrl
 *     RawQueryFsSizeInfo
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     VhdiMountVhdFile
 *     VhdVerifyBootDisk
 * Callees:
 *     IopBuildDeviceIoControlRequest
 */

PIRP __stdcall IoBuildDeviceIoControlRequest(
        ULONG IoControlCode,
        PDEVICE_OBJECT DeviceObject,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        BOOLEAN InternalDeviceIoControl,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  return (PIRP)IopBuildDeviceIoControlRequest(
                 IoControlCode,
                 (__int64)DeviceObject,
                 InputBuffer,
                 InputBufferLength,
                 (__int64)OutputBuffer,
                 OutputBufferLength,
                 InternalDeviceIoControl,
                 (_SLIST_ENTRY *)Event,
                 (__int64)IoStatusBlock);
}
