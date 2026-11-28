/*
 * XREFs of ?PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023720
 * Callers:
 *     ?PmIoctlGetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EF6C (-PmIoctlGetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504 (-PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNA.c)
 *     memmove @ 0x140011F00 (memmove.c)
 */

__int64 __fastcall PmGetSnapshotInfo(KSPIN_LOCK *a1, struct _DISK_SNAPSHOT_INFO **a2)
{
  int DriveLayout; // ebx
  int SnapshotData; // eax
  _DWORD *v6; // rdi
  __int64 Pool2; // rax
  struct _DISK_SNAPSHOT_INFO *v8; // rsi
  void *v9; // rcx
  ULONG v10; // eax
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  PVOID v13; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v12 = 0;
  P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&v13);
  if ( DriveLayout >= 0 )
  {
    SnapshotData = PmGetSnapshotData(
                     (struct _DEVICE_EXTENSION *)a1,
                     (struct _DRIVE_LAYOUT_INFORMATION_EX *)v13,
                     (struct _DISK_SNAPSHOT_DATA **)&P,
                     &v12);
    v6 = P;
    DriveLayout = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      if ( *((_DWORD *)P + 27) < 0xFFFFFFB4 )
      {
        Pool2 = ExAllocatePool2(64LL, (unsigned int)(*((_DWORD *)P + 27) + 76), 1146318160LL);
        v8 = (struct _DISK_SNAPSHOT_INFO *)Pool2;
        if ( Pool2 )
        {
          *(_DWORD *)Pool2 = 80;
          v9 = (void *)(Pool2 + 76);
          DriveLayout = 0;
          *(_DWORD *)(Pool2 + 4) = v6[5];
          *(_OWORD *)(Pool2 + 8) = *((_OWORD *)v6 + 2);
          *(_OWORD *)(Pool2 + 24) = *((_OWORD *)v6 + 3);
          *(_OWORD *)(Pool2 + 40) = *((_OWORD *)v6 + 4);
          *(_QWORD *)(Pool2 + 56) = *((_QWORD *)v6 + 10);
          *(_DWORD *)(Pool2 + 64) = v6[22];
          *(_DWORD *)(Pool2 + 68) = v6[23];
          v10 = v6[27];
          v8->AdditionalDataSize = v10;
          memmove(v9, (char *)v6 + (unsigned int)v6[26], v10);
          *a2 = v8;
        }
        else
        {
          DriveLayout = -1073741670;
        }
      }
      else
      {
        DriveLayout = -1073741675;
      }
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  return (unsigned int)DriveLayout;
}
