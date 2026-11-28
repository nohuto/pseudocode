/*
 * XREFs of IpFlcQueryNeighborReachability @ 0x1C016D3F0
 * Callers:
 *     <none>
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     IppConfirmNeighborReachability @ 0x1C015E4FC (IppConfirmNeighborReachability.c)
 */

bool __fastcall IpFlcQueryNeighborReachability(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // eax

  v3 = a1 - 144;
  v5 = IppMillisecondsToTicks(a2);
  *a3 = 500 * IppConfirmNeighborReachability(v3, v5);
  return IppResolveNeighbor(v3, 0LL, 0);
}
