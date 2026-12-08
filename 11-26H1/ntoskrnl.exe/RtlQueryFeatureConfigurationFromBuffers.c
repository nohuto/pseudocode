/*
 * XREFs of RtlQueryFeatureConfigurationFromBuffers
 * Callers:
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callees:
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 */

__int64 __fastcall RtlQueryFeatureConfigurationFromBuffers(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int FeatureConfigurationFromBuffers; // ebx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp-20h] BYREF

  v14 = 0LL;
  if ( (unsigned int)a3 < 2 )
  {
    v11 = *(_QWORD **)a1;
    FeatureConfigurationFromBuffers = 0;
    v12 = *(_QWORD *)(a1 + 8);
    v16[0] = 0LL;
    v15[0] = 0LL;
    v16[1] = *v11;
    v16[2] = v11[1];
    v15[1] = v11[2];
    v15[2] = v11[3];
    if ( v12 )
    {
      v12 = *(_QWORD *)(v12 + 32);
    }
    if ( RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(a2, v12, a3, 0, (__int64)v15, (unsigned int *)&v14, v14)
      || (FeatureConfigurationFromBuffers = RtlpFcQueryFeatureConfigurationFromBuffers(
                                              a2,
                                              (__int64)v16,
                                              (__int64)v15,
                                              (__int64)&v14)) == 0 )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64)&v14, a4, 1uLL);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return FeatureConfigurationFromBuffers;
}
