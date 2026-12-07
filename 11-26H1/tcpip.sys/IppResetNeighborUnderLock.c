/*
 * XREFs of IppResetNeighborUnderLock
 * Callers:
 *     IppMorphNeighborAtDpc
 *     IppResetNeighborsUnderNSLock
 *     IppSetAllNeighborParametersHelper
 * Callees:
 *     IppDeleteNeighbor
 *     IppMapNeighbor
 *     IppSetNeighborCacheable
 *     IppTraceNeighborReset
 *     IppUninitializeNeighbor
 */

void __fastcall IppResetNeighborUnderLock(char *P, char a2, char a3, char a4)
{
  char v7; // cl

  IppTraceNeighborReset((__int64)P, a4);
  IppUninitializeNeighbor(P);
  if ( a2 )
  {
    v7 = P[81];
    if ( (v7 & 1) != 0 )
    {
      P[81] = v7 & 0xFE;
      if ( (v7 & 8) != 0 )
      {
        IppSetNeighborCacheable((__int64)P, 1);
      }
    }
  }
  if ( *((_QWORD *)P + 12) == 1LL )
  {
    IppDeleteNeighbor(P, a3);
  }
  else
  {
    IppMapNeighbor((__int64)P);
  }
}
