/*
 * XREFs of ZwSetInformationEnlistment
 * Callers:
 *     DifZwSetInformationEnlistmentWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationEnlistment(
        HANDLE EnlistmentHandle,
        ENLISTMENT_INFORMATION_CLASS EnlistmentInformationClass,
        PVOID EnlistmentInformation,
        ULONG EnlistmentInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
