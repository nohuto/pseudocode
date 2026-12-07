/*
 * XREFs of MmIsUserAddress
 * Callers:
 *     AlpcpSendMessage
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AslComputeCrc32
 *     AslEnvExpandStrings
 *     AslEnvExpandStrings2
 *     AslEnvVarQuery
 *     AslpFileGetChecksum
 *     AslpFileGetExeWrapper
 *     AslpFileGetImageNtHeader
 *     AslpFileGetNtHeaderAttributes
 *     AslpFileGetVersionBlock
 *     AslpFileHasActiveMarkWrapper
 *     AslpFileHasSecuromWrapper
 *     AslpFileMappingGetFileKind
 *     AslpFileQueryExportName
 *     AslpHasStarForceWrapper
 *     AslpImageFirstSectionUma
 *     AslpImageRvaToSectionUma
 *     AslpImageRvaToVa
 *     AslStringDuplicate
 *     AslStringPatternMatchExW
 *     AuthzBasepProbeAndInsertTailList
 *     CmCreateKey
 *     CmOpenKey
 *     CmpBounceContextStart
 *     CmpDoesBufferRequireCapturing
 *     DbgkMapViewOfSection
 *     ExFreePoolSanityChecks
 *     ExpGetProcessInformation
 *     ExpProfileCreate
 *     IoQueryInformationByName
 *     IovCheckAddressForIrp
 *     KdpQueryMemory
 *     KdpQuickMoveMemory
 *     KeSetTracepoint
 *     LdrpResGetResourceDirectory
 *     MiAllocateVirtualMemoryPrepare
 *     MiMapExParametersInitialize
 *     MiPerformFixups
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryValidateParameters
 *     MiScrubLargePageRegions
 *     MiScrubProcessLargePage
 *     MmGetImageInformation
 *     MmGetSectionInformation
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationThread
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 *     PspIumResolveVirtualFault
 *     PspProcessDynamicEHContinuationTargets
 *     PspQueryWorkingSetWatch
 *     SdbMakeIndexKeyFromGUID
 *     SdbpBinarySearchFirst
 *     SdbpBinarySearchUnique
 *     SdbpCheckMatchingTextEntry
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetNextIndexedRecord
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpReadMappedData
 *     VfMiscMmUnmapLockedPages_Entry
 *     ViZwCheckVirtualAddress
 *     VmpAccessFault
 * Callees:
 *     <none>
 */

BOOLEAN MmIsUserAddress(const void *Address)
{
  return (unsigned __int64)Address < 0x7FFFFFFF0000LL;
}
