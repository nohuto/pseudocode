/*
 * XREFs of ZwQuerySystemInformationEx
 * Callers:
 *     DifZwQuerySystemInformationExWrapper
 *     PopCheckShutdownMarker
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemInformationEx(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
