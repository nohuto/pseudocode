/*
 * XREFs of PfpTraceLogPartitionId
 * Callers:
 *     PfpPartitionCreate
 *     PfpPartitionFindByHandle
 *     PfpPartitionFindOrCreate
 *     PfpTraceLogPfPartitionId
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpTraceLogPartitionId(__int64 a1)
{
  if ( a1 )
  {
    return *(unsigned int *)(*(_QWORD *)(a1 + 120) + 464LL);
  }
  else
  {
    return 0LL;
  }
}
