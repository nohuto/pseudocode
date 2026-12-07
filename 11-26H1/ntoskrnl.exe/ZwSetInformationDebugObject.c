/*
 * XREFs of ZwSetInformationDebugObject
 * Callers:
 *     DifZwSetInformationDebugObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationDebugObject(
        HANDLE DebugObjectHandle,
        DEBUGOBJECTINFOCLASS DebugObjectInformationClass,
        PVOID DebugInformation,
        ULONG DebugInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
