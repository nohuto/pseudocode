/*
 * XREFs of RtlpHpStackTraceDisable
 * Callers:
 *     RtlpHpStackTraceConfig
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpEnumProcessHeaps
 *     RtlReleaseSRWLockExclusive
 *     RtlStackDbContextCleanup
 */

void RtlpHpStackTraceDisable()
{
  RtlAcquireSRWLockExclusive(&RtlpHpStackTrackingContext);
  if ( (dword_1801C48C8 & 1) != 0 )
  {
    dword_1801C48C8 = 0;
    RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpHpStackTraceHeapDisable, 0LL, 2);
    RtlStackDbContextCleanup((__int64)&qword_1801C48D0);
  }
  RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
}
