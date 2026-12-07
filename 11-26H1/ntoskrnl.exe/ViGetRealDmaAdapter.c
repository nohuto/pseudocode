/*
 * XREFs of ViGetRealDmaAdapter
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCommonBuffer
 *     VfAllocateCommonBufferEx
 *     VfAllocateCommonBufferVector
 *     VfAllocateCommonBufferWithBounds
 *     VfAllocateCrashDumpRegisters
 *     VfAllocateDomainCommonBuffer
 *     VfBuildMdlFromScatterGatherList
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfCalculateScatterGatherListSize
 *     VfCancelAdapterChannel
 *     VfCancelMappedTransfer
 *     VfConfigureAdapterChannel
 *     VfCreateCommonBufferFromMdl
 *     VfFlushAdapterBuffers
 *     VfFlushAdapterBuffersEx
 *     VfFlushDmaBuffer
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeCommonBuffer
 *     VfFreeCommonBufferFromVector
 *     VfFreeCommonBufferVector
 *     VfFreeMapRegisters
 *     VfGetCommonBufferFromVectorByIndex
 *     VfGetDmaAdapterInfo
 *     VfGetDmaAlignment
 *     VfGetDmaDomain
 *     VfGetDmaTransferInfo
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfHalAllocateMapRegisters
 *     VfInitializeDmaTransferContext
 *     VfJoinDmaDomain
 *     VfLeaveDmaDomain
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     VfPutScatterGatherList
 *     VfReadDmaCounter
 *     VfRegisterFaultCallback
 *     VfUnregisterFaultCallback
 *     ViReleaseDmaAdapter
 * Callees:
 *     VfReportIssueWithOptions
 *     ViGetAdapterSignature
 *     ViHalPreprocessOptions
 */

__int64 __fastcall ViGetRealDmaAdapter(ULONG_PTR a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)ViGetAdapterSignature(a1) == 1634550856 )
  {
    return v2;
  }
  if ( (unsigned int)ViGetAdapterSignature(v2) != 1634550870 )
  {
    ViHalPreprocessOptions(
      byte_140E0EB20,
      "Driver has provided an adapter (%p) that is not a valid DMA Adapter",
      39LL,
      a1,
      0LL,
      0LL);
    VfReportIssueWithOptions(0xE6u, 0x27uLL, a1, 0LL, 0LL, byte_140E0EB20);
  }
  return *(_QWORD *)(a1 + 24);
}
