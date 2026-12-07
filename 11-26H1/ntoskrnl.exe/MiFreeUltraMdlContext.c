/*
 * XREFs of MiFreeUltraMdlContext
 * Callers:
 *     MmMapMdl
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall MiFreeUltraMdlContext(PSLIST_ENTRY ListEntry)
{
  struct _KPRCB *CurrentPrcb; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  return RtlpInterlockedPushEntrySList(
           (PSLIST_HEADER)(qword_140E34FB0
                         + (((8LL * CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0]) | CurrentPrcb->NodeRelativeTopologyIndex[0] & 7) << 6)),
           ListEntry);
}
