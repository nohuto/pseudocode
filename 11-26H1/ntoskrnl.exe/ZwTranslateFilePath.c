/*
 * XREFs of ZwTranslateFilePath
 * Callers:
 *     BiTranslateFilePath
 *     DifZwTranslateFilePathWrapper
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     SiBootEntryGetNtFilePath
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTranslateFilePath(
        PFILE_PATH InputFilePath,
        ULONG OutputType,
        PFILE_PATH OutputFilePath,
        PULONG OutputFilePathLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
