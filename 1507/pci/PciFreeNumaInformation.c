/*
 * XREFs of PciFreeNumaInformation @ 0x1C004A0AC
 * Callers:
 *     PciGetNumaInformation @ 0x1C0037D8C (PciGetNumaInformation.c)
 *     PciDriverUnload @ 0x1C0049F60 (PciDriverUnload.c)
 *     PciGetMessageAffinityMask @ 0x1C004ABC8 (PciGetMessageAffinityMask.c)
 * Callees:
 *     <none>
 */

void PciFreeNumaInformation()
{
  LODWORD(PciNumaNodeCount) = 0;
  PciGroupZeroNumaNodeCount = 0;
  PciProcessorCount = 0;
  if ( PciNumaNodesProcessorMask )
  {
    ExFreePoolWithTag(PciNumaNodesProcessorMask, 0x42696350u);
    PciNumaNodesProcessorMask = 0LL;
  }
  if ( PciRoundRobinCurrentProcessor )
  {
    ExFreePoolWithTag(PciRoundRobinCurrentProcessor, 0x42696350u);
    PciRoundRobinCurrentProcessor = 0LL;
  }
}
