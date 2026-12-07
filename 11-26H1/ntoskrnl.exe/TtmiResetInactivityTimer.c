/*
 * XREFs of TtmiResetInactivityTimer
 * Callers:
 *     TtmiResetTerminalTimeouts
 *     TtmpUpdateTerminalState
 *     TtmpWnfInactivityTimeoutCallback
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeCancelTimer
 *     KiSetTimerEx
 *     TtmiLogInactivityTimerReset
 */

void __fastcall TtmiResetInactivityTimer(int a1)
{
  ExAcquireResourceExclusiveLite(&TtmpTerminalInactivityLock, 1u);
  if ( TtmpTerminalInactivityTimeout )
  {
    KiSetTimerEx(
      (unsigned __int64)&TtmpTerminalInactivityTimer,
      TtmpTerminalInactivityTimeout,
      0,
      0,
      (__int64)&TtmpTerminalInactivityTimerDpc);
  }
  else
  {
    KeCancelTimer(&TtmpTerminalInactivityTimer);
  }
  if ( a1 == 4 )
  {
    if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - TtmpLastInputInactivityResetTime) > 0x1312D00 )
    {
      TtmiLogInactivityTimerReset(4);
    }
    TtmpLastInputInactivityResetTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    TtmiLogInactivityTimerReset(a1);
  }
  ExReleaseResourceLite(&TtmpTerminalInactivityLock);
}
