/*
 * XREFs of ZwUnmapViewOfSectionEx
 * Callers:
 *     DifZwUnmapViewOfSectionExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnmapViewOfSectionEx(HANDLE ProcessHandle, PVOID BaseAddress, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
