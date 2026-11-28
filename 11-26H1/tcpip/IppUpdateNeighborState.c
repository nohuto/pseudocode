/*
 * XREFs of IppUpdateNeighborState @ 0x14004DC84
 * Callers:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x14004D24C (IppProbeNeighborReachability.c)
 *     IppMapNeighbor @ 0x14004DABC (IppMapNeighbor.c)
 *     IppSuspectNeighborReachability @ 0x14004E6D4 (IppSuspectNeighborReachability.c)
 *     IppConfirmNeighborReachability @ 0x14004FDF4 (IppConfirmNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 * Callees:
 *     IppTraceNeighborState @ 0x140128034 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppUpdateNeighborState(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (byte_140236828 & 0x10) != 0 )
    result = IppTraceNeighborState();
  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
