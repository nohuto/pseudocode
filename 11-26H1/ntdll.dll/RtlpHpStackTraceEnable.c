/*
 * XREFs of RtlpHpStackTraceEnable
 * Callers:
 *     RtlpHpSetLowFragHeapGlobalFlags
 *     RtlpHpStackTraceConfig
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpEnumProcessHeaps
 *     RtlReleaseSRWLockExclusive
 */

__int64 RtlpHpStackTraceEnable()
{
  RtlAcquireSRWLockExclusive(&RtlpHpStackTrackingContext);
  if ( (dword_1801C48C8 & 1) == 0 )
  {
    memset_thunk_772440563353939046(&qword_1801C48D0, 0, 0x48uLL);
    dword_1801C48C8 = 3;
    qword_1801C48D0 = 0LL;
    qword_1801C4900 = (__int64)RtlpHpStackDbAllocRoutine;
    qword_1801C4908 = (__int64)RtlpHpStackDbFreeRoutine;
    qword_1801C48D8 = 0LL;
    qword_1801C48E0 = 0LL;
    qword_1801C48E8 = 0LL;
    qword_1801C48F8 = 0LL;
    stru_1801C48F0.0 = 0LL;
    qword_1801C4910 = 0LL;
    if ( NtCurrentPeb()->ProcessHeap )
    {
      RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpHpStackTraceHeapEnable, 1LL, 0);
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
  return 1LL;
}
