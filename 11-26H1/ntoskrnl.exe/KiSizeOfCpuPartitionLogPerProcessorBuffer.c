/*
 * XREFs of KiSizeOfCpuPartitionLogPerProcessorBuffer
 * Callers:
 *     KiTraceCpuPartitionRundown
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSizeOfCpuPartitionLogPerProcessorBuffer(unsigned __int16 a1)
{
  return 16LL * (2 * (unsigned int)a1 + 4) + 2 * (9LL * a1 + 24);
}
