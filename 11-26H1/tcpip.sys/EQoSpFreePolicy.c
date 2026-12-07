/*
 * XREFs of EQoSpFreePolicy
 * Callers:
 *     EQoSpAllocateAndInitializePolicy
 *     EQoSpNetRateControlSet
 * Callees:
 *     <none>
 */

void __fastcall EQoSpFreePolicy(void **P)
{
  void *v2; // rcx

  v2 = *P;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ySQE');
  }
  ExFreePoolWithTag(P, 'ySQE');
}
