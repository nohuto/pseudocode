/*
 * XREFs of ZwInitializeNlsFiles
 * Callers:
 *     DifZwInitializeNlsFilesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwInitializeNlsFiles(
        PVOID *BaseAddress,
        PLCID DefaultLocaleId,
        PLARGE_INTEGER DefaultCasingTableSize,
        PULONG CurrentNLSVersion)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
