/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1400BAB94
 * Callers:
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsFreeRepairItem @ 0x140041484 (NtfsFreeRepairItem.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C8BB4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C8FD0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsCorruptionWorker @ 0x1400C9D80 (NtfsCorruptionWorker.c)
 *     NtfsFreeCorruptionLruElement @ 0x1400CA07C (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CAC90 (NtfsPostCorruptionWorkItem.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeCorruptionReference(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
