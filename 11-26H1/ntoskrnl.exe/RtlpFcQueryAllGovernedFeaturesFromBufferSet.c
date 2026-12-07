/*
 * XREFs of RtlpFcQueryAllGovernedFeaturesFromBufferSet
 * Callers:
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpFcQueryAllGovernedFeaturesFromBufferSet(__int64 a1, void *a2, unsigned __int64 *a3)
{
  const void *v4; // rdx
  unsigned __int64 v5; // rax

  v4 = *(const void **)(a1 + 80);
  if ( v4 && (v5 = *(_QWORD *)(a1 + 88)) != 0 )
  {
    if ( *a3 < v5 || !a2 )
    {
      *a3 = v5;
      return 2147483653LL;
    }
    *a3 = v5;
    memmove(a2, v4, *(_QWORD *)(a1 + 88));
  }
  else
  {
    *a3 = 0LL;
  }
  return 0LL;
}
