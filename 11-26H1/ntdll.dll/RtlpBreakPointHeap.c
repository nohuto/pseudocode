/*
 * XREFs of RtlpBreakPointHeap
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCreateHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlLockHeap
 *     RtlpAllocateHeap
 *     RtlpCheckBusyBlockTail
 *     RtlpCheckHeapSignature
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpGrowBlockInPlace
 *     RtlpReAllocateHeap
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlUnlockHeap
 *     RtlValidateHeap
 * Callees:
 *     <none>
 */

struct _PEB *RtlpBreakPointHeap()
{
  struct _PEB *result; // rax

  result = NtCurrentPeb();
  if ( result->BeingDebugged )
  {
    __debugbreak();
    RtlpHeapInvalidBreakPoint = 0;
  }
  return result;
}
