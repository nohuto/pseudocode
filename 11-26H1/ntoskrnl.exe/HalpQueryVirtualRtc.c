/*
 * XREFs of HalpQueryVirtualRtc
 * Callers:
 *     HalCalibratePerformanceCounter
 *     HalpSetResumeTime
 *     HalQueryRealTimeClock
 * Callees:
 *     KeQueryPerformanceCounter
 *     RtlpTimeToTimeFields
 */

char __fastcall HalpQueryVirtualRtc(_QWORD *a1, bool *a2)
{
  __int64 v5; // rbx
  __int64 v6; // rsi
  LARGE_INTEGER v7; // rdi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( SystemPowerPhase == 2 )
  {
    return 0;
  }
  while ( 1 )
  {
    v5 = VrtcTime;
    v6 = qword_140FBC7EC;
    v10 = qword_140FBC7EC;
    v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( v5 == qword_140FBC7F8 )
    {
      break;
    }
    _mm_pause();
  }
  RtlpTimeToTimeFields(&v10, &v8);
  if ( (__int16)v8 <= 1601 )
  {
    return 0;
  }
  *a1 = v6 + 10000000 * (v7.QuadPart - v5) / PerformanceFrequency.QuadPart;
  if ( a2 )
  {
    *a2 = HalpVrtcTimeStale == 0;
  }
  return 1;
}
