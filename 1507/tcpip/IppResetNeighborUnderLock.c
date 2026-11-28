/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C008B3A4
 * Callers:
 *     IppMorphNeighborAtDpc @ 0x1C008AC98 (IppMorphNeighborAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008B2E4 (IppResetNeighborsUnderNSLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0005E08 (IppIsCachedNeighbor.c)
 *     IppMapNeighbor @ 0x1C005A294 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008B3F8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !(unsigned __int8)IppIsCachedNeighbor(a1) )
    return IppMapNeighbor(v7);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
