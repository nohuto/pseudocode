/*
 * XREFs of PopDripsWatchdogScheduleNextTimer
 * Callers:
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 * Callees:
 *     Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline
 *     KeSetTimer2
 *     PopOkayToQueueNextWorkItem
 */

__int64 __fastcall PopDripsWatchdogScheduleNextTimer(__int64 a1)
{
  _DWORD *v2; // rdi
  __int64 result; // rax
  __int64 v4; // rsi
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_DWORD *)(a1 + 180);
  if ( !(unsigned int)Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline()
    || (result = (unsigned int)*v2, (result & 2) == 0) )
  {
    *(_QWORD *)(a1 + 184) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v4 = -10000000LL * *(unsigned int *)(a1 + 176);
    v5[0] = 0LL;
    v5[1] = -1LL;
    if ( !(unsigned int)Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *(_DWORD *)(a1 + 168) )
      {
        PopOkayToQueueNextWorkItem(a1 + 136);
      }
    }
    result = KeSetTimer2(a1, v4, 0LL, (__int64)v5);
    *v2 |= 2u;
  }
  return result;
}
