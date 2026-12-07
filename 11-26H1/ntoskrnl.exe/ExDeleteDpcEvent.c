/*
 * XREFs of ExDeleteDpcEvent
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExDeleteDpcEvent(PVOID *P)
{
  ObfDereferenceObjectWithTag(P[7], 'eDxE');
  ExFreePoolWithTag(P, 0);
}
