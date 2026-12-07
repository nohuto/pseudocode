/*
 * XREFs of MiAllocateModWriterEntry
 * Callers:
 *     MiAllocateMappedWriterMdls
 *     MiCreatePagefile
 *     MiMappedPageWriter
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiChargeForWriteInProgressPage
 */

PVOID __fastcall MiAllocateModWriterEntry(__int64 a1, __int64 a2, int a3)
{
  PVOID PoolMm; // rbx
  __int64 v6; // r8
  __int64 v7; // r9

  PoolMm = ExAllocatePoolMm(
             64LL,
             8 * a2 + 152,
             1700228429LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( PoolMm )
  {
    if ( (unsigned int)MiChargeForWriteInProgressPage(a1, a3 != 0, v6, v7) )
    {
      return PoolMm;
    }
    ExFreePoolWithTag(PoolMm, 0);
  }
  return 0LL;
}
