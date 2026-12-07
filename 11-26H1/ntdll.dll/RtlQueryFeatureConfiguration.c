/*
 * XREFs of RtlQueryFeatureConfiguration
 * Callers:
 *     RtlpFtInitialize
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlpFcQueryFeatureConfigurationFromKernel
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlQueryInternalFeatureConfiguration
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryFeatureConfiguration(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION FeatureConfiguration)
{
  int FeatureConfigurationFromBufferSet; // eax
  NTSTATUS v9; // ebx
  __m128i v10; // xmm0
  __m128i v12; // xmm0
  ULONGLONG v13; // rax
  ULONGLONG v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h] BYREF
  __m128i v16; // [rsp+30h] [rbp-18h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( ConfigurationType == RtlFeatureConfigurationBoot )
  {
    v9 = RtlQueryInternalFeatureConfiguration(*(__int64 *)&FeatureId, 1u, &v14, v16.m128i_i32, v14, v15);
    if ( v9 >= 0 && (v16.m128i_i8[12] & 1) != 0 )
    {
      v12 = v16;
      v13 = v14;
      *(_QWORD *)&FeatureConfiguration->FeatureId = v16.m128i_i64[0];
      FeatureConfiguration->VariantPayload = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
      *ChangeStamp = v13;
      return v9;
    }
  }
  if ( (int)RtlpFcReferenceFeatureConfigurationBuffers(*(__int64 *)&FeatureId, 0, &v14, &v15) < 0 )
  {
    v9 = RtlpFcQueryFeatureConfigurationFromKernel(FeatureId, ConfigurationType, ChangeStamp, &v16);
    if ( !v9 )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64)&v16, (__int64)FeatureConfiguration, 1uLL);
    }
    goto LABEL_6;
  }
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(
                                        v15,
                                        FeatureId,
                                        ConfigurationType,
                                        v16.m128i_i32);
  v9 = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet >= 0 )
  {
    v10 = v16;
    v9 = 0;
    *(_QWORD *)&FeatureConfiguration->FeatureId = v16.m128i_i64[0];
    FeatureConfiguration->VariantPayload = _mm_cvtsi128_si32(_mm_srli_si128(v10, 8));
LABEL_5:
    *ChangeStamp = v14;
    goto LABEL_6;
  }
  if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( v15 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v15);
  }
  return v9;
}
