/*
 * XREFs of MiGetNextPageColor
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateTopLevelPage
 *     MiDoneWithThisPageGetAnother
 *     MiPartitionTransferAllocateHugeRange
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMemoryRanges
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNextPageColor(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 8);
  return v1 ^ (unsigned int)(unsigned __int8)(_InterlockedExchangeAdd(*(volatile signed __int32 **)a1, 1u) ^ v1);
}
