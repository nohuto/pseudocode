/*
 * XREFs of IsPortInExclusion @ 0x1C007BA40
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C005D9D4 (InetReleasePort.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IsPortInExclusion(__int64 a1, unsigned __int16 a2)
{
  __int64 *result; // rax

  for ( result = *(__int64 **)(a1 + 144); result; result = (__int64 *)*result )
  {
    if ( a2 <= *((_WORD *)result + 4) )
    {
      if ( a2 >= *((_WORD *)result + 4) )
        return result;
      return 0LL;
    }
    if ( a2 <= *((_WORD *)result + 5) )
      return result;
  }
  return 0LL;
}
