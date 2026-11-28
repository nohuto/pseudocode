/*
 * XREFs of TcpStopBandwidthModule @ 0x1C01270B0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 TcpStopBandwidthModule()
{
  unsigned __int8 i; // bl

  for ( i = 0; i < (unsigned __int8)TcpBwBucketPoolCount; ++i )
    InetReleaseFsbPool(qword_1C01C60C8[2 * i]);
  InetReleaseFsbPool(TcpRcvBwPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xF8000000);
}
