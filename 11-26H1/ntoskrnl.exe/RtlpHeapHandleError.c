/*
 * XREFs of RtlpHeapHandleError
 * Callers:
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpHpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpPopulateListIndex
 * Callees:
 *     <none>
 */

void __noreturn RtlpHeapHandleError()
{
  if ( dword_140E0C738 == 22 )
  {
    KeBugCheckEx(0xC2u, 0x46uLL, qword_140E0C740, 0LL, 0LL);
  }
  KeBugCheckEx(0x13Au, dword_140E0C738, qword_140E0C740, qword_140E0C748, 0LL);
}
