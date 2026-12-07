/*
 * XREFs of ZwSetInformationJobObject
 * Callers:
 *     DifZwSetInformationJobObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
