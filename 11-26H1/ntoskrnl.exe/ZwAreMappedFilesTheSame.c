/*
 * XREFs of ZwAreMappedFilesTheSame
 * Callers:
 *     DifZwAreMappedFilesTheSameWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAreMappedFilesTheSame(PVOID File1MappedAsAnImage, PVOID File2MappedAsFile)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
