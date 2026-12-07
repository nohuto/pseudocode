/*
 * XREFs of TcpPartitionsToAllocate
 * Callers:
 *     TcpCurrentPartitionCount
 *     TcpRepartitionState
 *     TcpStartPartitionModule
 *     TcpStopPartitionModule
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
  {
    return (unsigned __int16)KeQueryMaximumProcessorCountEx(0xFFFFu);
  }
  return v1;
}
