/*
 * XREFs of PopPowerAggregatorSessionSwitchWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

_QWORD *PopPowerAggregatorSessionSwitchWorker()
{
  char v0; // bl
  char v1; // di
  _QWORD *result; // rax
  __int64 v3; // rdx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  if ( byte_140F0E9D9 )
  {
    v0 = 0;
    unk_140F0E9D8 = 0;
    v1 = 1;
    PopPowerAggregatorScheduleWorker((__int64)PopPowerAggregatorContext);
  }
  else
  {
    v1 = 0;
    byte_140F0E9D9 = 1;
    v0 = 1;
  }
  result = PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  if ( v1 )
  {
    return (_QWORD *)PdcTaskClientRequest(PopSleepStudyTaskClientActivator, 0LL);
  }
  if ( v0 )
  {
    LOBYTE(v3) = 1;
    PdcTaskClientRequest(PopSleepStudyTaskClientActivator, v3);
    v4[0] = 0LL;
    v4[1] = -1LL;
    return (_QWORD *)KeSetTimer2((__int64)&unk_140F0EA00, -50000000LL, 0LL, (__int64)v4);
  }
  return result;
}
