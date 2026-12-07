/*
 * XREFs of RtlQueryFeatureConfiguration
 * Callers:
 *     CmQuerySingleFeatureConfiguration
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     KeGetEffectiveIrql
 *     RtlAcquireSwapReference
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcEnterRegion
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 */

NTSTATUS RtlQueryFeatureConfiguration(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION FeatureConfiguration)
{
  __int64 *BufferManager; // rbp
  unsigned int v9; // eax
  ULONGLONG v10; // rsi
  __int64 v11; // r15
  int FeatureConfigurationFromBufferSet; // eax
  NTSTATUS v13; // ebx
  __m128i v14; // xmm0
  __m128i v16[4]; // [rsp+20h] [rbp-48h] BYREF

  v16[0] = 0LL;
  if ( KeGetEffectiveIrql() <= 1u || (KiBugCheckActive & 3) == 0 && !PoPowerDownActionInProgress )
  {
    BufferManager = (__int64 *)RtlpFcGetBufferManager();
    RtlpFcEnterRegion();
    v9 = RtlAcquireSwapReference(BufferManager);
    v10 = BufferManager[v9 + 27];
    v11 = (__int64)BufferManager + ((96LL * v9) | 0x18);
    FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(
                                          v11,
                                          FeatureId,
                                          ConfigurationType,
                                          (unsigned int *)v16);
    v13 = FeatureConfigurationFromBufferSet;
    if ( FeatureConfigurationFromBufferSet < 0 )
    {
      if ( FeatureConfigurationFromBufferSet != -1073741275 && FeatureConfigurationFromBufferSet != -2147483614 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v14 = v16[0];
      v13 = 0;
      *(_QWORD *)&FeatureConfiguration->FeatureId = v16[0].m128i_i64[0];
      FeatureConfiguration->VariantPayload = _mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
    }
    *ChangeStamp = v10;
LABEL_5:
    RtlpFcBufferManagerDereferenceBuffers(BufferManager, v11);
    return v13;
  }
  return STATUS_NO_DATA_DETECTED;
}
