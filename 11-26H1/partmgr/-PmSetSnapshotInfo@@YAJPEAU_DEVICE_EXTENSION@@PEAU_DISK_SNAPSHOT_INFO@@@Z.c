/*
 * XREFs of ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40
 * Callers:
 *     ?PmIoctlResetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400205F8 (-PmIoctlResetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020B80 (-PmIoctlSetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504 (-PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNA.c)
 *     ?PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14000E85C (-PmSetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSH.c)
 *     StRtlFindBestStorageDeviceId @ 0x14000F34C (StRtlFindBestStorageDeviceId.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D328 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140025BE8 (-PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z.c)
 */

__int64 __fastcall PmSetSnapshotInfo(struct _DEVICE_EXTENSION *a1, struct _DISK_SNAPSHOT_INFO *a2)
{
  signed int SnapshotPartition; // ebx
  int SnapshotData; // eax
  PVOID v6; // rdi
  DISK_SNAPSHOT_STATE State; // ecx
  unsigned int v8; // r15d
  char *v9; // rsi
  __int64 v10; // rcx
  __int64 BestStorageDeviceId; // rax
  int v12; // eax
  ULONG AdditionalDataSize; // edx
  unsigned int v14; // r8d
  ULONG v15; // ecx
  UCHAR *Pool2; // rax
  UCHAR *v17; // r13
  unsigned int v18; // ebx
  GUID SnapshotSetId; // xmm0
  GUID SnapshotId; // xmm1
  ULONG ImportCount; // eax
  ULONG Flags; // eax
  size_t v23; // r8
  UCHAR *v24; // rcx
  PVOID P; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+70h] [rbp+18h] BYREF
  PVOID v28; // [rsp+78h] [rbp+20h] BYREF

  v28 = 0LL;
  LODWORD(Size) = 0;
  P = 0LL;
  SnapshotPartition = PmCreateSnapshotPartition(a1);
  if ( SnapshotPartition < 0 )
    return (unsigned int)SnapshotPartition;
  SnapshotPartition = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&v28);
  if ( SnapshotPartition >= 0 )
  {
    SnapshotData = PmGetSnapshotData(
                     a1,
                     (struct _DRIVE_LAYOUT_INFORMATION_EX *)v28,
                     (struct _DISK_SNAPSHOT_DATA **)&P,
                     (unsigned int *)&Size);
    v6 = P;
    SnapshotPartition = SnapshotData;
    if ( SnapshotData < 0 )
      goto LABEL_20;
    State = a2->State;
    if ( State )
    {
      if ( State == DiskSnapshotSnapshotCheckRequired )
      {
        v10 = *((_QWORD *)a1 + 31);
        if ( !v10 || (BestStorageDeviceId = StRtlFindBestStorageDeviceId(v10)) == 0 )
        {
          SnapshotPartition = -1073741275;
          goto LABEL_20;
        }
        v8 = *(unsigned __int16 *)(BestStorageDeviceId + 8);
        v9 = (char *)(BestStorageDeviceId + 16);
      }
      else
      {
        v8 = *((_DWORD *)P + 25);
        v9 = (char *)P + *((unsigned int *)P + 24);
      }
      v12 = v8 + 112;
      if ( v8 >= 0xFFFFFF90 )
      {
        SnapshotPartition = -1073741675;
LABEL_20:
        if ( v6 )
          ExFreePoolWithTag(v6, 0);
        goto LABEL_22;
      }
    }
    else
    {
      v9 = 0LL;
      v8 = 0;
      v12 = 112;
    }
    AdditionalDataSize = a2->AdditionalDataSize;
    v14 = -1;
    v15 = AdditionalDataSize + v12;
    if ( AdditionalDataSize + v12 >= AdditionalDataSize )
      v14 = AdditionalDataSize + v12;
    SnapshotPartition = v15 < AdditionalDataSize ? 0xC0000095 : 0;
    LODWORD(Size) = v14;
    if ( v15 >= AdditionalDataSize )
    {
      Pool2 = (UCHAR *)ExAllocatePool2(66LL, v14, 1146318160LL);
      v17 = Pool2;
      if ( Pool2 )
      {
        v18 = Size;
        PmInitializeSnapshotData(Pool2, (unsigned int)Size);
        SnapshotSetId = a2->SnapshotSetId;
        SnapshotId = a2->SnapshotId;
        *((_DWORD *)v17 + 5) = a2->State;
        *((_QWORD *)v17 + 10) = a2->CreationTimeStamp.QuadPart;
        ImportCount = a2->ImportCount;
        *((GUID *)v17 + 2) = SnapshotSetId;
        *((_DWORD *)v17 + 22) = ImportCount;
        Flags = a2->Flags;
        *((_OWORD *)v17 + 4) = a2->LunId;
        *((_DWORD *)v17 + 3) = v18;
        *((GUID *)v17 + 3) = SnapshotId;
        *((_DWORD *)v17 + 23) = Flags;
        *((_DWORD *)v17 + 24) = 112;
        *((_DWORD *)v17 + 25) = v8;
        memmove(v17 + 112, v9, v8);
        v23 = a2->AdditionalDataSize;
        v24 = &v17[*((_DWORD *)v17 + 25) + 112];
        *((_DWORD *)v17 + 26) = *((_DWORD *)v17 + 25) + 112;
        *((_DWORD *)v17 + 27) = v23;
        memmove(v24, a2->AdditionalData, v23);
        SnapshotPartition = PmSetSnapshotData(a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v28, v17, v18);
        ExFreePoolWithTag(v17, 0);
      }
      else
      {
        SnapshotPartition = -1073741670;
      }
    }
    goto LABEL_20;
  }
LABEL_22:
  if ( v28 )
    ExFreePoolWithTag(v28, 0);
  return (unsigned int)SnapshotPartition;
}
