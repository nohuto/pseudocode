/*
 * XREFs of FsRtlAddMcbEntry
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlAddLargeMcbEntry
 */

BOOLEAN __stdcall FsRtlAddMcbEntry(PMCB Mcb, VBN Vbn, LBN Lbn, ULONG SectorCount)
{
  return FsRtlAddLargeMcbEntry(&Mcb->DummyFieldThatSizesThisStructureCorrectly, Vbn, Lbn, SectorCount);
}
