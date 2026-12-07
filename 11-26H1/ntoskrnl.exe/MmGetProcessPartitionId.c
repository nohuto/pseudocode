/*
 * XREFs of MmGetProcessPartitionId
 * Callers:
 *     EtwpPsProvTraceProcess
 *     ExpQueryChannelInformation
 *     ExpQueryNumaAvailableMemory
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetProcessPartitionId(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 1198);
}
