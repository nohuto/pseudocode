/*
 * XREFs of CompareVidMmPartitionByEPartition
 * Callers:
 *     ??0VIDMM_PARTITION@@QEAA@PEAU_EPARTITION@@PEAXW4VIDMM_PARTITION_TYPE@@K_K@Z
 *     FindOrCreatePartition
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareVidMmPartitionByEPartition(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a2 + 88);
  if ( a1 >= v2 )
  {
    return a1 > v2;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
