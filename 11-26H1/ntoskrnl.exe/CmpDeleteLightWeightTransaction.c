/*
 * XREFs of CmpDeleteLightWeightTransaction
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CmpDeleteLightWeightTransaction(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'rTMC');
  }
}
