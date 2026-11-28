/*
 * XREFs of ?PmIoctlSetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020B80
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 */

__int64 __fastcall PmIoctlSetSnapshotInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int v6; // eax
  struct _KMUTANT *v7; // rcx

  v2 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL);
  if ( v2 < 0x4C )
    return (unsigned int)-1073741820;
  v4 = *((_QWORD *)a2 + 3);
  if ( *(_DWORD *)(v4 + 72) >= 0xFFFFFFB4 )
    return (unsigned int)-1073741675;
  if ( v2 < *(_DWORD *)(v4 + 72) + 76 )
  {
    return (unsigned int)-1073741820;
  }
  else if ( *(_DWORD *)v4 == 80 && *(_DWORD *)(v4 + 4) <= 3u )
  {
    v5 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
    v6 = PmSetSnapshotInfo((struct _DEVICE_EXTENSION *)v5, (struct _DISK_SNAPSHOT_INFO *)v4);
    v7 = (struct _KMUTANT *)(v5 + 56);
    v3 = v6;
    KeReleaseMutex(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
