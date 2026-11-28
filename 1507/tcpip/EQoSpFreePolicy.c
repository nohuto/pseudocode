/*
 * XREFs of EQoSpFreePolicy @ 0x1C01E9A60
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1C01E9878 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpNetRateControlSet @ 0x1C01E9BF4 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSpFreePolicy(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x79535145u);
  ExFreePoolWithTag(a1, 0x79535145u);
}
