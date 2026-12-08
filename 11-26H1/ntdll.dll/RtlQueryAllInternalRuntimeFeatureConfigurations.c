/*
 * XREFs of RtlQueryAllInternalRuntimeFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryAllGovernedFeaturesFromBufferSet
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllInternalRuntimeFeatureConfigurations(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  __int64 v6; // r15
  _QWORD *v7; // rsi
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // ebx
  NTSTATUS AllGovernedFeaturesFromBufferSet; // eax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12[6]; // [rsp+28h] [rbp-30h] BYREF

  v12[0] = 0LL;
  v11 = 0LL;
  v6 = *(_QWORD *)&ConfigurationType;
  v7 = *(_QWORD **)&FeatureId;
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcReferenceFeatureConfigurationBuffers(
                                                    *(__int64 *)&FeatureId,
                                                    1,
                                                    v12,
                                                    &v11);
  if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
  {
    AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(
                                                      v11,
                                                      1u,
                                                      v6);
    if ( (int)(AllInternalFeatureConfigurationsFromBufferSet + 0x80000000) < 0
      || AllInternalFeatureConfigurationsFromBufferSet == STATUS_BUFFER_OVERFLOW )
    {
      AllGovernedFeaturesFromBufferSet = RtlpFcQueryAllGovernedFeaturesFromBufferSet(
                                           v11,
                                           Configurations,
                                           ConfigurationCount);
      if ( ((AllGovernedFeaturesFromBufferSet + 0x80000000) & 0x80000000) != 0
        || AllGovernedFeaturesFromBufferSet == STATUS_BUFFER_OVERFLOW )
      {
        if ( AllInternalFeatureConfigurationsFromBufferSet == STATUS_BUFFER_OVERFLOW
          || AllGovernedFeaturesFromBufferSet == STATUS_BUFFER_OVERFLOW )
        {
          AllInternalFeatureConfigurationsFromBufferSet = STATUS_BUFFER_OVERFLOW;
        }
        else
        {
          if ( v7 )
          {
            *v7 = v12[0];
          }
          AllInternalFeatureConfigurationsFromBufferSet = 0;
        }
      }
      else
      {
        AllInternalFeatureConfigurationsFromBufferSet = AllGovernedFeaturesFromBufferSet;
      }
    }
  }
  if ( v11 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v11);
  }
  return AllInternalFeatureConfigurationsFromBufferSet;
}
