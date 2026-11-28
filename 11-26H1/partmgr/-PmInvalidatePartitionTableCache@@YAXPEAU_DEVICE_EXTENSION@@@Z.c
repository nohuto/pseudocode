/*
 * XREFs of ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000C620 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000C6C8 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PARTITION@@_J@Z @ 0x14000D3F0 (-PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PAR.c)
 *     ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C (-PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSH.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D328 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E04C (-PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020C34 (-PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlUpdateProperties@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020CC0 (-PmIoctlUpdateProperties@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614 (-PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z.c)
 *     ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844 (-PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0 (-PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027718 (-PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400278CC (-PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027A94 (-PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028CF8 (-PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

void __fastcall PmInvalidatePartitionTableCache(KSPIN_LOCK *a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si
  void *v5; // rcx
  void *v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _OWORD NotificationStructure[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v9 = 0LL;
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v3 = (void *)a1[142];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[142] = 0LL;
  }
  v5 = (void *)a1[141];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[141] = 0LL;
  }
  v6 = (void *)a1[138];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[138] = 0LL;
    *((_DWORD *)a1 + 129) &= ~8u;
  }
  *((_DWORD *)a1 + 278) = 0;
  a1[140] = 0LL;
  KeReleaseSpinLock(a1 + 14, v4);
  v7 = (_DEVICE_OBJECT *)a1[3];
  LODWORD(NotificationStructure[0]) = 2359297;
  *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(v9) = -1;
  IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
