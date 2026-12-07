/*
 * XREFs of ZwSetInformationFile
 * Callers:
 *     CmpCmdHiveClose
 *     CmpCmdRenameHive
 *     CmpDeleteCorruptedFile
 *     CmpDoFileSetSizeEx
 *     CmpFlushBackupHive
 *     CmpOpenHiveFile
 *     CmpWriteOffsetArrayToFile
 *     DifZwSetInformationFileWrapper
 *     EtwpCreateLogFile
 *     EtwpFinalizeHeader
 *     EtwpRealtimeSaveState
 *     EtwpRealtimeZeroTruncateLogfile
 *     EtwpSavePersistedLogger
 *     EtwpUpdateFileHeader
 *     IopFileUtilClearAttributes
 *     IopFileUtilRename
 *     MiGetPagingFileHandle
 *     PopCreateHiberFile
 *     PopResizeHiberFile
 *     PpLastGoodDeleteFilesCallback
 *     SepAppIdentityFromImageHash
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationFile(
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
