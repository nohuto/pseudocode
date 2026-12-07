/*
 * XREFs of MiInvalidPteConforms
 * Callers:
 *     MiCheckProtoPtePageState
 *     MiQueryPteAttributes
 *     MiReservePageFileSpaceForPage
 *     MiTradePageMarkedBad
 *     MiTransferPartitionPageRun
 *     MiTryLockLeafPage
 *     MiUnlinkProtoPages
 *     MiUpdatePfnForPrefetchByPte
 *     MiValidWriteFaultProcess
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiInvalidPteConforms(__int64 a1)
{
  return (a1 & 1) == 0 && (!a1 || !qword_140E2DB00 || (qword_140E2DB00 & a1) != 0);
}
