/*
 * XREFs of ?PmIoctlDeleteDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E5B8
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614 (-PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z.c)
 */

__int64 __fastcall PmIoctlDeleteDriveLayout(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  int Disk; // eax
  struct _KMUTANT *v4; // rcx

  v2 = *((_QWORD *)a1 + 8);
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v2, 0LL);
  v4 = (struct _KMUTANT *)(v2 + 56);
  LODWORD(v2) = Disk;
  KeReleaseMutex(v4, 0);
  return (unsigned int)v2;
}
