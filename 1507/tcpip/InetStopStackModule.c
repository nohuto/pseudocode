/*
 * XREFs of InetStopStackModule @ 0x1C0117CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopStackModule()
{
  if ( InetNscb )
    NetioFreeStackBlock(InetNscb, 1112763977LL);
  return (unsigned int)_InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFF8);
}
