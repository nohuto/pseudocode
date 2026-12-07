/*
 * XREFs of ZwQueryInformationAtom
 * Callers:
 *     DifZwQueryInformationAtomWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationAtom(
        RTL_ATOM Atom,
        ATOM_INFORMATION_CLASS AtomInformationClass,
        PVOID AtomInformation,
        ULONG AtomInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
