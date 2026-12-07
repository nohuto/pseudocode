/*
 * XREFs of RtlQueryAllFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryAllFeatureConfigurationsFromBufferSet
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  NTSTATUS AllFeatureConfigurationsFromBufferSet; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG v11[6]; // [rsp+28h] [rbp-30h] BYREF

  v11[0] = 0LL;
  v10 = 0LL;
  AllFeatureConfigurationsFromBufferSet = RtlpFcReferenceFeatureConfigurationBuffers(
                                            *(__int64 *)&ConfigurationType,
                                            1,
                                            v11,
                                            &v10);
  if ( AllFeatureConfigurationsFromBufferSet >= 0 )
  {
    AllFeatureConfigurationsFromBufferSet = RtlpFcQueryAllFeatureConfigurationsFromBufferSet(
                                              v10,
                                              ConfigurationType,
                                              (__int64)Configurations,
                                              (__int64)ConfigurationCount);
    if ( AllFeatureConfigurationsFromBufferSet >= 0 )
    {
      if ( ChangeStamp )
      {
        *ChangeStamp = v11[0];
      }
      AllFeatureConfigurationsFromBufferSet = 0;
    }
  }
  if ( v10 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v10);
  }
  return AllFeatureConfigurationsFromBufferSet;
}
