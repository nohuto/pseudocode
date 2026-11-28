/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002570
 * Callers:
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000A424 (PmStitchPartition.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00137EC (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C0013FC4 (PmIoctlGetDriveLayoutEx.c)
 *     PmSetSystemCriticalFlag @ 0x1C0014604 (PmSetSystemCriticalFlag.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0014A78 (PmIoctlSetDiskAttributes.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0014DC0 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00157E4 (PartitionIoctlGetLengthInfo.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001589C (PmIoctlQueryDiskSignature.c)
 *     PmGetSnapshotInfo @ 0x1C0015EFC (PmGetSnapshotInfo.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C0016098 (PmIoctlGetDriveGeometryEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0017618 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001772C (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C0017888 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0017928 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C0017D24 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0017E90 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C00181BC (PmIoctlGrowPartition.c)
 *     PmIoctlStitchPartition @ 0x1C0019170 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0019234 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C00192A4 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C001A680 (PmCreateSnapshotPartition.c)
 *     PmSetSnapshotInfo @ 0x1C001A990 (PmSetSnapshotInfo.c)
 *     PmCreateDisk @ 0x1C001B0D8 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001B108 (PmSetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C001B184 (PmSetPartitionInformationEx.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001C03C (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00026F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memmove @ 0x1C0004C80 (memmove.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  KIRQL v4; // al
  NTSTATUS PartitionTable; // esi
  unsigned __int64 v6; // rax
  unsigned int v7; // r15d
  PVOID v8; // rax
  PVOID v9; // r14
  KIRQL v10; // al
  void *v11; // rdi
  KIRQL v12; // r14
  PVOID PoolWithTag; // rax
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  Src = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
  Src = (void *)*((_QWORD *)a1 + 98);
  *((_QWORD *)a1 + 98) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v4);
  if ( !Src )
  {
    PartitionTable = IoReadPartitionTableEx(*((PDEVICE_OBJECT *)a1 + 2), (struct _DRIVE_LAYOUT_INFORMATION_EX **)&Src);
    if ( PartitionTable < 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) == 0 )
        goto LABEL_11;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
      Src = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, 0xC0uLL);
      *(_DWORD *)Src = 0;
      *((_DWORD *)Src + 1) = 1;
      *((_DWORD *)Src + 12) = 0;
    }
  }
  PartitionTable = PmUpdateLayoutEx(a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)Src);
  if ( PartitionTable >= 0 )
  {
    if ( a2 )
    {
      v6 = 144LL * *((unsigned int *)Src + 1);
      if ( v6 > 0xFFFFFFFF || (unsigned int)v6 >= 0xFFFFFFD0 )
      {
        PartitionTable = -1073741675;
        goto LABEL_11;
      }
      v7 = v6 + 48;
      PartitionTable = 0;
      v8 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v6 + 48), 0x54506D50u);
      v9 = v8;
      if ( !v8 )
      {
        PartitionTable = -1073741670;
        goto LABEL_11;
      }
      memmove(v8, Src, v7);
      *a2 = v9;
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
    v11 = Src;
    v12 = v10;
    memmove((char *)a1 + 592, Src, 144LL * (*((_DWORD *)Src + 1) != 0) + 48);
    *((_QWORD *)a1 + 98) = v11;
    Src = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v12);
  }
LABEL_11:
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  return (unsigned int)PartitionTable;
}
