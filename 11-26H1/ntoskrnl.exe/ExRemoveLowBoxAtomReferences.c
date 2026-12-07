/*
 * XREFs of ExRemoveLowBoxAtomReferences
 * Callers:
 *     SepDereferenceLowBoxNumberEntry
 * Callees:
 *     RtlDestroyLowBoxAtoms
 */

char __fastcall ExRemoveLowBoxAtomReferences(__int64 a1, int a2)
{
  return RtlDestroyLowBoxAtoms(a1, a2);
}
