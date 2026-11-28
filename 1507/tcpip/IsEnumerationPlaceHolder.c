/*
 * XREFs of IsEnumerationPlaceHolder @ 0x1C00A1730
 * Callers:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IsEmptyAssignment @ 0x1C005DB44 (IsEmptyAssignment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsEnumerationPlaceHolder(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( (a1 & 3) == 0 )
      return 1LL;
  }
  return result;
}
