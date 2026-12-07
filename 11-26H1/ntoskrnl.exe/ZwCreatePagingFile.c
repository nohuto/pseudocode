/*
 * XREFs of ZwCreatePagingFile
 * Callers:
 *     DifZwCreatePagingFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreatePagingFile(
        PCUNICODE_STRING PageFileName,
        PLARGE_INTEGER MinimumSize,
        PLARGE_INTEGER MaximumSize,
        ULONG Priority)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
