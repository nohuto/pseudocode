/*
 * XREFs of PmWmiCounterIoStart @ 0x1C0002330
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002440 (PmPerfCounterIdleUpdate.c)
 */

__int64 __fastcall PmWmiCounterIoStart(int a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER v4; // rax
  DWORD LowPart; // r8d
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp+10h] BYREF

  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  LowPart = PerformanceFrequency.LowPart;
  *a2 = v4;
  return PmPerfCounterIdleUpdate(a1, v4.LowPart, LowPart, 0, 0);
}
