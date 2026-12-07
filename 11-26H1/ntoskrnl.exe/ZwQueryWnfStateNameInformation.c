/*
 * XREFs of ZwQueryWnfStateNameInformation
 * Callers:
 *     DbgkpStartSystemErrorHandler
 *     DifZwQueryWnfStateNameInformationWrapper
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryWnfStateNameInformation(
        PCWNF_STATE_NAME StateName,
        WNF_STATE_NAME_INFORMATION NameInfoClass,
        PCSID ExplicitScope,
        PVOID Buffer,
        ULONG BufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
