/*
 * XREFs of RtlpHpHeapHandleError
 * Callers:
 *     RtlpLogHeapFailure
 * Callees:
 *     HeapCommitFailAvoidTriageRules
 *     memset$thunk$772440563353939046
 *     RtlCaptureStackBackTrace
 *     RtlpHeapExceptionFilter
 *     RtlpHeapHandleError
 *     RtlpHpRaiseFatalLimitError
 *     RtlpLocateRelatedBlocks
 */

void __fastcall RtlpHpHeapHandleError(int a1, __int64 a2, unsigned __int64 a3)
{
  memset_thunk_772440563353939046(&BackTrace, 0, 0x100uLL);
  RtlCaptureStackBackTrace(1u, 0x20u, &BackTrace, 0LL);
  if ( a1 == 20 )
  {
    RtlpHpRaiseFatalLimitError(RtlpHpHeapHandleError);
  }
  else if ( a1 == 21 )
  {
    HeapCommitFailAvoidTriageRules();
  }
  if ( a1 == 3 )
  {
    RtlpLocateRelatedBlocks(a2, a3);
  }
  RtlpHeapHandleError(2);
}
