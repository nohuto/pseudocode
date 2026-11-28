/*
 * XREFs of ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D328
 * Callers:
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x140004040 (RtlStringCbCopyW.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memcmp @ 0x140011DE0 (memcmp.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     ?PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DE6C (-PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 */

__int64 __fastcall PmCreateSnapshotPartition(struct _DEVICE_EXTENSION *a1)
{
  int DriveLayout; // eax
  unsigned int *v3; // rsi
  signed int DriveGeometry; // ebx
  __int64 i; // rcx
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned __int64 v8; // rax
  unsigned int v9; // r14d
  unsigned int v10; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool2; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v12; // rdi
  unsigned int PartitionCount; // r15d
  __int64 j; // rbx
  __int64 v15; // r14
  LARGE_INTEGER PartitionLength; // r8
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER StartingOffset; // rcx
  __int64 v19; // r14
  struct _DEVICE_OBJECT *v20; // rcx
  void *Src; // [rsp+20h] [rbp-68h] BYREF
  _DISK_GEOMETRY v23; // [rsp+28h] [rbp-60h] BYREF

  memset(&v23, 0, sizeof(v23));
  Src = 0LL;
  DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&Src);
  v3 = (unsigned int *)Src;
  DriveGeometry = DriveLayout;
  if ( DriveLayout >= 0 && *(_DWORD *)Src == 1 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)Src + 1); i = (unsigned int)(i + 1) )
    {
      v6 = *((_QWORD *)Src + 18 * i + 10) - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
      if ( !v6 )
        v6 = *((_QWORD *)Src + 18 * i + 11) - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
      if ( !v6 )
        goto LABEL_29;
    }
    DriveGeometry = PmGetDriveGeometry(*((struct _DEVICE_OBJECT **)a1 + 1), &v23);
    if ( DriveGeometry >= 0 )
    {
      v7 = -1;
      v8 = 144LL * v3[1];
      if ( v8 > 0xFFFFFFFF || (v9 = v8 + 48, (unsigned int)v8 >= 0xFFFFFFD0) )
      {
        DriveGeometry = -1073741675;
      }
      else
      {
        v10 = v8 + 192;
        if ( v10 >= 0x90 )
          v7 = v10;
        DriveGeometry = v10 < 0x90 ? 0xC0000095 : 0;
        if ( v10 >= 0x90 )
        {
          Pool2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePool2(64LL, v7, 1414557008LL);
          v12 = Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, v3, v9);
            PartitionCount = v12->PartitionCount;
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              if ( (unsigned int)j >= PartitionCount )
              {
                DriveGeometry = -1073741275;
                goto LABEL_27;
              }
              v15 = j;
              if ( !memcmp(&v12->PartitionEntry[0].Mbr + 6 * j, &PARTITION_MSFT_RESERVED_GUID, 0x10uLL) )
                break;
            }
            PartitionLength = v12->PartitionEntry[v15].PartitionLength;
            v17.QuadPart = v23.BytesPerSector << 9;
            if ( PartitionLength.QuadPart >= v17.QuadPart )
            {
              StartingOffset = v12->PartitionEntry[v15].StartingOffset;
              v12->PartitionEntry[v15].PartitionLength.QuadPart = PartitionLength.QuadPart - v17.QuadPart;
              v12->PartitionEntry[v15].StartingOffset.QuadPart = StartingOffset.QuadPart + v17.QuadPart;
              v12->PartitionEntry[v15].RewritePartition = 1;
              v19 = 72LL * v12->PartitionCount;
              v12->PartitionEntry[(unsigned __int64)v19 / 0x48].StartingOffset = StartingOffset;
              v12->PartitionEntry[(unsigned __int64)v19 / 0x48].PartitionStyle = PARTITION_STYLE_GPT;
              v12->PartitionEntry[(unsigned __int64)v19 / 0x48].PartitionLength = v17;
              v12->PartitionEntry[(unsigned __int64)v19 / 0x48].RewritePartition = 1;
              v12->PartitionEntry[(unsigned __int64)v19 / 0x48].Gpt.PartitionType = PARTITION_MSFT_SNAPSHOT_GUID;
              DriveGeometry = ExUuidCreate(&v12->PartitionEntry[(unsigned __int64)v19 / 0x48].Gpt.PartitionId);
              if ( DriveGeometry >= 0 )
              {
                RtlStringCbCopyW(
                  (NTSTRSAFE_PWSTR)&v12->PartitionEntry[0].Gpt.Name[v19],
                  0x48uLL,
                  L"Microsoft shadow copy partition");
                v20 = (struct _DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
                ++v12->PartitionCount;
                DriveGeometry = PmWritePartitionTable(v20, v12);
                if ( DriveGeometry >= 0 )
                {
                  PmInvalidatePartitionTableCache((KSPIN_LOCK *)a1);
                  DriveGeometry = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
                }
              }
            }
            else
            {
              DriveGeometry = -1073741670;
            }
LABEL_27:
            ExFreePoolWithTag(v12, 0);
          }
          else
          {
            DriveGeometry = -1073741670;
          }
        }
      }
    }
  }
LABEL_29:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)DriveGeometry;
}
