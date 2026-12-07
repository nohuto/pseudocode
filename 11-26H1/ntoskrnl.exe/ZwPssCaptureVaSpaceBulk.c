/*
 * XREFs of ZwPssCaptureVaSpaceBulk
 * Callers:
 *     DifZwPssCaptureVaSpaceBulkWrapper
 *     NtPssCaptureVaSpaceBulk
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPssCaptureVaSpaceBulk(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PNTPSS_MEMORY_BULK_INFORMATION BulkInformation,
        SIZE_T BulkInformationLength,
        PSIZE_T ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
