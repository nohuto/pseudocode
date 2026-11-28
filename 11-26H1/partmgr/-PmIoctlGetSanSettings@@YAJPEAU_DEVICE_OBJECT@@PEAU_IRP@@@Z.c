/*
 * XREFs of ?PmIoctlGetSanSettings@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EEE0
 * Callers:
 *     ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C2D0 (-PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetSanSettings(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v3; // ebp
  __int64 v4; // rsi
  __int64 v5; // rdi

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 8u )
  {
    v4 = *((_QWORD *)a1 + 8);
    v5 = *((_QWORD *)a2 + 3);
    v3 = 0;
    *(_QWORD *)v5 = 0LL;
    KeWaitForSingleObject((PVOID)(v4 + 16), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 8;
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(v4 + 160);
    KeReleaseMutex((PRKMUTEX)(v4 + 16), 0);
    *((_QWORD *)a2 + 7) = 8LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
