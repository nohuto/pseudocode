/*
 * XREFs of MiIsPageOnBadList
 * Callers:
 *     MiArePageContentsZero
 *     MiConfirmCombinePageContents
 *     MiCopyHeaderIfResident
 *     MiDeleteClusterPage
 *     MiFindContiguousPagesNode
 *     MiGetBadPageResources
 *     MiGetListOfPendingBadPages
 *     MiLocateSharedPageViews
 *     MiMakePageBad
 *     MiPfnsWorthTrying
 *     MiQuarantineBadPage
 *     MiQueryPteAddResidentAttributes
 *     MiQueryPteAttributes
 *     MiRemoveBadPages
 *     MiTradePage
 *     MiTradePageMarkedBad
 *     MiTradePageMarkedTransition
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MmGetPageBadStatus
 *     MmTryIdentifyPage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPageOnBadList(__int64 a1)
{
  return (*(_DWORD *)(a1 + 32) & 0x70000) == 0x50000 && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) == -4LL;
}
