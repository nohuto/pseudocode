/*
 * XREFs of ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x14000F940
 * Callers:
 *     ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x14000F8DC (-FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1400238EC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140023D50 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SC_DISK_LAYOUT::FindPartitionGpt(SC_DISK_LAYOUT *this, struct _GUID *a2)
{
  unsigned int v2; // r11d
  __int64 i; // r8
  __int64 v5; // rcx

  v2 = *((_DWORD *)this + 1);
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    v5 = *((_QWORD *)this + 18 * i + 10) - *(_QWORD *)&a2->Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 18 * i + 11) - *(_QWORD *)a2->Data4;
    if ( !v5 )
      return (unsigned int)i;
  }
  LODWORD(i) = -1;
  return (unsigned int)i;
}
