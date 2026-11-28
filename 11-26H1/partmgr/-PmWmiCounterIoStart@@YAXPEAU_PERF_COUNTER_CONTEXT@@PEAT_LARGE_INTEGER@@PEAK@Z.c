/*
 * XREFs of ?PmWmiCounterIoStart@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAT_LARGE_INTEGER@@PEAK@Z @ 0x140009C90
 * Callers:
 *     <none>
 * Callees:
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 */

void __fastcall PmWmiCounterIoStart(struct _PERF_COUNTER_CONTEXT *a1, union _LARGE_INTEGER *a2, unsigned int *a3)
{
  ULONG64 v6; // rax
  unsigned __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = KeQueryUnbiasedInterruptTimePrecise(&v7);
  a2->QuadPart = v6;
  PmPerfCounterIdleUpdate(a1, (union _LARGE_INTEGER)v6, a3, 0, 0);
}
