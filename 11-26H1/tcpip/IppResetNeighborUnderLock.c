/*
 * XREFs of IppResetNeighborUnderLock @ 0x14004D764
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x14004D688 (IppResetNeighborsUnderNSLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppMorphNeighborAtDpc @ 0x14011F178 (IppMorphNeighborAtDpc.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppTraceNeighborReset @ 0x14004D7E4 (IppTraceNeighborReset.c)
 *     IppUninitializeNeighbor @ 0x14004D8BC (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x14004DABC (IppMapNeighbor.c)
 *     IppSetNeighborCacheable @ 0x1400FEAD4 (IppSetNeighborCacheable.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(PVOID P, char a2, char a3, unsigned int a4)
{
  __int64 v7; // rdx
  char v9; // cl

  IppTraceNeighborReset(P, a4);
  IppUninitializeNeighbor(P);
  if ( a2 )
  {
    v9 = *((_BYTE *)P + 81);
    if ( (v9 & 1) != 0 )
    {
      *((_BYTE *)P + 81) = v9 & 0xFE;
      if ( (v9 & 8) != 0 )
      {
        LOBYTE(v7) = 1;
        IppSetNeighborCacheable(P, v7);
      }
    }
  }
  if ( *((_QWORD *)P + 12) == 1LL )
    return IppDeleteNeighbor((char *)P, a3);
  else
    return IppMapNeighbor(P);
}
