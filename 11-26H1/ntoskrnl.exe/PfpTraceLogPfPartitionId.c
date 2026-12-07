/*
 * XREFs of PfpTraceLogPfPartitionId
 * Callers:
 *     PfDeletePartition
 *     PfGetCompletedTrace
 *     PfTCleanup
 *     PfTStart
 * Callees:
 *     PfpTraceLogPartitionId
 */

__int64 __fastcall PfpTraceLogPfPartitionId(__int64 *a1)
{
  if ( a1 )
  {
    return PfpTraceLogPartitionId(*a1);
  }
  else
  {
    return 0LL;
  }
}
