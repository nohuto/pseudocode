/*
 * XREFs of RtlQueryAllInternalFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 */

NTSTATUS RtlQueryAllInternalFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  volatile signed __int64 *BufferManager; // rbp
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG v11[6]; // [rsp+28h] [rbp-30h] BYREF

  v11[0] = 0LL;
  v10 = 0LL;
  BufferManager = (volatile signed __int64 *)RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)v11, &v10);
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(
                                                    v10,
                                                    ConfigurationType,
                                                    (__int64)Configurations);
  if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
  {
    if ( ChangeStamp )
    {
      *ChangeStamp = v11[0];
    }
    AllInternalFeatureConfigurationsFromBufferSet = 0;
  }
  RtlpFcBufferManagerDereferenceBuffers(BufferManager, v10);
  return AllInternalFeatureConfigurationsFromBufferSet;
}
