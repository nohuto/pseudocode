/*
 * XREFs of PmGetDriveGeometry @ 0x1C00152B0
 * Callers:
 *     PmStitchPartition @ 0x1C000A424 (PmStitchPartition.c)
 *     PmReadSnapshotData @ 0x1C0014E80 (PmReadSnapshotData.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0015010 (PmReadPartitionAttributesMbr.c)
 *     PmWritePartitionAttributesMbr @ 0x1C00174B4 (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C00182A8 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00184FC (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIsRedundantPath @ 0x1C00199BC (PmIsRedundantPath.c)
 *     PmCreateSnapshotPartition @ 0x1C001A680 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001ABFC (PmWriteSnapshotData.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001B6DC (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C00153FC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, void *a2)
{
  return PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
}
