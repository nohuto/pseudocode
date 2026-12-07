/*
 * XREFs of ZwSetSystemInformation
 * Callers:
 *     DifZwSetSystemInformationWrapper
 *     IoShutdownSystem
 *     KitpInitAitSampleRate
 *     NtSetSystemInformation
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
