/*
 * XREFs of IppPktMonToArpDropReason @ 0x14008BD00
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x140023520 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPktMonToArpDropReason(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 == 991 )
    return 3LL;
  v2 = a1 - 961;
  if ( !v2 )
    return 0LL;
  v3 = v2 - 22;
  if ( !v3 )
    return 1LL;
  if ( v3 == 2 )
    return 2LL;
  return 267LL;
}
