/*
 * XREFs of UserGlobalAtomTableCallout
 * Callers:
 *     RealInternalRemoveProp
 * Callees:
 *     GetCurrentProcessAtomTable
 */

void __fastcall __noreturn UserGlobalAtomTableCallout(__int64 a1, void **a2)
{
  GetCurrentProcessAtomTable(0LL, a2);
}
