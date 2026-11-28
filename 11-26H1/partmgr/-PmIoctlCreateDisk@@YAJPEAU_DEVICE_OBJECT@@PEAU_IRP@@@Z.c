/*
 * XREFs of ?PmIoctlCreateDisk@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E490
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614 (-PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z.c)
 */

__int64 __fastcall PmIoctlCreateDisk(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  int Disk; // ebx
  struct _CREATE_DISK *v6; // rbx

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) != 18
    || (IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2), Disk = *((_DWORD *)a2 + 12), Disk >= 0) )
  {
    if ( *(_DWORD *)(v4 + 16) >= 0x18u )
    {
      v6 = (struct _CREATE_DISK *)*((_QWORD *)a2 + 3);
      KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
      Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v2, v6);
      KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    }
    else
    {
      return (unsigned int)-1073741820;
    }
  }
  return (unsigned int)Disk;
}
