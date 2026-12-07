/*
 * XREFs of MiPageToChannel
 * Callers:
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiDescribePageRun
 *     MiGetPage
 *     MiInsertHugeRangeInList
 *     MiReplaceLockedPage
 *     MiSwapNumaStandbyPage
 *     MiTradePageMarkedTransition
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkHugeRangeEx
 *     MiUpdateHugeRangeZeroFreeBitmap
 *     MxMarkPfnChannelHot
 * Callees:
 *     MiSearchChannelTable
 */

char __fastcall MiPageToChannel(ULONG_PTR a1)
{
  if ( qword_140E2DAA8 )
  {
    return *((_BYTE *)MiSearchChannelTable(a1) + 12);
  }
  else
  {
    return 0;
  }
}
