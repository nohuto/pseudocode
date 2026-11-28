/*
 * XREFs of ?PmIoctlPerformanceOff@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020208
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z @ 0x140027850 (-PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  struct _PERF_COUNTER_CONTEXT **v2; // rcx

  v2 = (struct _PERF_COUNTER_CONTEXT **)(*((_QWORD *)a1 + 8) + 720LL);
  if ( *((_DWORD *)*v2 + 14) )
    PmWmiCounterDisable(v2, 0, 0);
  return 0LL;
}
