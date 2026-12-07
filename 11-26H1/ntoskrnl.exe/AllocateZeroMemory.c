/*
 * XREFs of AllocateZeroMemory
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 *     FsepPropagateGovernedFeatureEffectiveState
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall AllocateZeroMemory(_QWORD *a1, SIZE_T a2)
{
  PVOID Pool2; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'lPcF');
  *a1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset_0(Pool2, 0, a2);
  return 0LL;
}
