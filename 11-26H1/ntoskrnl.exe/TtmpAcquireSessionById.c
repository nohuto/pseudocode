/*
 * XREFs of TtmpAcquireSessionById
 * Callers:
 *     TtmiAcquireCurrentSession
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpInsertPowerRequestToSession
 *     TtmpUpdatePowerRequestAttribute
 *     TtmSessionMonitorControl
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmIsEnabled
 *     TtmpAcquireSessionLock
 */

__int64 __fastcall TtmpAcquireSessionById(_QWORD *a1, int a2)
{
  unsigned int v4; // ebx

  *a1 = 0LL;
  if ( TtmIsEnabled() )
  {
    TtmpAcquireSessionLock();
    if ( TtmpSession && *(_DWORD *)TtmpSession == a2 )
    {
      *a1 = TtmpSession;
      return 0;
    }
    else
    {
      v4 = -1073740715;
      TtmiLogError("TtmpAcquireSessionById", 1695, -1, -1073740715);
      ExReleaseResourceLite(&TtmpSessionLock);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v4 = -1073741637;
    TtmiLogError("TtmpAcquireSessionById", 1684, -1, -1073741637);
  }
  return v4;
}
