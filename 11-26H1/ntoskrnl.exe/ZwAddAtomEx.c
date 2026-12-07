/*
 * XREFs of ZwAddAtomEx
 * Callers:
 *     DifZwAddAtomExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddAtomEx(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
