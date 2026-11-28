/*
 * XREFs of ?PmIoctlGetClusterInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E7D8
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetClusterInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v3; // ebp
  __int64 v4; // rsi
  _OWORD *v5; // rbx

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 0x20u )
  {
    v4 = *((_QWORD *)a1 + 8);
    v3 = 0;
    v5 = (_OWORD *)*((_QWORD *)a2 + 3);
    KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
    *v5 = *(_OWORD *)(v4 + 560);
    v5[1] = *(_OWORD *)(v4 + 576);
    KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
    *((_QWORD *)a2 + 7) = 32LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
