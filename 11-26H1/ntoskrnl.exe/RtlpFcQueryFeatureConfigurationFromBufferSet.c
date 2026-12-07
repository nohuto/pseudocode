/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callers:
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 *     RtlpFcValidateFeatureConfigurationType
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBufferSet(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int i; // r10d
  __int64 v10; // rdx
  __int64 v11; // rsi
  _QWORD v13[9]; // [rsp+30h] [rbp-48h]

  v7 = RtlpFcValidateFeatureConfigurationType(a3);
  if ( v7 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 4 )
      {
        return (unsigned int)-2147483614;
      }
      if ( *(_QWORD *)(a1 + 24LL * i + 8) )
      {
        break;
      }
    }
    v10 = *(_QWORD *)(a1 + 80);
    v13[0] = 0x100000000LL;
    v11 = *((int *)v13 + (int)v8);
    if ( !RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(
            a2,
            v10,
            v8,
            *((_DWORD *)v13 + (int)v8),
            a1 + 48,
            a4,
            0x100000000LL) )
    {
      return (unsigned int)RtlpFcQueryFeatureConfigurationFromBuffers(a2, a1 + 24 * v11, a1 + 48, (__int64)a4);
    }
  }
  return (unsigned int)v7;
}
