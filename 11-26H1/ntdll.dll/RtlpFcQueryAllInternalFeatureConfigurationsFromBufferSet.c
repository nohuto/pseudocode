/*
 * XREFs of RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 * Callers:
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 * Callees:
 *     memmove
 *     RtlpFcConfigurationTypeToBufferType
 */

__int64 __fastcall RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned __int64 *v3; // r9
  void *v4; // r10
  __int64 v5; // r8
  unsigned int *v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax

  if ( a2 >= 2 )
  {
    return 3221225485LL;
  }
  v2 = RtlpFcConfigurationTypeToBufferType(a2);
  v6 = *(unsigned int **)(v5 + 24LL * v2 + 8);
  if ( v6 )
  {
    v7 = *v6;
    v8 = *v3;
    *v3 = v7;
    if ( v7 > v8 )
    {
      return 2147483653LL;
    }
    memmove(v4, v6 + 1, 16LL * *v6);
  }
  else
  {
    *v3 = 0LL;
  }
  return 0LL;
}
