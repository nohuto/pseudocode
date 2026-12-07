/*
 * XREFs of PopNetLowPowerEpochCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     KeCancelTimer2
 *     memcmp
 *     PopAcquirePolicyLock
 *     PopNetArmRefreshTimer
 *     PopNetDisengageNetworkRefresh
 *     PopNetGetNextDueRefreshTime
 *     PopNetIsNetworkRefreshEnabled
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopNetLowPowerEpochCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  LARGE_INTEGER NextDueRefreshTime; // rax

  if ( memcmp(&GUID_LOW_POWER_EPOCH, SettingGuid, 0x10uLL) || ValueLength != 4 || !Value )
  {
    return 3221225485LL;
  }
  PopAcquirePolicyLock();
  if ( (*Value != 0) != PopNetInLpePhase )
  {
    if ( *Value )
    {
      PopNetInLpePhase = 1;
      if ( PopNetIsNetworkRefreshEnabled() )
      {
        NextDueRefreshTime = PopNetGetNextDueRefreshTime();
        _InterlockedExchange(&PopNetRefreshTimerState, 1);
        PopNetArmRefreshTimer(NextDueRefreshTime.QuadPart, 1);
      }
    }
    else if ( PopNetInLpePhase )
    {
      PopNetInLpePhase = 0;
      if ( _InterlockedExchange(&PopNetRefreshTimerState, 0) == 1 )
      {
        KeCancelTimer2((__int64)&PopNetRefreshTimer, 0LL);
        if ( PopDiagHandleRegistered )
        {
          if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_NET_REFRESH_TIMER_DISARMED) )
          {
            EtwWrite(PopDiagHandle, &POP_ETW_EVENT_NET_REFRESH_TIMER_DISARMED, 0LL, 0, 0LL);
          }
        }
      }
      if ( PopNetRefreshIntervalActive )
      {
        PopNetDisengageNetworkRefresh();
      }
    }
  }
  PopReleasePolicyLock();
  return 0LL;
}
