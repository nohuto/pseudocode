/*
 * XREFs of ?PmIoctlCreateSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E530
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x140023F1C (-PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 */

__int64 __fastcall PmIoctlCreateSpacesMetadata(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int SpacesMetadata; // ebx
  __int64 v3; // rdi
  struct _DISK_SPACES_METADATA *v4; // rbx

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL) >= 0x260u )
  {
    v3 = *((_QWORD *)a1 + 8);
    v4 = (struct _DISK_SPACES_METADATA *)*((_QWORD *)a2 + 3);
    KeWaitForSingleObject((PVOID)(v3 + 56), Executive, 0, 0, 0LL);
    SpacesMetadata = PmCreateSpacesMetadata((struct _DEVICE_EXTENSION *)v3, v4);
    KeReleaseMutex((PRKMUTEX)(v3 + 56), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return SpacesMetadata;
}
