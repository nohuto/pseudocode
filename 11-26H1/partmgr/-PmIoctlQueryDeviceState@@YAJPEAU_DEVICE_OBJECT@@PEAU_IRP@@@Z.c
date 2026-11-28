/*
 * XREFs of ?PmIoctlQueryDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002023C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlQueryDeviceState(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v3; // ebp
  __int64 v4; // rsi
  __int64 v5; // rdi

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 0x18u )
  {
    v4 = *((_QWORD *)a1 + 8);
    v5 = *((_QWORD *)a2 + 3);
    v3 = 0;
    *(_OWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 24;
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(v4 + 520);
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(v4 + 592);
    *(_DWORD *)(v5 + 12) = *(_DWORD *)(v4 + 596);
    *(_DWORD *)(v5 + 16) = *(_DWORD *)(v4 + 600);
    *(_BYTE *)(v5 + 20) = *(_BYTE *)(v4 + 604);
    KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
    *((_QWORD *)a2 + 7) = 24LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
