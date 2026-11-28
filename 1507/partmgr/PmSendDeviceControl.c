/*
 * XREFs of PmSendDeviceControl @ 0x1C00153FC
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0003620 (PmDecrementPendingPartitionsCount.c)
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     PmVolumeManagerArrival @ 0x1C0003FB0 (PmVolumeManagerArrival.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0009D58 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0015150 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetDriveGeometry @ 0x1C00152B0 (PmGetDriveGeometry.c)
 *     PmQueryStorageProperty @ 0x1C00152DC (PmQueryStorageProperty.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C0017B30 (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C00182A8 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00184FC (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001B6DC (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmSendDeviceControl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        BOOLEAN InternalDeviceIoControl)
{
  _IRP *v11; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v11 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          DeviceObject,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          InternalDeviceIoControl,
          &Event,
          &IoStatusBlock);
  if ( !v11 )
    return -1073741670;
  result = IofCallDriver(DeviceObject, v11);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
