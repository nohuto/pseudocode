/*
 * XREFs of PopPowerAggregatorDozeTimerDisarm
 * Callers:
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorEvaluateDozeTimers
 * Callees:
 *     KeCancelTimer2
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopPowerAggregatorDiagTraceDozeTimerDisarmed
 */

char __fastcall PopPowerAggregatorDozeTimerDisarm(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int32 v4; // eax
  __int64 v6; // rbx
  char v7; // al
  _KEVENT *v8; // rcx

  v3 = 200LL * a2;
  v4 = _InterlockedExchange((volatile __int32 *)(v3 + a1 + 480), (*(_DWORD *)(v3 + a1 + 480) & 0xFFFFFFFC) + 4) & 3;
  if ( v4 == 1 )
  {
    v6 = v3 + a1;
    v7 = KeCancelTimer2((_KTIMER2 *)(v3 + a1 + 344));
    v8 = (_KEVENT *)(v6 + 488);
    if ( !v7 )
    {
      KeWaitForSingleObject(v8, Executive, 0, 0, 0LL);
      return PopPowerAggregatorDiagTraceDozeTimerDisarmed(a2);
    }
LABEL_7:
    KeSetEvent(v8, 0, 0);
    return PopPowerAggregatorDiagTraceDozeTimerDisarmed(a2);
  }
  if ( v4 == 2 )
  {
    v8 = (_KEVENT *)(v3 + a1 + 488);
    goto LABEL_7;
  }
  return PopPowerAggregatorDiagTraceDozeTimerDisarmed(a2);
}
