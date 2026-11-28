/*
 * XREFs of IppUpdateNeighborState @ 0x1C0060740
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppNeighborTimeout @ 0x1C00556EC (IppNeighborTimeout.c)
 *     IppMapNeighbor @ 0x1C005A294 (IppMapNeighbor.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C015E4FC (IppConfirmNeighborReachability.c)
 *     IppProbeNeighborReachability @ 0x1C015EE18 (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     IppSuspectNeighborReachability @ 0x1C015F240 (IppSuspectNeighborReachability.c)
 * Callees:
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppUpdateNeighborState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = a2;
  if ( (dword_1C01C6D34 & 0x20000000) != 0 )
    result = IppTraceNeighborState(a1, a2, a3);
  *(_DWORD *)(a1 + 64) = v3;
  return result;
}
