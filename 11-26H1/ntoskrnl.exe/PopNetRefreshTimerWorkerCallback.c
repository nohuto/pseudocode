/*
 * XREFs of PopNetRefreshTimerWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNetArmRefreshTimer
 *     PopNetDisengageNetworkRefresh
 *     PopNetGetNextDueRefreshTime
 *     PopNetIsNetworkRefreshEnabled
 *     PopNetSetResiliencyPhaseBias
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     ZwUpdateWnfStateData
 */

__int64 PopNetRefreshTimerWorkerCallback()
{
  char v0; // dl
  __int64 QuadPart; // rcx
  LARGE_INTEGER NextDueRefreshTime; // rax
  char Buffer; // [rsp+58h] [rbp+10h] BYREF

  PopAcquirePolicyLock();
  if ( PopNetInLpePhase && PopNetIsNetworkRefreshEnabled() && _InterlockedExchangeAdd(&PopNetRefreshTimerState, 0) == 2 )
  {
    if ( PopNetRefreshIntervalActive )
    {
      PopNetDisengageNetworkRefresh();
      NextDueRefreshTime = PopNetGetNextDueRefreshTime();
      v0 = 1;
      _InterlockedExchange(&PopNetRefreshTimerState, 1);
      QuadPart = NextDueRefreshTime.QuadPart;
    }
    else
    {
      Buffer = 0;
      PopNetSetResiliencyPhaseBias(1);
      Buffer = 1;
      ZwUpdateWnfStateData(&WNF_PO_OPPORTUNISTIC_CS, &Buffer, 1u, 0LL, 0LL, 0, 0);
      PopNetRefreshIntervalActive = 1;
      v0 = 0;
      _InterlockedExchange(&PopNetRefreshTimerState, 1);
      QuadPart = 300000000LL;
    }
    PopNetArmRefreshTimer(QuadPart, v0);
  }
  PopOkayToQueueNextWorkItem((__int64)&unk_140F0D7A8);
  return PopReleasePolicyLock();
}
