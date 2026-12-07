/*
 * XREFs of DbgPrint
 * Callers:
 *     CcInitializeCacheMapInternal
 *     CcInsertIntoCleanSharedCacheMapList
 *     CmNotifyRunDown
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     ExpSetPendingUILanguage
 *     HalpAcpiFindRsdp
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiTableCacheInit
 *     HalpMapNvsArea
 *     HalpTimerWatchdogLogReset
 *     HalReturnToFirmware
 *     IopLoadDriver
 *     IopQueryLegacyBusInformation
 *     IopUnloadDriver
 *     ObpShutdownCloseHandleProcedure
 *     PnpGetDeviceInstancePropertyData
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDevicePropertyData
 *     PoBroadcastSystemState
 *     PopWriteHeaderPages
 *     PopWriteImageHeader
 *     RtlDestroyHeap
 *     RtlLCIDToCultureName
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateHeap
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpInsertFreeBlock
 *     RtlpMuiRegLoadRegistryInfo
 *     RtlpPopulateListIndex
 *     RtlpQueryRegistryValues
 *     RtlpTraceDatabaseInternalAdd
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     ViIsBTSSupported
 *     x86BiosExecuteInterruptShadowed
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

ULONG DbgPrint(PCSTR Format, ...)
{
  unsigned int v1; // ebx
  char v2; // cf
  ULONG result; // eax
  va_list va; // [rsp+78h] [rbp+10h] BYREF

  va_start(va, Format);
  v1 = 128;
  v2 = 1;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper(&File, 0x65u, 3u, (char *)Format, va, 1, v1, v2);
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
