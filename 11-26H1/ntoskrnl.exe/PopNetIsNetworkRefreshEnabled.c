/*
 * XREFs of PopNetIsNetworkRefreshEnabled
 * Callers:
 *     PopNetLowPowerEpochCallback
 *     PopNetRefreshTimerWorkerCallback
 * Callees:
 *     <none>
 */

_BOOL8 PopNetIsNetworkRefreshEnabled()
{
  return (PopNetStandbyStateMask & 0x4E) == 0 && (PopNetStandbyStateMask & 0x80u) != 0 && PopEnableDsNetRefresh != 0;
}
