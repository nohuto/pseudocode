/*
 * XREFs of MiFreeTransitionPageHeatList
 * Callers:
 *     MiCachedPagesMakeHot
 *     MmCopyToCachedPage
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiFreeTransitionPageHeatList(PSLIST_ENTRY ListEntry)
{
  if ( LOWORD(stru_140E34CB0.Alignment) >= 0x40u )
  {
    ExFreePoolWithTag(ListEntry, 0);
  }
  else
  {
    RtlpInterlockedPushEntrySList(&stru_140E34CB0, ListEntry);
  }
}
