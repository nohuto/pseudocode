/*
 * XREFs of ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140023D50
 * Callers:
 *     ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C (-PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSH.c)
 * Callees:
 *     ?GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z @ 0x140005D38 (-GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z.c)
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x14000F940 (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 *     ?IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z @ 0x14000FA88 (-IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall PmWriteSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA *a3,
        unsigned int a4)
{
  size_t v4; // rsi
  struct _DEVICE_OBJECT *v7; // rcx
  NTSTATUS DriveGeometry; // ebx
  unsigned int PartitionGpt; // eax
  LARGE_INTEGER *Entry; // rax
  ULONG LowPart; // ebx
  void *Pool2; // rax
  void *v14; // rdi
  LARGE_INTEGER v16; // [rsp+30h] [rbp-68h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-58h] BYREF
  struct _DISK_GEOMETRY v18; // [rsp+50h] [rbp-48h] BYREF

  v4 = a4;
  v16.QuadPart = 0LL;
  v7 = (struct _DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
  memset(&v18, 0, sizeof(v18));
  DriveGeometry = PmGetDriveGeometry(v7, &v18);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  if ( !a2->PartitionStyle )
  {
    LowPart = 4 * v18.BytesPerSector;
    v16.QuadPart = 7 * v18.BytesPerSector;
    if ( SC_DISK_LAYOUT::IsRegionFree((SC_DISK_LAYOUT *)a2, v16.QuadPart, 4 * v18.BytesPerSector) )
      goto LABEL_6;
    return (unsigned int)-1073741275;
  }
  if ( a2->PartitionStyle != 1 )
    return (unsigned int)-1073741275;
  v17 = PARTITION_MSFT_SNAPSHOT_GUID;
  PartitionGpt = SC_DISK_LAYOUT::FindPartitionGpt((SC_DISK_LAYOUT *)a2, &v17);
  if ( PartitionGpt == -1 )
    return (unsigned int)-1073741275;
  Entry = (LARGE_INTEGER *)SC_DISK_LAYOUT::GetEntry((SC_DISK_LAYOUT *)a2, PartitionGpt);
  v16 = Entry[1];
  LowPart = Entry[2].LowPart;
LABEL_6:
  if ( (unsigned int)v4 <= LowPart
    && (Pool2 = (void *)ExAllocatePool2(72LL, LowPart, 1146318160LL), (v14 = Pool2) != 0LL) )
  {
    memmove(Pool2, a3, v4);
    DriveGeometry = PmSendIO(*((PDEVICE_OBJECT *)a1 + 1), 4u, v14, LowPart, &v16);
    ExFreePoolWithTag(v14, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DriveGeometry;
}
