/*
 * XREFs of ZwSetInformationVirtualMemory
 * Callers:
 *     CmSiPrefetchVirtualMemoryRange
 *     DifZwSetInformationVirtualMemoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationVirtualMemory(
        HANDLE ProcessHandle,
        VIRTUAL_MEMORY_INFORMATION_CLASS VmInformationClass,
        SIZE_T NumberOfEntries,
        PMEMORY_RANGE_ENTRY VirtualAddresses,
        PVOID VmInformation,
        ULONG VmInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
