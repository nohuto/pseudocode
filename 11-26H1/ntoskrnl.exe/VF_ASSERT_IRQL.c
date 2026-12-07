/*
 * XREFs of VF_ASSERT_IRQL
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCommonBuffer
 *     VfAllocateCrashDumpRegisters
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfFreeAdapterChannel
 *     VfFreeMapRegisters
 *     VfGetDmaAdapter
 *     VfGetDmaAlignment
 *     VfGetScatterGatherList
 *     VfPutScatterGatherList
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

unsigned __int8 __fastcall VF_ASSERT_IRQL(unsigned __int8 a1)
{
  unsigned __int8 result; // al
  unsigned int v2; // edi
  ULONG_PTR v3; // rbx

  result = KeGetCurrentIrql();
  if ( result != a1 )
  {
    v2 = a1;
    v3 = result;
    ViHalPreprocessOptions(byte_140E0EB7C, "Bad IRQL -- needed %x, got %x.", 268435475LL, 1LL, a1, result);
    return VfReportIssueWithOptions(0xE6u, 0x13uLL, 1uLL, v2, v3, byte_140E0EB7C);
  }
  return result;
}
