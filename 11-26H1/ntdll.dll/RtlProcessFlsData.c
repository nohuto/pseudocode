/*
 * XREFs of RtlProcessFlsData
 * Callers:
 *     LdrShutdownProcess
 * Callees:
 *     RtlpFlsDataCleanup
 */

void RtlProcessFlsData(PVOID FlsData, ULONG Flags)
{
  char v2; // r8

  v2 = Flags & 1 | 2;
  if ( (Flags & 2) == 0 )
  {
    v2 = Flags & 1;
  }
  RtlpFlsDataCleanup(&RtlpFlsContext, FlsData, v2);
}
