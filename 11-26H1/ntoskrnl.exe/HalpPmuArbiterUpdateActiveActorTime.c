/*
 * XREFs of HalpPmuArbiterUpdateActiveActorTime
 * Callers:
 *     HalpNotifyActorIfPmuAvailable
 *     HalpRequestPmuAccess
 * Callees:
 *     KeQueryPerformanceCounter
 */

LONGLONG HalpPmuArbiterUpdateActiveActorTime()
{
  __int64 v0; // rbx
  LONGLONG result; // rax
  __int128 v2; // rtt
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v0 = *((_QWORD *)&xmmword_140FBD4B0 + 1);
  PerformanceFrequency.QuadPart = 0LL;
  v2 = 1000 * (*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - v0);
  result = v2 / PerformanceFrequency.QuadPart;
  *(_QWORD *)(xmmword_140FBD4B0 + 40) += result;
  return result;
}
