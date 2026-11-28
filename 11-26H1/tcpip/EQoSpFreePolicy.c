/*
 * XREFs of EQoSpFreePolicy @ 0x14025C590
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x14025C378 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpNetRateControlSet @ 0x14025C778 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSpFreePolicy(void **P)
{
  void *v2; // rcx

  v2 = *P;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x79535145u);
  ExFreePoolWithTag(P, 0x79535145u);
}
