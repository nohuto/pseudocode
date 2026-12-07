/*
 * XREFs of IopLiveDumpTrace
 * Callers:
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpCaptureDumpStart
 *     IopLiveDumpEstimateMemoryPages
 *     IopLiveDumpMarkImportantDumpData
 *     IopLiveDumpOpenVMMemoryPartition
 *     IopLiveDumpPolicyChangeWnfCallback
 *     IopLiveDumpRegisterWnfNotificationCallback
 *     IopLiveDumpTraceBufferAllocation
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration
 *     IopLiveDumpTraceCaptureMemoryPages
 *     IopLiveDumpTraceCaptureProcessorContextDuration
 *     IopLiveDumpTraceCorralProcessorsDuration
 *     IopLiveDumpTraceDumpDisabledOnBoot
 *     IopLiveDumpTraceDumpFileWriteEnd
 *     IopLiveDumpTraceEstimatedAndAllocatedPageCount
 *     IopLiveDumpTraceEventGeneric
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceMarkImportantDumpDataDuration
 *     IopLiveDumpTraceMarkRequiredDumpDataDuration
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpTracePopulateBitmapForDumpDuration
 *     IopLiveDumpTraceRemovePagesCallbackFailure
 *     IopLiveDumpTraceUncorralProcessorsDuration
 * Callees:
 *     EtwWriteEx
 *     IopLiveDumpIsTracingEnabled
 */

char IopLiveDumpTrace()
{
  char result; // al
  ULONG UserDataCount; // edx
  const EVENT_DESCRIPTOR *v2; // rcx
  struct _EVENT_DATA_DESCRIPTOR *UserData; // r8

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return EtwWriteEx(IopLiveDumpEtwRegHandle, v2, 0LL, 0x201u, 0LL, 0LL, UserDataCount, UserData);
  }
  return result;
}
