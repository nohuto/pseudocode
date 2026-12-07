/*
 * XREFs of MiSnapPageMoveInProgress
 * Callers:
 *     MiGetHugeRange
 *     MiGetPartitionNodePageCounts
 *     MiTradePageMarkedBad
 *     MiTryUnlinkNodeLargePages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSnapPageMoveInProgress(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( (a2 & 4) != 0 )
  {
    v2 = 14120LL;
    return *(_QWORD *)(v2 + a1);
  }
  if ( (a2 & 1) != 0 )
  {
    v2 = 14112LL;
    return *(_QWORD *)(v2 + a1);
  }
  return *(_QWORD *)(a1 + 14104);
}
