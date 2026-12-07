/*
 * XREFs of SafeFree
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 *     FsepPropagateGovernedFeatureEffectiveState
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SafeFree(void **a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'lPcF');
      *a1 = 0LL;
    }
  }
}
