/*
 * XREFs of IppPktMonToIcmpDropReason @ 0x140023B2C
 * Callers:
 *     Ipv6pHandleNeighborAdvertisement @ 0x140023280 (Ipv6pHandleNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPktMonToIcmpDropReason(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 961;
  if ( !v1 )
    return 10LL;
  v2 = v1 - 22;
  if ( !v2 )
    return 32LL;
  v3 = v2 - 2;
  if ( !v3 )
    return 34LL;
  if ( v3 == 6 )
    return 41LL;
  return 44LL;
}
