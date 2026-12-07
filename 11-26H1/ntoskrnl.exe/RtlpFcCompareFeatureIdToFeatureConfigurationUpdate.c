/*
 * XREFs of RtlpFcCompareFeatureIdToFeatureConfigurationUpdate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcCompareFeatureIdToFeatureConfigurationUpdate(_DWORD *a1, _DWORD *a2)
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
