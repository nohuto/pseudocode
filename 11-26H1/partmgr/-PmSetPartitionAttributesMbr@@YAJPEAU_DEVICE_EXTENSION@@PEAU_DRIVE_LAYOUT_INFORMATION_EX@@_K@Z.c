/*
 * XREFs of ?PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z @ 0x14000AE40
 * Callers:
 *     ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C (-PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSH.c)
 *     ?PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E160 (-PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001DBA4 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU.c)
 *     ?PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z @ 0x140024D40 (-PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z.c)
 */

__int64 __fastcall PmSetPartitionAttributesMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        __int64 a3,
        unsigned int a4)
{
  int v6; // esi
  KIRQL v7; // al
  __int64 v8; // rcx
  KIRQL v9; // r14
  char *v10; // r8
  char *i; // rdx
  GUID v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]

  v14 = a3;
  v13 = PARTITION_BASIC_DATA_GUID;
  v6 = PmWritePartitionAttributesMbr(a1, a2, (struct _PARTITION_ATTRIBUTES_TABLE *)&v13, a4);
  if ( v6 >= 0 )
  {
    PmSetDeviceParameterBinary(a1, L"AttributesTableCache", &v13, 0x18u);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v8 = *((_QWORD *)a1 + 141);
    v9 = v7;
    if ( v8 )
      *(_QWORD *)(v8 + 16) = a3;
    v10 = (char *)a1 + 896;
    for ( i = (char *)*((_QWORD *)a1 + 112); i != v10; i = *(char **)i )
      *((_DWORD *)i - 26) |= 0x10u;
    PmQueueNotificationWorkItem(a1, "PmSetPartitionAttributesMbr", (__int64)v10);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v9);
  }
  return (unsigned int)v6;
}
