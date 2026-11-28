/*
 * XREFs of ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0
 * Callers:
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14001D6B4 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPE.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001DBA4 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU.c)
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x140022E84 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1400238EC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140023D50 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 *     ?PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x140023F1C (-PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024074 (-PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Read@PM_DRIVE@@UEAAJ_KKPEAE@Z @ 0x140024150 (-Read@PM_DRIVE@@UEAAJ_KKPEAE@Z.c)
 *     ?Write@PM_DRIVE@@UEAAJ_KKPEAE@Z @ 0x140024190 (-Write@PM_DRIVE@@UEAAJ_KKPEAE@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmSendIO(
        PDEVICE_OBJECT DeviceObject,
        ULONG MajorFunction,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER StartingOffset)
{
  PIRP v9; // rax
  _IRP *v10; // rdx
  NTSTATUS result; // eax
  __int64 v12; // rcx
  char v13; // al
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildSynchronousFsdRequest(MajorFunction, DeviceObject, Buffer, Length, StartingOffset, &Event, &IoStatusBlock);
  v10 = v9;
  if ( !v9 )
    return -1073741670;
  v12 = *((_QWORD *)v9 + 23);
  v13 = 18;
  if ( MajorFunction != 4 )
    v13 = 2;
  *(_BYTE *)(v12 - 70) |= v13;
  result = IofCallDriver(DeviceObject, v10);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
