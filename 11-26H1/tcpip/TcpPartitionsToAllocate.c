/*
 * XREFs of TcpPartitionsToAllocate @ 0x140092E88
 * Callers:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 *     TcpCurrentPartitionCount @ 0x140093C10 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x140167150 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x140167600 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpPartitionsToAllocate()
{
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v1; // dx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 64;
  if ( MaximumProcessorCount < 0x40 )
    return (unsigned __int16)KeQueryMaximumProcessorCountEx(0xFFFFu);
  return v1;
}
