/*
 * XREFs of RtlQueryFeatureConfigurationFromBuffers
 * Callers:
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callees:
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 */

__int64 __fastcall RtlQueryFeatureConfigurationFromBuffers(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int FeatureConfigurationFromBuffers; // ebx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp-20h] BYREF

  v11 = 0LL;
  if ( (unsigned int)a3 < 2 )
  {
    v8 = *(_QWORD **)a1;
    FeatureConfigurationFromBuffers = 0;
    v9 = *(_QWORD *)(a1 + 8);
    v13[0] = 0LL;
    v12[0] = 0LL;
    v13[1] = *v8;
    v13[2] = v8[1];
    v12[1] = v8[2];
    v12[2] = v8[3];
    if ( v9 )
    {
      v9 = *(_QWORD *)(v9 + 32);
    }
    if ( RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(a2, v9, a3, 0, (__int64)v12, (unsigned int *)&v11, v11)
      || (FeatureConfigurationFromBuffers = RtlpFcQueryFeatureConfigurationFromBuffers(
                                              a2,
                                              (__int64)v13,
                                              (__int64)v12,
                                              (__int64)&v11)) == 0 )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64)&v11, a4, 1uLL);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return FeatureConfigurationFromBuffers;
}
