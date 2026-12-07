/*
 * XREFs of PopPowerAggregatorDozeTimerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorEvaluateDozeTimers
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSmartSuspendMakePredictions
 */

LONG __fastcall PopPowerAggregatorDozeTimerWorker(int a1)
{
  __int64 v1; // rbx
  signed __int32 v3; // esi
  unsigned int v4; // edi
  unsigned int v5; // r9d
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-50h] BYREF

  v1 = 25LL * a1;
  v3 = PopPowerAggregatorContext[v1 + 60];
  if ( (v3 & 3) == 1 )
  {
    v4 = v3 & 0xFFFFFFFC | 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)&PopPowerAggregatorContext[v1 + 60], v4, v3) & 3) == 1 )
    {
      PopAcquirePolicyLock();
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
      if ( LODWORD(PopPowerAggregatorContext[v1 + 60]) != v4 )
      {
LABEL_16:
        PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
        return PopReleasePolicyLock();
      }
      v8 = a1;
      UserData.Ptr = (ULONGLONG)&v8;
      *(_QWORD *)&UserData.Size = 4LL;
      PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_DOZE_TIMER_TRIGGERED, 1u, &UserData);
      if ( a1 )
      {
        if ( a1 == 1 && (_DWORD)xmmword_140F0E990 == 1 && BYTE11(xmmword_140F0E9A0) )
        {
          v5 = 55;
LABEL_11:
          v6 = 3LL;
          if ( BYTE8(xmmword_140F0E9A0) )
          {
            v6 = 2LL;
          }
          PopPowerAggregatorHandleIntentUnsafe((_QWORD *)v6, 0LL, 0, v5);
        }
      }
      else if ( (_DWORD)xmmword_140F0E990 == 1 )
      {
        v5 = 54;
        goto LABEL_11;
      }
      _InterlockedExchange((volatile __int32 *)&PopPowerAggregatorContext[v1 + 60], v3 & 0xFFFFFFFC);
      KeSetEvent((PRKEVENT)&PopPowerAggregatorContext[v1 + 61], 0, 0);
      if ( a1 == 1 )
      {
        PopSmartSuspendMakePredictions(2);
        PopPowerAggregatorEvaluateDozeTimers();
        PopIdleCancelAoAcDozeS4Timer(3);
        PopIdleArmAoAcDozeS4Timer();
      }
      goto LABEL_16;
    }
  }
  return KeSetEvent((PRKEVENT)&PopPowerAggregatorContext[v1 + 61], 0, 0);
}
