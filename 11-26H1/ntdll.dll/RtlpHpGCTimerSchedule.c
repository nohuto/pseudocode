/*
 * XREFs of RtlpHpGCTimerSchedule
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

__int64 RtlpHpGCTimerSchedule()
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  if ( !Timer )
  {
    return 3221225635LL;
  }
  if ( byte_1801C8928 )
  {
    return 3221225738LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
  {
    return 259LL;
  }
  TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
  if ( (RtlpHpHeapFeatures & 0x10) != 0 )
  {
    RtlpHpTlLogGCScheduled(v2, v1, v3, v4);
  }
  return 0LL;
}
