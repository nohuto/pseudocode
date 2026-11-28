/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C0058490
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0057FE8 (IppProtocolGetNextExpirationTick.c)
 *     IppUpdateSitePrefixTimer @ 0x1C008128C (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008AEC8 (Ipv6pRouterSolicitationTimeout.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00A6DA8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015D110 (IppPathSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(int *a1, int a2)
{
  int v2; // r9d
  char v3; // r8

  v2 = *a1;
  v3 = 0;
  if ( a2 && (!v2 || a2 - v2 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v3;
}
