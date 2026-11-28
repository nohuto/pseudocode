/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates @ 0x14002F328
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x14002F078 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x14001008C (wil_details_FeatureDescriptors_SkipPadding.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x14002284C (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 */

_BYTE *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *i; // rcx
  char v1; // al
  RTL_FEATURE_CONFIGURATION_TYPE v2; // edx
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  _BYTE *result; // rax
  _BYTE *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; i = v6 + 56 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v6 = result;
    if ( !result )
      break;
    *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
    FeatureConfiguration.VariantPayload = 0;
    ChangeStamp = 0LL;
    v7 = 0LL;
    if ( result[29] || result[30] )
    {
      v3 = -1073741275;
    }
    else
    {
      v1 = result[28];
      v2 = v1 != 3 && v1 != 2;
      v3 = RtlQueryFeatureConfiguration(*((_DWORD *)v6 + 6), v2, &ChangeStamp, &FeatureConfiguration);
      if ( v3 == -2147483614 )
      {
        v7 = 518LL;
        v4 = 518LL;
        do
        {
          **(_QWORD **)v6 = v4;
          result = wil_details_FeatureDescriptors_SkipPadding((_QWORD *)v6 + 7);
          v6 = result;
        }
        while ( result );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v3, (__int64)&FeatureConfiguration, &v7);
    **(_QWORD **)v6 = v7;
  }
  return result;
}
