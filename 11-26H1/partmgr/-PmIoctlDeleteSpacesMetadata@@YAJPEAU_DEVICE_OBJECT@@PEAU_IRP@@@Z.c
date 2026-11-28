/*
 * XREFs of ?PmIoctlDeleteSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E61C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024074 (-PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmIoctlDeleteSpacesMetadata(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  struct _KMUTANT *v4; // rcx

  v2 = *((_QWORD *)a1 + 8);
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  v3 = PmDeleteSpacesMetadata((struct _DEVICE_EXTENSION *)v2);
  v4 = (struct _KMUTANT *)(v2 + 56);
  LODWORD(v2) = v3;
  KeReleaseMutex(v4, 0);
  return (unsigned int)v2;
}
