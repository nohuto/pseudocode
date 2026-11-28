/*
 * XREFs of InetStopStackModule @ 0x14015C6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopStackModule()
{
  __int64 result; // rax

  if ( InetNscb )
    result = NetioFreeStackBlock(InetNscb, 1112763977LL);
  InetStartedModules &= ~4uLL;
  return result;
}
