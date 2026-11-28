/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C000A324
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C00075B0 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C0007678 (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C0008860 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000A0C4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000A424 (PmStitchPartition.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00137EC (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0014A78 (PmIoctlSetDiskAttributes.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0014DC0 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00157E4 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0017618 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0019234 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C00192A4 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C001A680 (PmCreateSnapshotPartition.c)
 *     PmCreateDisk @ 0x1C001B0D8 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001B108 (PmSetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C001B184 (PmSetPartitionInformationEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

NTSTATUS __fastcall PmInvalidatePartitionTableCache(_QWORD *a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si
  void *v5; // rcx
  void *v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _QWORD NotificationStructure[5]; // [rsp+20h] [rbp-38h] BYREF

  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 12);
  v3 = (void *)a1[100];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[100] = 0LL;
  }
  v5 = (void *)a1[99];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[99] = 0LL;
  }
  v6 = (void *)a1[98];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[98] = 0LL;
  }
  KeReleaseSpinLock(a1 + 12, v4);
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[4];
  LODWORD(NotificationStructure[0]) = 2359297;
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  NotificationStructure[3] = 0LL;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
