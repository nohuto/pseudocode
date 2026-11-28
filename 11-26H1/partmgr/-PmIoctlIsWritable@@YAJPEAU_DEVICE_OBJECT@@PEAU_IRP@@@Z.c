/*
 * XREFs of ?PmIoctlIsWritable@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001F1AC
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlIsWritable(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  unsigned int v5; // esi

  v2 = *((_QWORD *)a1 + 8);
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(v2 + 528) & 2LL;
  v5 = (*(_DWORD *)(v2 + 528) & 2) != 0LL ? 0xC00000A2 : 0;
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  if ( !v4 )
  {
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    return *((unsigned int *)a2 + 12);
  }
  return v5;
}
