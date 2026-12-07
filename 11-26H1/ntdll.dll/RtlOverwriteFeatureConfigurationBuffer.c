/*
 * XREFs of RtlOverwriteFeatureConfigurationBuffer
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcValidateFeatureConfigurationBuffer
 *     ZwSetSystemInformation
 */

NTSTATUS RtlOverwriteFeatureConfigurationBuffer(
        PRTL_FEATURE_CHANGE_STAMP PreviousChangeStamp,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PVOID ConfigurationBuffer,
        ULONG ConfigurationBufferSize)
{
  __int64 v4; // rbp
  NTSTATUS v8; // r11d
  __int128 SystemInformation; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+30h] [rbp-58h]
  __int128 v12; // [rsp+40h] [rbp-48h]
  int v13; // [rsp+50h] [rbp-38h]

  v4 = ConfigurationBufferSize;
  v13 = 0;
  SystemInformation = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v8 = RtlpFcValidateFeatureConfigurationBuffer((unsigned int *)ConfigurationBuffer, ConfigurationBufferSize);
  if ( v8 >= 0 )
  {
    LODWORD(SystemInformation) = 1;
    LODWORD(v11) = ConfigurationType;
    if ( PreviousChangeStamp )
    {
      *((_QWORD *)&SystemInformation + 1) = *PreviousChangeStamp;
    }
    *((_QWORD *)&v11 + 1) = v4;
    *(_QWORD *)&v12 = ConfigurationBuffer;
    v8 = ZwSetSystemInformation(SystemFeatureConfigurationInformation, &SystemInformation, 0x28u);
    if ( v8 >= 0 )
    {
      return 0;
    }
  }
  return v8;
}
