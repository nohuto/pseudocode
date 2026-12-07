/*
 * XREFs of ZwAddAtom
 * Callers:
 *     DifZwAddAtomWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
