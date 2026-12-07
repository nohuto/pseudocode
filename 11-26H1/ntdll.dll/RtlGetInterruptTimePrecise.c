/*
 * XREFs of RtlGetInterruptTimePrecise
 * Callers:
 *     RtlQueryUnbiasedInterruptTimePrecise
 * Callees:
 *     RtlQueryPerformanceCounter
 */

ULONGLONG RtlGetInterruptTimePrecise(PLARGE_INTEGER PerformanceCounter)
{
  unsigned __int64 i; // rbx
  unsigned __int64 QuadPart; // rax
  unsigned __int64 v4; // rdx
  LARGE_INTEGER PerformanceCountera; // [rsp+70h] [rbp+8h] BYREF

  PerformanceCountera.QuadPart = 0LL;
  while ( 1 )
  {
    for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    RtlQueryPerformanceCounter(&PerformanceCountera);
    if ( SharedUserData.TimeUpdateLock == i )
    {
      break;
    }
    _mm_pause();
  }
  QuadPart = PerformanceCountera.QuadPart;
  *PerformanceCounter = PerformanceCountera;
  if ( QuadPart <= SharedUserData.BaselineInterruptTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v4 = QuadPart - SharedUserData.BaselineInterruptTimeQpc - 1;
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v4 <<= SharedUserData.QpcInterruptTimeIncrementShift;
  }
  return ((v4 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
