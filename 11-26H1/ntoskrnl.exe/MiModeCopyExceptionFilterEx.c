/*
 * XREFs of MiModeCopyExceptionFilterEx
 * Callers:
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiAllocateUserPhysicalPagesReturnResults
 *     MiCacheImageSymbols
 *     MiCaptureAllocateMapExtendedParameters
 *     MiCaptureHotPatchInfo
 *     MiCaptureImageCfgContext
 *     MiCaptureImageHeaderFieldsForPeb
 *     MiCaptureRetpolineRelocationTables
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCaptureUlongPtrArray
 *     MiCheckForUserStackOverflow
 *     MiCopyPagesIntoEnclave
 *     MiCopyToCfgBitMap
 *     MiCopyToUserVa
 *     MiCopyVmLockVad
 *     MiCopyVmReadBytes
 *     MiCreateFixupRecord
 *     MiCreateSectionCommon
 *     MiDuplicateUnicodeString
 *     MiEliminateZeroPages
 *     MiFinalizeLagePageImageMapping
 *     MiGetExceptionInfo
 *     MiGetSystemAddressForImage
 *     MiGetTebStackControl
 *     MiGetWriteWatchFinish
 *     MiImageLoadConfigSize
 *     MiInitializeTeb
 *     MiInitializeWowPeb
 *     MiLoadDataIntoVsmEnclave
 *     MiLockUnlockCommon
 *     MiMapCacheExceptionFilter
 *     MiMapViewOfSectionCommon
 *     MiMapViewOfSectionExCommon
 *     MiOpenHotPatchFile
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiPrepareImagePagesForHotPatch
 *     MiPrepareToHotPatchImage
 *     MiPrepareWriteWatchPacket
 *     MiQueryBadAddresses
 *     MiQueryImageExtensionInformation
 *     MiQueryInitializeRestrictedVa
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryPteCleanup
 *     MiQueryPtePrepare
 *     MiQueryReturnResults
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiQueryUpdateBytesWritten
 *     MiQueryValidateParameters
 *     MiReadWriteVirtualMemory
 *     MiRelocateValidateFixups
 *     MiSetTebStackLimit
 *     MiValidatePageFileCreationParameters
 *     MiValidateSectionRevertRelocations
 *     MmAllocateVirtualMemory
 *     MmCopyToCachedPage
 *     MmCreatePeb
 *     MmGetPageFileInformation
 *     MmGetSectionInformation
 *     MmManagePartitionCharges
 *     MmManagePartitionMemoryInformation
 *     MmManagePartitionNodeInformation
 *     MmManagePartitionQueryPageFileInformation
 *     MmMapApiSetView
 *     MmProcessWorkingSetControl
 *     MmProtectVirtualMemory
 *     MmQueryMemoryListInformation
 *     MmUpdateUserShadowStackValue
 *     NtAllocateVirtualMemory
 *     NtCreateEnclave
 *     NtExtendSection
 *     NtFlushVirtualMemory
 *     NtFreeUserPhysicalPages
 *     NtFreeVirtualMemory
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtLockVirtualMemory
 *     NtManageHotPatch
 *     NtMapViewOfSection
 *     NtOpenSection
 *     NtProtectVirtualMemory
 *     NtQuerySection
 *     NtSetInformationVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiModeCopyExceptionFilterEx(ULONG_PTR *a1, char a2, char a3)
{
  volatile signed __int32 *v3; // rcx

  if ( a2 == 1 )
  {
    v3 = (volatile signed __int32 *)&unk_140E2F1A0;
    if ( (a3 & 2) == 0 )
    {
      v3 = (volatile signed __int32 *)&unk_140E2F198;
    }
    _InterlockedAdd(v3, 1u);
  }
  else if ( a2 == 2 )
  {
    _InterlockedAdd(&dword_140E2F19C, 1u);
  }
  else
  {
    if ( (a3 & 4) == 0 || (dword_140FC027C & 1) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x380uLL, *(_QWORD *)(*a1 + 16), *a1, a1[1]);
    }
    _InterlockedAdd(&dword_140E2F194, 1u);
  }
  return 1LL;
}
