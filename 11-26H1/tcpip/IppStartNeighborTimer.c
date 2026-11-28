/*
 * XREFs of IppStartNeighborTimer @ 0x14001E2A8
 * Callers:
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x14004D24C (IppProbeNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 * Callees:
 *     TtStartTimerEx @ 0x14001E420 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 112);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
