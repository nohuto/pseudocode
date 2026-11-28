/*
 * XREFs of IppIsCachedNeighbor @ 0x1C0005E08
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C008B3A4 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C015E694 (IppFlushNeighborSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppIsCachedNeighbor(__int64 a1)
{
  __int64 result; // rax
  char v2; // dl

  result = 1LL;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return 0LL;
  v2 = *(_BYTE *)(a1 + 69);
  if ( (v2 & 1) != 0 || (v2 & 8) == 0 )
    return 0LL;
  return result;
}
