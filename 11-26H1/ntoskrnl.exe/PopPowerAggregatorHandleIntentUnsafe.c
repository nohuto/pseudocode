/*
 * XREFs of PopPowerAggregatorHandleIntentUnsafe
 * Callers:
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorForceSessionSwitch
 *     PopPowerAggregatorHandleIntent
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPowerAggregatorTriggerAdaptiveAction
 *     PopTriggerMonitorPowerEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopPowerAggregatorIsAtTargetState
 *     PopPowerAggregatorRecordIntent
 *     PopPowerAggregatorScheduleWorker
 */

__int64 __fastcall PopPowerAggregatorHandleIntentUnsafe(_QWORD *a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rdi
  int v7; // ebx
  __int128 v9; // [rsp+40h] [rbp-39h] BYREF
  __int64 v10; // [rsp+50h] [rbp-29h]
  __int128 v11; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v12[24]; // [rsp+68h] [rbp-11h]
  _OWORD v13[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+27h]

  v5 = (int)a1;
  v13[0] = xmmword_140F0E990;
  *(_QWORD *)v12 = ++PopPowerAggregatorContext[0];
  v14 = qword_140F0E9B0;
  LODWORD(v11) = 5;
  *((_QWORD *)&v11 + 1) = a4;
  DWORD1(v11) = (_DWORD)a1;
  v10 = 0LL;
  *(_OWORD *)&v12[8] = 0LL;
  v9 = 0LL;
  v13[1] = xmmword_140F0E9A0;
  if ( a2 )
  {
    LODWORD(v9) = *a2;
  }
  if ( (unsigned int)((_DWORD)a1 - 1) <= 9
    && a3 <= 2
    && (a1 = PopPowerAggregatorIntentHandlers, PopPowerAggregatorIntentHandlers[v5]) )
  {
    v7 = guard_dispatch_icall_no_overrides((__int64)PopPowerAggregatorContext, &v11, (unsigned int)v5, a2, &v9);
    if ( v7 >= 0 )
    {
      xmmword_140F0E990 = v11;
      qword_140F0E9B0 = *(_QWORD *)&v12[16];
      xmmword_140F0E9A0 = *(_OWORD *)v12;
      if ( PopPowerAggregatorIsAtTargetState() )
      {
        v7 = 0;
      }
      else
      {
        v7 = 259;
        PopPowerAggregatorScheduleWorker((__int64)PopPowerAggregatorContext);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  PopPowerAggregatorRecordIntent((__int64)a1, v5, a3, a4, (int *)v13, (int *)&v11, v7, (__int64)&v9);
  return (unsigned int)v7;
}
