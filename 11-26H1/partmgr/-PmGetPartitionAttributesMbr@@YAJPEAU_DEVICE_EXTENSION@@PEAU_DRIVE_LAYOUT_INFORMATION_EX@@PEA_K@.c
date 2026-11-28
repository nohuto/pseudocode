/*
 * XREFs of ?PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x14000A9E4
 * Callers:
 *     ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C (-PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSH.c)
 *     ?PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027718 (-PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14001D6B4 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPE.c)
 *     ?PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z @ 0x140024D40 (-PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z.c)
 */

__int64 __fastcall PmGetPartitionAttributesMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int64 *a3)
{
  KSPIN_LOCK *v3; // rbp
  unsigned int v5; // esi
  KIRQL v8; // al
  _QWORD *v9; // rbx
  int v10; // eax
  KIRQL v11; // al
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v3 = (KSPIN_LOCK *)((char *)a1 + 112);
  v13 = 0;
  v5 = 0;
  *a3 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  P = (PVOID)*((_QWORD *)a1 + 141);
  v9 = P;
  *((_QWORD *)a1 + 141) = 0LL;
  KeReleaseSpinLock(v3, v8);
  if ( !v9 )
  {
    v10 = PmReadPartitionAttributesMbr(a1, a2, (struct _PARTITION_ATTRIBUTES_TABLE **)&P, &v13);
    v9 = P;
    v5 = v10;
    if ( v10 < 0 )
      goto LABEL_5;
    PmSetDeviceParameterBinary(a1, L"AttributesTableCache", P, 0x18u);
  }
  *a3 = v9[2];
  v11 = KeAcquireSpinLockRaiseToDpc(v3);
  *((_QWORD *)a1 + 141) = v9;
  v9 = 0LL;
  KeReleaseSpinLock(v3, v11);
LABEL_5:
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return v5;
}
