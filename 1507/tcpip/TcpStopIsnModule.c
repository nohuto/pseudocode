/*
 * XREFs of TcpStopIsnModule @ 0x1C00B4530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopIsnModule()
{
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFE00);
}
