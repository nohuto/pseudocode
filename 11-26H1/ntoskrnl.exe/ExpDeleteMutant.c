/*
 * XREFs of ExpDeleteMutant
 * Callers:
 *     <none>
 * Callees:
 *     KeDeleteMutant
 */

void __fastcall ExpDeleteMutant(ULONG_PTR a1, int a2)
{
  KeDeleteMutant(a1, a2);
}
