/*
 * XREFs of ZwMapCMFModule
 * Callers:
 *     DifZwMapCMFModuleWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMapCMFModule(
        ULONG What,
        ULONG Index,
        PULONG CacheIndexOut,
        PULONG CacheFlagsOut,
        PULONG ViewSizeOut,
        PVOID *BaseAddress)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
