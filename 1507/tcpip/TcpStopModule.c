/*
 * XREFs of TcpStopModule @ 0x1C011A680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopModule()
{
  _InterlockedExchangeAdd(&TcpngStartedModules, 0xFFFFFFFF);
  return RtlInvokeStopRoutines(&TcpStartStopRoutines, 29LL, &TcpStartedModules);
}
