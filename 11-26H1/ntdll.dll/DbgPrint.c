/*
 * XREFs of DbgPrint
 * Callers:
 *     _invalid_parameter
 *     AVrfDllUnloadNotification
 *     AVrfInitializeVerifier
 *     AVrfpChainDuplicateVerificationLayers
 *     AVrfpDetectVerifiedExports
 *     AVrfpDllLoadNotificationInternal
 *     AVrfpDllUnloadNotificationInternal
 *     AVrfpEnableHandleVerifier
 *     AVrfpFindClosestThunkDuplicate
 *     AVrfpLoadAndInitializeProvider
 *     AVrfpSnapAlreadyLoadedDlls
 *     AVrfpSnapDllImports
 *     AVrfpVerifierStopInitialize
 *     LdrpGenericExceptionFilter
 *     RtlDebugAllocateHeap
 *     RtlDebugCreateHeap
 *     RtlDebugDestroyHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlDestroyHeap
 *     RtlDetectHeapLeaks
 *     RtlDumpResource
 *     RtlGetUILanguageInfo
 *     RtlLockHeap
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCheckBusyBlockTail
 *     RtlpCheckHeapSignature
 *     RtlpCoalesceFreeBlocks
 *     RtlpCommitBlock
 *     RtlpCreateHeap
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDecommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpDumpEntryInfo
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpGrowBlockInPlace
 *     RtlpHeapTrkLeakCallback
 *     RtlpInitializeLowFragHeapManager
 *     RtlpInsertFreeBlock
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadRegistryInfo
 *     RtlpPageHeapStop
 *     RtlpPopulateListIndex
 *     RtlpPrintErrorInformation
 *     RtlpProtectHeap
 *     RtlpPushPageDescriptor
 *     RtlpQueryRegistryValues
 *     RtlpReAllocateHeap
 *     RtlpScanHeapAllocBlocks
 *     RtlpSetBlockInfo
 *     RtlpSetPreferredUILanguages
 *     RtlpTraceDatabaseInternalAdd
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapHeaders
 *     RtlpValidateHeapSegment
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlTraceDatabaseDestroy
 *     RtlUnlockHeap
 *     RtlValidateHeap
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

ULONG DbgPrint(PCCH Format, ...)
{
  unsigned int v1; // ebx
  bool v2; // cf
  ULONG result; // eax
  int v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h]
  va_list va; // [rsp+78h] [rbp+10h] BYREF

  va_start(va, Format);
  v1 = 128;
  v7 = 0LL;
  v2 = 1;
  do
  {
    LOBYTE(v6) = v2;
    LOBYTE(v5) = 1;
    result = vDbgPrintExWithPrefixInternalHelper(&Flags, 101LL, 3LL, Format, (__int64 *)va, v5, v1, v6, v7);
    if ( result != -2147483643 )
    {
      break;
    }
    if ( v1 >= 0x200 )
    {
      break;
    }
    v1 += 128;
    v2 = v1 < 0x200;
  }
  while ( v1 <= 0x200 );
  return result;
}
