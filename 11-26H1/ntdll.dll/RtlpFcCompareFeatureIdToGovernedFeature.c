/*
 * XREFs of RtlpFcCompareFeatureIdToGovernedFeature
 * Callers:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcCompareFeatureIdToGovernedFeature(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 > *a2 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)-(*a1 < *a2);
  }
}
