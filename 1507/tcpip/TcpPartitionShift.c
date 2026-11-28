/*
 * XREFs of TcpPartitionShift @ 0x1C008DF34
 * Callers:
 *     TcpStartPartitionModule @ 0x1C008D4C0 (TcpStartPartitionModule.c)
 *     TcpComputeSynRcvdLimit @ 0x1C008DEDC (TcpComputeSynRcvdLimit.c)
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 * Callees:
 *     <none>
 */

__int64 TcpPartitionShift()
{
  ULONG ActiveProcessorCount; // eax

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  return TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
}
