/*
 * XREFs of PopSetPowerActionWatchdogState
 * Callers:
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 *     PopGetPowerActionWatchdogTimeout
 *     PopPowerActionWatchdog
 *     PopUpdatePowerActionWatchdogTimeouts
 */

void __fastcall PopSetPowerActionWatchdogState(int a1)
{
  KIRQL v2; // di
  int PowerActionWatchdogTimeout; // eax

  if ( a1 < 3 )
  {
    if ( a1 == 1 )
    {
      PopUpdatePowerActionWatchdogTimeouts();
    }
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_140F11248);
    if ( dword_140F112D4 == a1 )
    {
      goto LABEL_12;
    }
    if ( dword_140F112D4 )
    {
      if ( !KeCancelTimer(&stru_140F11290) )
      {
        PopPowerActionWatchdog(0LL, 0LL, 0LL, 0LL);
LABEL_12:
        KeReleaseSpinLock(&qword_140F11248, v2);
        return;
      }
      qword_140F112D8 = 0LL;
      dword_140F112E4 = 0;
      dword_140F112D4 = 0;
    }
    if ( a1 )
    {
      PowerActionWatchdogTimeout = PopGetPowerActionWatchdogTimeout(a1);
      if ( PowerActionWatchdogTimeout )
      {
        dword_140F112E0 = PowerActionWatchdogTimeout;
        qword_140F112D8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        dword_140F112D4 = a1;
        KiSetTimerEx(
          (unsigned __int64)&stru_140F11290,
          -10000000LL * PowerActionWatchdogTimeout,
          0,
          0,
          (__int64)&dword_140F11250);
      }
    }
    goto LABEL_12;
  }
}
