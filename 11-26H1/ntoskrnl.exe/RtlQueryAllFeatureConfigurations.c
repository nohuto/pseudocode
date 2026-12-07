/*
 * XREFs of RtlQueryAllFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcValidateFeatureConfigurationType
 */

NTSTATUS RtlQueryAllFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  __int64 v5; // rbp
  int v8; // eax
  __int64 v9; // r11
  NTSTATUS v10; // ebx
  unsigned int *v11; // rcx
  ULONG_PTR v12; // r8
  ULONG_PTR v13; // rax
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG v16[6]; // [rsp+28h] [rbp-30h] BYREF

  v5 = ConfigurationType;
  v16[0] = 0LL;
  v15 = 0LL;
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EFBEC8, (__int64)v16, &v15);
  v8 = RtlpFcValidateFeatureConfigurationType(v5);
  v9 = v15;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v15 = 0x100000000LL;
    v11 = *(unsigned int **)(v9 + 24LL * *((unsigned int *)&v16[-1] + v5) + 8);
    if ( v11 )
    {
      v12 = *v11;
      v13 = *ConfigurationCount;
      *ConfigurationCount = v12;
      if ( v12 > v13 )
      {
        v10 = STATUS_BUFFER_OVERFLOW;
        goto LABEL_10;
      }
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64)(v11 + 1), (__int64)Configurations, v12);
    }
    else
    {
      *ConfigurationCount = 0LL;
    }
    if ( ChangeStamp )
    {
      *ChangeStamp = v16[0];
    }
    v10 = 0;
  }
LABEL_10:
  RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v9);
  return v10;
}
