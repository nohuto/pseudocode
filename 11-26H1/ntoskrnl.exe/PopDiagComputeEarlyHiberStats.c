/*
 * XREFs of PopDiagComputeEarlyHiberStats
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeGetPrcb
 *     KeQueryPerformanceCounter
 *     PpmConvertTime
 */

__int64 PopDiagComputeEarlyHiberStats()
{
  __int64 Prcb; // rax
  __int64 v1; // r11
  __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  __int64 result; // rax

  qword_140F118A8 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F0C250;
  Prcb = KeGetPrcb(0);
  v1 = 0LL;
  qword_140F11870 = 1000LL * *(unsigned int *)(Prcb + 68);
  do
  {
    if ( (dword_1400052A0[6 * v1] & 0x20000000) != 0 )
    {
      v2 = qword_140005298[3 * v1];
      v3 = *(__int64 *)((char *)&qword_140F11778 + v2);
      if ( v3 > PopSstDiagResumeClock )
      {
        v3 -= qword_140F0C248;
      }
      *(__int64 *)((char *)&qword_140F11778 + v2) = PpmConvertTime(
                                                      v3,
                                                      1000000LL * KeGetCurrentPrcb()->MHz,
                                                      PopQpcFrequency);
    }
    ++v1;
  }
  while ( v1 != 59 );
  result = qword_140F11868 - qword_140F117E8;
  qword_140F117E0 = qword_140F11868 - qword_140F117E8;
  return result;
}
