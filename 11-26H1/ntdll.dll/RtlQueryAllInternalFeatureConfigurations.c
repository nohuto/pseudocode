/*
 * XREFs of RtlQueryAllInternalFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllInternalFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG v10[6]; // [rsp+28h] [rbp-30h] BYREF

  v10[0] = 0LL;
  v9 = 0LL;
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcReferenceFeatureConfigurationBuffers(
                                                    *(__int64 *)&ConfigurationType,
                                                    1,
                                                    v10,
                                                    &v9);
  if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
  {
    AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(
                                                      v9,
                                                      ConfigurationType,
                                                      (__int64)Configurations);
    if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
    {
      if ( ChangeStamp )
      {
        *ChangeStamp = v10[0];
      }
      AllInternalFeatureConfigurationsFromBufferSet = 0;
    }
  }
  if ( v9 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v9);
  }
  return AllInternalFeatureConfigurationsFromBufferSet;
}
