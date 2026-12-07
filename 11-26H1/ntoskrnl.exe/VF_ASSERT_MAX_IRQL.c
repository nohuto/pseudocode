/*
 * XREFs of VF_ASSERT_MAX_IRQL
 * Callers:
 *     VfFlushAdapterBuffers
 *     VfFlushAdapterBuffersEx
 *     VfFreeCommonBuffer
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     VfReadDmaCounter
 *     ViGetAdapterInformationInternal
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

unsigned __int8 VF_ASSERT_MAX_IRQL()
{
  unsigned __int8 result; // al
  ULONG_PTR v1; // rbx

  result = KeGetCurrentIrql();
  if ( result > 2u )
  {
    v1 = result;
    ViHalPreprocessOptions(byte_140E0EB74, "Bad IRQL -- needed %x or less, got %x.", 268435475LL, 2LL, 2LL, result);
    return VfReportIssueWithOptions(0xE6u, 0x13uLL, 2uLL, 2uLL, v1, byte_140E0EB74);
  }
  return result;
}
