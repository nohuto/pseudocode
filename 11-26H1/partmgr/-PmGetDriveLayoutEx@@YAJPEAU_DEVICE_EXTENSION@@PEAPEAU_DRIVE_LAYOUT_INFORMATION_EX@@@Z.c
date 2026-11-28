/*
 * XREFs of ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PARTITION@@_J@Z @ 0x14000D3F0 (-PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PAR.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D328 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D7D0 (-PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E04C (-PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E160 (-PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E324 (-PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E3F0 (-PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetDriveGeometryEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E864 (-PmIoctlGetDriveGeometryEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E9EC (-PmIoctlGetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EC40 (-PmIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001F08C (-PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlQueryDiskSignature@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400202F8 (-PmIoctlQueryDiskSignature@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020C34 (-PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlUpdateProperties@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020CC0 (-PmIoctlUpdateProperties@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614 (-PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z.c)
 *     ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844 (-PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0 (-PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?PmSetSystemCriticalFlagPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140022A20 (-PmSetSystemCriticalFlagPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023720 (-PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 *     ?PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027718 (-PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400278CC (-PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027988 (-PmIoctlGetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027A94 (-PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028CF8 (-PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z @ 0x140006330 (-PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006910 (-PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x14000A7E8 (-IsRecognized@SC_PART_ENTRY@@QEAAEXZ.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     ?PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z @ 0x140024D40 (-PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  signed int updated; // esi
  KSPIN_LOCK *v5; // r15
  KIRQL v6; // di
  KIRQL v7; // al
  struct _DRIVE_LAYOUT_INFORMATION_EX *v8; // r14
  KIRQL v9; // dl
  int v10; // eax
  char v11; // r12
  __int64 v12; // rbp
  int Layout; // eax
  int v14; // ecx
  int v15; // edi
  int v16; // edi
  int v17; // r9d
  __int64 v18; // r9
  SC_PART_ENTRY *v19; // rcx
  int v20; // r9d
  char v21; // r11
  __int64 v22; // r10
  __int64 v23; // r11
  KIRQL v24; // al
  unsigned int v25; // ecx
  unsigned __int64 v26; // rax
  unsigned int v27; // eax
  size_t v28; // r12
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool2; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v30; // rdi
  KIRQL v31; // di
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  updated = 0;
  if ( a2 )
    *a2 = 0LL;
  v5 = a1 + 14;
  v6 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  if ( *((int *)a1 + 278) < 0 )
  {
    QpcTimeStamp = 0LL;
    if ( KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) - a1[140] < 0x11E1A300 )
      updated = *((_DWORD *)a1 + 278);
  }
  KeReleaseSpinLock(v5, v6);
  if ( updated >= 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(v5);
    v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)a1[138];
    v9 = v7;
    a1[138] = 0LL;
    v10 = *((_DWORD *)a1 + 129);
    v11 = (v10 & 8) != 0;
    P = v8;
    LOBYTE(QpcTimeStamp) = v11;
    *((_DWORD *)a1 + 129) = v10 & 0xFFFFFFF7;
    KeReleaseSpinLock(v5, v9);
    v12 = 1LL;
    if ( !v8 )
    {
      Layout = PmGetLayout((struct _DEVICE_EXTENSION *)a1, (struct SC_DISK_LAYOUT **)&P);
      v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
      updated = Layout;
      if ( Layout < 0 )
        goto LABEL_47;
      v14 = *((_DWORD *)P + 1);
      v11 = 0;
      LOBYTE(QpcTimeStamp) = 0;
      PmSetDeviceParameterBinary((struct _DEVICE_EXTENSION *)a1, L"PartitionTableCache", P, 144 * v14 + 48);
      v15 = 0;
      if ( !v8->PartitionStyle && v8->PartitionCount == 1 && !v8->PartitionEntry[0].StartingOffset.QuadPart )
        v15 = v8->PartitionEntry[0].PartitionLength.QuadPart != 0;
      v16 = v15 << 13;
      if ( PmEnforceService((struct _DEVICE_EXTENSION *)a1) && v17 == 1 )
      {
        v18 = 0LL;
        LOBYTE(P) = 0;
        if ( !v8->PartitionCount )
          goto LABEL_27;
        while ( 1 )
        {
          if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&v8->PartitionEntry[v18]) )
          {
            if ( *(_DWORD *)v19 == 1 )
            {
              if ( SC_PART_ENTRY::IsRecognized(v19) )
              {
                if ( (v23 & 0x200000000000000LL) != 0 )
                  goto LABEL_26;
              }
              else if ( (v23 & 1) != 0 )
              {
LABEL_26:
                v21 = (char)P;
                v11 = 1;
                *(&v8->PartitionEntry[0].IsServicePartition + v22) = 1;
                goto LABEL_21;
              }
            }
            v21 = 1;
            LOBYTE(P) = 1;
          }
LABEL_21:
          v18 = (unsigned int)(v20 + 1);
          if ( (unsigned int)v18 >= v8->PartitionCount )
          {
            if ( v11 )
            {
              v11 = QpcTimeStamp;
              if ( !v21 )
                v16 |= 0x4000u;
              break;
            }
LABEL_27:
            v11 = QpcTimeStamp;
            break;
          }
        }
      }
      if ( (*((_DWORD *)a1 + 129) & 0x6000) != v16 )
      {
        v24 = KeAcquireSpinLockRaiseToDpc(v5);
        *((_DWORD *)a1 + 129) &= 0xFFFF9FFF;
        *((_DWORD *)a1 + 129) |= v16;
        KeReleaseSpinLock(v5, v24);
      }
    }
    if ( (*((_DWORD *)a1 + 129) & 1) != 0 && !v11 )
    {
      updated = PmUpdateLayoutEx((struct _DEVICE_EXTENSION *)a1, v8);
      if ( updated < 0 )
        goto LABEL_47;
      v11 = 1;
      LOBYTE(QpcTimeStamp) = 1;
    }
    if ( a2 )
    {
      v25 = -1;
      v26 = 144LL * v8->PartitionCount;
      if ( v26 > 0xFFFFFFFF )
      {
        updated = -1073741675;
LABEL_47:
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
        return (unsigned int)updated;
      }
      v27 = v26 + 48;
      if ( v27 >= 0x30 )
        v25 = v27;
      updated = v27 < 0x30 ? 0xC0000095 : 0;
      if ( v27 < 0x30 )
        goto LABEL_47;
      v28 = v25;
      Pool2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePool2(66LL, v25, 1414557008LL);
      v30 = Pool2;
      if ( !Pool2 )
      {
        updated = -1073741670;
        goto LABEL_47;
      }
      memmove(Pool2, v8, v28);
      v11 = QpcTimeStamp;
      *a2 = v30;
    }
    v31 = KeAcquireSpinLockRaiseToDpc(v5);
    if ( !v8->PartitionCount )
      v12 = 0LL;
    memmove(a1 + 114, v8, 144 * v12 + 48);
    a1[138] = (KSPIN_LOCK)v8;
    v8 = 0LL;
    if ( v11 )
      *((_DWORD *)a1 + 129) |= 8u;
    *((_DWORD *)a1 + 278) = updated;
    a1[140] = 0LL;
    KeReleaseSpinLock(v5, v31);
    goto LABEL_47;
  }
  return (unsigned int)updated;
}
