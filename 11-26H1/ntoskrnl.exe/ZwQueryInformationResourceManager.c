/*
 * XREFs of ZwQueryInformationResourceManager
 * Callers:
 *     DifZwQueryInformationResourceManagerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryInformationResourceManager(
        HANDLE ResourceManagerHandle,
        RESOURCEMANAGER_INFORMATION_CLASS ResourceManagerInformationClass,
        PVOID ResourceManagerInformation,
        ULONG ResourceManagerInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
