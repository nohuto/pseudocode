/*
 * XREFs of KeQueryHighestNodeNumber
 * Callers:
 *     EtwpProcessorRundown
 *     ExpQueryNumaAvailableMemory
 *     ExpQueryNumaProcessorMap
 *     IoGetDeviceNumaNode
 * Callees:
 *     <none>
 */

USHORT KeQueryHighestNodeNumber(void)
{
  return KeNumberNodes - 1;
}
