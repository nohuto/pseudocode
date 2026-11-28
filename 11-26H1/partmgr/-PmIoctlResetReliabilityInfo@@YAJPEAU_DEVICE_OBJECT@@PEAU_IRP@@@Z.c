/*
 * XREFs of ?PmIoctlResetReliabilityInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020588
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlResetReliabilityInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)a1 + 8);
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  _InterlockedExchange64((volatile __int64 *)(v2 + 792), 0LL);
  _InterlockedExchange64((volatile __int64 *)(v2 + 800), 0LL);
  _InterlockedExchange64((volatile __int64 *)(v2 + 808), 0LL);
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  return 0LL;
}
