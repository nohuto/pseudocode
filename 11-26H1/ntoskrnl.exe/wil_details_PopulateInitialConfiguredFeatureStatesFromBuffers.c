/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callers:
 *     CmFcInitSystem0
 * Callees:
 *     __security_check_cookie
 *     RtlQueryFeatureConfigurationFromBuffers
 *     wil_details_BuildFeatureStateCacheFromQueryResults
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults
 */

void __fastcall wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers(__int64 a1)
{
  __int64 *i; // rcx
  __int64 *v3; // rbx
  int FeatureConfigurationFromBuffers; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  for ( i = (__int64 *)&wil_details_featureDescriptors_a; ; i = v3 + 7 )
  {
    v3 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v3 )
    {
      break;
    }
    v6 = 0LL;
    LODWORD(v7) = 0;
    v5 = 0LL;
    if ( *((_BYTE *)v3 + 29) || *((_BYTE *)v3 + 30) )
    {
      FeatureConfigurationFromBuffers = -1073741275;
    }
    else
    {
      FeatureConfigurationFromBuffers = RtlQueryFeatureConfigurationFromBuffers(
                                          a1,
                                          *((_DWORD *)v3 + 6),
                                          (unsigned __int8)(*((_BYTE *)v3 + 28) - 2) > 1u,
                                          (__int64)&v6,
                                          v5,
                                          v6,
                                          v7);
      if ( FeatureConfigurationFromBuffers == -2147483614 )
      {
        wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults(v3);
        return;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(FeatureConfigurationFromBuffers, (__int64)&v6, &v5);
    *(_QWORD *)*v3 = v5;
  }
}
