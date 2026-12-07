/*
 * XREFs of ZwFindAtom
 * Callers:
 *     DifZwFindAtomWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFindAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
