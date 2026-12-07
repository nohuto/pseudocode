/*
 * XREFs of IppPktMonToArpDropReason
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement
 *     Ipv4FlcReceiveNeighborSolicitation
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPktMonToArpDropReason(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 == 991 )
  {
    return 3LL;
  }
  v2 = a1 - 961;
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = v2 - 22;
  if ( !v3 )
  {
    return 1LL;
  }
  if ( v3 == 2 )
  {
    return 2LL;
  }
  return 267LL;
}
