/*
 * XREFs of MiInitializeLargePfnList
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateFastLargePagesForMdl
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCommitVadPreparePacket
 *     MiCreatePagingFileMapPrepare
 *     MiDemoteValidLargePageOneLevel
 *     MiEmptyCacheSlice
 *     MiFreePagesFromMdl
 *     MiGetFastLargePages
 *     MiMakeMdlPfnsDesiredSize
 *     MiPfnRangeIsZero
 *     MmCreateShadowMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeLargePfnList(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  do
  {
    v2 = 3 * result++;
    *(_QWORD *)(a1 + 8 * v2 + 16) = 0LL;
    *(_QWORD *)(a1 + 8 * v2) = 0x3FFFFFFFFFLL;
    *(_QWORD *)(a1 + 8 * v2 + 8) = 0x3FFFFFFFFFLL;
  }
  while ( result != 4 );
  return result;
}
