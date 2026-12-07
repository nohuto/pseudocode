/*
 * XREFs of ZwGetWriteWatch
 * Callers:
 *     DifZwGetWriteWatchWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetWriteWatch(
        HANDLE ProcessHandle,
        ULONG Flags,
        PVOID BaseAddress,
        SIZE_T RegionSize,
        PVOID *UserAddressArray,
        PULONG_PTR EntriesInUserAddressArray,
        PULONG Granularity)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
