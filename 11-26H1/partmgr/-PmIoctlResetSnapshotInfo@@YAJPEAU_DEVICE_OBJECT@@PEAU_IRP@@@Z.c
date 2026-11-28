/*
 * XREFs of ?PmIoctlResetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400205F8
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 */

__int64 __fastcall PmIoctlResetSnapshotInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  struct _KMUTANT *v4; // rcx
  _DISK_SNAPSHOT_INFO v6; // [rsp+30h] [rbp-58h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  memset(&v6, 0, sizeof(v6));
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  v3 = PmSetSnapshotInfo((struct _DEVICE_EXTENSION *)v2, &v6);
  v4 = (struct _KMUTANT *)(v2 + 56);
  LODWORD(v2) = v3;
  KeReleaseMutex(v4, 0);
  return (unsigned int)v2;
}
