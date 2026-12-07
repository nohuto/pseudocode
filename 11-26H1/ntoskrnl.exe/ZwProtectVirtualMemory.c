/*
 * XREFs of ZwProtectVirtualMemory
 * Callers:
 *     CmSiProtectViewOfSection
 *     DifZwProtectVirtualMemoryWrapper
 *     KiOpPatchCode
 *     MiCheckForUserStackOverflow
 *     WbMakeUserDataPagesKernelWritable
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwProtectVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG NewProtection,
        PULONG OldProtection)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
