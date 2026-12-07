/*
 * XREFs of HalpAcpiRealTimeToUtcTime
 * Callers:
 *     HalQueryRealTimeClock
 * Callees:
 *     ExLocalTimeToSystemTime
 *     RtlTimeFieldsToTime
 */

__int64 __fastcall HalpAcpiRealTimeToUtcTime(__int64 a1, LARGE_INTEGER *a2)
{
  __m128i v2; // xmm1
  __int64 v6; // rcx
  TIME_FIELDS v7; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 2));
  v7.Weekday = 0;
  v7.Year = *(_WORD *)a1;
  v7.Second = *(unsigned __int8 *)(a1 + 6);
  v7.Milliseconds = *(_WORD *)(a1 + 8);
  LocalTime.QuadPart = 0LL;
  *(_QWORD *)&v7.Month = _mm_unpacklo_epi8(v2, (__m128i)0LL).m128i_u64[0];
  if ( !RtlTimeFieldsToTime(&v7, &LocalTime) )
  {
    return 3221225473LL;
  }
  v6 = *(__int16 *)(a1 + 10);
  if ( (unsigned __int16)(v6 + 1440) > 0xB40u )
  {
    ExLocalTimeToSystemTime(&LocalTime, a2);
  }
  else
  {
    a2->QuadPart = LocalTime.QuadPart + 600000000 * v6;
  }
  return 0LL;
}
