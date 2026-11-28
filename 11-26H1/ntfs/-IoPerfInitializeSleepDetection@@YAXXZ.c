/*
 * XREFs of ?IoPerfInitializeSleepDetection@@YAXXZ @ 0x1402E05B4
 * Callers:
 *     IoPerfInitialize @ 0x1402E06E0 (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

void IoPerfInitializeSleepDetection(void)
{
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_OWORD *)&IoPerfSleepDetection = 0LL;
  xmmword_140098310 = 0LL;
  xmmword_140098320 = 0LL;
  KeInitializeSpinLock(&IoPerfSleepDetection);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  *((LARGE_INTEGER *)&xmmword_140098310 + 1) = PerformanceFrequency;
  *(_QWORD *)&xmmword_140098320 = 30 * PerformanceFrequency.QuadPart;
  *(LARGE_INTEGER *)&xmmword_140098310 = KeQueryPerformanceCounter(0LL);
  qword_140098308 = KeQueryUnbiasedInterruptTime();
}
