/*
 * XREFs of memset @ 0x1C0004FC0
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0003EBC (PmGetPartitionAttributesMbr.c)
 *     PmSetVolumeManagerAltitude @ 0x1C0004128 (PmSetVolumeManagerAltitude.c)
 *     PmGivePartition @ 0x1C00042AC (PmGivePartition.c)
 *     McGenControlCallbackV2 @ 0x1C0004910 (McGenControlCallbackV2.c)
 *     PmOfflineDiskWorkItem @ 0x1C00075B0 (PmOfflineDiskWorkItem.c)
 *     PmPowerCounterEnable @ 0x1C00081E0 (PmPowerCounterEnable.c)
 *     PmPartitionRedirect @ 0x1C0008A28 (PmPartitionRedirect.c)
 *     PmQueryDepends @ 0x1C0008B7C (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C0009540 (PmTakePartition.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C00098C8 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0009D58 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000A324 (PmInvalidatePartitionTableCache.c)
 *     PcNameFromGuid @ 0x1C000A788 (PcNameFromGuid.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000A98C (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     PmQueryWmiDataBlock @ 0x1C0013230 (PmQueryWmiDataBlock.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00137EC (PartitionIoctlGetPartitionInfoEx.c)
 *     PmWmiCounterQuery @ 0x1C0013920 (PmWmiCounterQuery.c)
 *     PmPerfCounterQuery @ 0x1C0013C30 (PmPerfCounterQuery.c)
 *     PmValidateIdsMbr @ 0x1C0014130 (PmValidateIdsMbr.c)
 *     PmUpdateAttributes @ 0x1C00142B0 (PmUpdateAttributes.c)
 *     PmWmiCounterEnable @ 0x1C0014780 (PmWmiCounterEnable.c)
 *     PmInitializeDiskId @ 0x1C00148BC (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C0014BC8 (PmSetInitialDiskAttributes.c)
 *     PmGetDeviceParameter @ 0x1C0014C84 (PmGetDeviceParameter.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0015150 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C00152DC (PmQueryStorageProperty.c)
 *     PmAddDevice @ 0x1C0015B40 (PmAddDevice.c)
 *     PmGetSnapshotInfo @ 0x1C0015EFC (PmGetSnapshotInfo.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0016268 (PmIoctlGetPartitionInfo.c)
 *     PmInitializeSnapshotData @ 0x1C00163C8 (PmInitializeSnapshotData.c)
 *     PmWritePartitionAttributesMbr @ 0x1C00174B4 (PmWritePartitionAttributesMbr.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0017618 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetDriveLayout @ 0x1C0017D24 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0017E90 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0017FC0 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlPerformance @ 0x1C001896C (PmIoctlPerformance.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C0018BE0 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0018C54 (PmIoctlSetClusterInfo.c)
 *     PmSetDeviceParameter @ 0x1C0019448 (PmSetDeviceParameter.c)
 *     WppTraceCallback @ 0x1C0019770 (WppTraceCallback.c)
 *     PmUpdateIdsGpt @ 0x1C0019F84 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001A208 (PmUpdateIdsMbr.c)
 *     PmValidateIdsGpt @ 0x1C001A34C (PmValidateIdsGpt.c)
 *     PmCreateSnapshotPartition @ 0x1C001A680 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001ABFC (PmWriteSnapshotData.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001BA14 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001BD7C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001C03C (PmDeleteSpacesMetadata.c)
 *     DriverEntry @ 0x1C001D018 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C001D378 (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C000507D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
