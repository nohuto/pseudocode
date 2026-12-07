/*
 * XREFs of ZwSetInformationSymbolicLink
 * Callers:
 *     DifZwSetInformationSymbolicLinkWrapper
 *     ObpInitializeRootNamespace
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationSymbolicLink(
        HANDLE LinkHandle,
        SYMBOLIC_LINK_INFO_CLASS SymbolicLinkInformationClass,
        PVOID SymbolicLinkInformation,
        ULONG SymbolicLinkInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
