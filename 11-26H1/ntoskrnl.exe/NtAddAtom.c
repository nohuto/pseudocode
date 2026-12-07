/*
 * XREFs of NtAddAtom
 * Callers:
 *     DifNtAddAtomWrapper
 * Callees:
 *     NtAddAtomEx
 */

NTSTATUS NtAddAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  return NtAddAtomEx(AtomName, Length, Atom, 0);
}
