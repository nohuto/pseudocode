/*
 * XREFs of ZwAllocateVirtualMemoryEx
 * Callers:
 *     DifZwAllocateVirtualMemoryExWrapper
 *     PspSetupReservedUserMappings
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG PageProtection,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
