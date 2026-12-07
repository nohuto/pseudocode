/*
 * XREFs of MiPagesInChildPartitions
 * Callers:
 *     MiAllocateCrcList
 *     MiUpdatePartitionAgeTrimConfiguration
 * Callees:
 *     <none>
 */

__int64 MiPagesInChildPartitions()
{
  _QWORD *v0; // r9
  __int64 v1; // r8
  unsigned int i; // ecx

  v0 = qword_140E36A78;
  v1 = 0LL;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++v0 )
  {
    ++i;
    v1 += *v0;
  }
  return v1;
}
