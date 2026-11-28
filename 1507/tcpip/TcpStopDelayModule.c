/*
 * XREFs of TcpStopDelayModule @ 0x1C0130950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopDelayModule()
{
  ExFreePoolWithTag(TcpDelayQueue, 0);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFF8000);
}
