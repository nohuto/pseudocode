/*
 * XREFs of ZwQueryInformationFile
 * Callers:
 *     AslFileMappingCreate
 *     CMFGetFileSizeEx
 *     CmpAdjustFileCFSafety
 *     CmpCmdHiveClose
 *     CmpGetFileSize
 *     CmpInitHiveFromFile
 *     CmpOpenHiveFile
 *     DbgkCaptureLiveKernelDump
 *     DifZwQueryInformationFileWrapper
 *     EmInitSystem
 *     EtwpRealtimeRestoreState
 *     EtwpUpdateFileHeader
 *     IopFileUtilClearAttributes
 *     IopLiveDumpValidateDumpFileHandle
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KsepShimDatabaseTime
 *     PfpQueryFileExtentsRequest
 *     PopCreateHiberFile
 *     PopLoadFileInMemory
 *     PopValidateHiberFileSize
 *     PopZeroHiberFile
 *     RtlFileMapMapView
 *     SecureDump_LoadCertAndProvisionKey
 *     SepAppIdentityFromImageHash
 *     SepGetImageEa
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
