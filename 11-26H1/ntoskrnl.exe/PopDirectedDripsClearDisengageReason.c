/*
 * XREFs of PopDirectedDripsClearDisengageReason
 * Callers:
 *     PnpDeviceActionWorker
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRemoveDeviceActionRequests
 *     PopDirectedDripsDisengageTimerCallback
 *     PopDirectedDripsNotify
 *     PopDripsWatchdogCallbackWorker
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     PopQueueDirectedDripsWork
 */

unsigned __int32 __fastcall PopDirectedDripsClearDisengageReason(char a1)
{
  int v1; // edx
  signed __int32 v2; // r8d
  bool v3; // zf
  signed __int32 v4; // eax
  unsigned __int32 result; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ett

  v1 = 1 << a1;
  _m_prefetchw(&dword_140F13F98);
  v2 = dword_140F13F98;
  do
  {
    v4 = _InterlockedCompareExchange(&dword_140F13F98, ~(1 << a1) & v2, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
  _m_prefetchw(&PopDirectedDripsState);
  result = PopDirectedDripsState;
  do
  {
    v6 = result;
    v7 = result;
    result = _InterlockedCompareExchange(&PopDirectedDripsState, result, result);
  }
  while ( v7 != result );
  if ( (result & 1) != 0 && (v2 & v1) != 0 )
  {
    return PopQueueDirectedDripsWork(v6, 2uLL);
  }
  return result;
}
