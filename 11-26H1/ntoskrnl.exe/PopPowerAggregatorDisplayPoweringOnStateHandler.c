/*
 * XREFs of PopPowerAggregatorDisplayPoweringOnStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 */

__int64 __fastcall PopPowerAggregatorDisplayPoweringOnStateHandler(__int64 a1)
{
  int v3; // ebx
  __int64 MonitorReasonFromPowerEventId; // rax
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 72) )
  {
    memset(v5, 0, sizeof(v5));
    PopPowerAggregatorSetCurrentState(a1, (__int64)v5);
    v3 = *(_DWORD *)(a1 + 24);
    PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
    MonitorReasonFromPowerEventId = PopGetMonitorReasonFromPowerEventId(v3);
    PopSleepstudyStartNextSession(0, MonitorReasonFromPowerEventId & 0xFFFFFF);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  }
  return 0LL;
}
