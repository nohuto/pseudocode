/*
 * XREFs of ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640
 * Callers:
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D328 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z @ 0x14001DD44 (-PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001F238 (-PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z @ 0x14001F518 (-PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z.c)
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x140022E84 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1400238EC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140023D50 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 * Callees:
 *     Feature_932341048__private_IsEnabledDeviceUsageNoInline @ 0x14000CA10 (Feature_932341048__private_IsEnabledDeviceUsageNoInline.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmGetDriveGeometry(struct _DEVICE_OBJECT *a1, struct _DISK_GEOMETRY *a2)
{
  int v3; // ebx
  DWORD BytesPerSector; // edx

  v3 = PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)Feature_932341048__private_IsEnabledDeviceUsageNoInline() )
    {
      BytesPerSector = a2->BytesPerSector;
      if ( BytesPerSector < 0x200 || ((BytesPerSector - 1) & BytesPerSector) != 0 )
        return (unsigned int)-1073741804;
    }
  }
  return (unsigned int)v3;
}
