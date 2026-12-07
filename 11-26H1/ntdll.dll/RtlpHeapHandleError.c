/*
 * XREFs of RtlpHeapHandleError
 * Callers:
 *     RtlDestroyHeap
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpHpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpPopulateListIndex
 * Callees:
 *     RtlpReportHeapFailure
 */

void __fastcall RtlpHeapHandleError(int a1)
{
  if ( !byte_1801C8928 )
  {
    RtlpReportHeapFailure(a1);
  }
}
