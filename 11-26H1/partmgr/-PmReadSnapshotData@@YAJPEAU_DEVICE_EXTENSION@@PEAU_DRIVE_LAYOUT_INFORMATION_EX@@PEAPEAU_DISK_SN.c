/*
 * XREFs of ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1400238EC
 * Callers:
 *     ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504 (-PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNA.c)
 * Callees:
 *     ?GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z @ 0x140005D38 (-GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z.c)
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x14000F940 (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 *     ?IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z @ 0x14000FA88 (-IsRegionFree@SC_DISK_LAYOUT@@QEAAE_KK@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall PmReadSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA **a3,
        unsigned int *a4)
{
  struct _DEVICE_OBJECT *v6; // rcx
  NTSTATUS DriveGeometry; // ebx
  unsigned int PartitionGpt; // eax
  LARGE_INTEGER *Entry; // rax
  ULONG LowPart; // esi
  void *Pool2; // rdi
  LARGE_INTEGER v15; // [rsp+30h] [rbp-78h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-68h] BYREF
  struct _DISK_GEOMETRY v17; // [rsp+50h] [rbp-58h] BYREF

  v17.Cylinders.LowPart = 0;
  *a3 = 0LL;
  *a4 = 0;
  v6 = (struct _DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
  v15.QuadPart = 0LL;
  memset((char *)&v17.Cylinders.QuadPart + 4, 0, 20);
  DriveGeometry = PmGetDriveGeometry(v6, &v17);
  if ( DriveGeometry >= 0 )
  {
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        v16 = PARTITION_MSFT_SNAPSHOT_GUID;
        PartitionGpt = SC_DISK_LAYOUT::FindPartitionGpt((SC_DISK_LAYOUT *)a2, &v16);
        if ( PartitionGpt != -1 )
        {
          Entry = (LARGE_INTEGER *)SC_DISK_LAYOUT::GetEntry((SC_DISK_LAYOUT *)a2, PartitionGpt);
          v15 = Entry[1];
          LowPart = Entry[2].LowPart;
          goto LABEL_6;
        }
      }
    }
    else
    {
      LowPart = 4 * v17.BytesPerSector;
      v15.QuadPart = 7 * v17.BytesPerSector;
      if ( SC_DISK_LAYOUT::IsRegionFree((SC_DISK_LAYOUT *)a2, v15.QuadPart, 4 * v17.BytesPerSector) )
      {
LABEL_6:
        Pool2 = (void *)ExAllocatePool2(74LL, LowPart, 1146318160LL);
        if ( Pool2 )
        {
          DriveGeometry = PmSendIO(*((PDEVICE_OBJECT *)a1 + 1), 3u, Pool2, LowPart, &v15);
          if ( DriveGeometry < 0 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          else
          {
            *a3 = (struct _DISK_SNAPSHOT_DATA *)Pool2;
            *a4 = LowPart;
          }
        }
        else
        {
          return (unsigned int)-1073741670;
        }
        return (unsigned int)DriveGeometry;
      }
    }
    return (unsigned int)-1073741275;
  }
  return (unsigned int)DriveGeometry;
}
