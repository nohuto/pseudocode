/*
 * XREFs of ZwQueryQuotaInformationFile
 * Callers:
 *     DifZwQueryQuotaInformationFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryQuotaInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID SidList,
        ULONG SidListLength,
        PSID StartSid,
        BOOLEAN RestartScan)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
