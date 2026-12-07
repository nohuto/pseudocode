/*
 * XREFs of wil_details_UpdateFeatureConfiguredStates
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 * Callees:
 *     __security_check_cookie
 *     wil_details_FeatureDescriptors_SkipPadding
 */

_QWORD *wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  _QWORD *result; // rax
  volatile signed __int32 **v2; // rbx
  RTL_FEATURE_ID v3; // ecx
  NTSTATUS v4; // eax
  __int16 v5; // dx
  __int16 v6; // dx
  ULONGLONG ChangeStamp; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+28h] [rbp-20h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v2 = (volatile signed __int32 **)result;
    if ( !result )
    {
      break;
    }
    if ( !*((_BYTE *)result + 29) && !*((_BYTE *)result + 30) && !*((_BYTE *)result + 28) )
    {
      v3 = *((_DWORD *)result + 6);
      *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
      FeatureConfiguration.VariantPayload = 0;
      ChangeStamp = 0LL;
      v4 = RtlQueryFeatureConfiguration(v3, RtlFeatureConfigurationRuntime, &ChangeStamp, &FeatureConfiguration);
      if ( v4 == STATUS_NO_DATA_DETECTED || v4 == STATUS_NOT_FOUND )
      {
LABEL_12:
        v5 = 518;
      }
      else
      {
        if ( v4 )
        {
          if ( v4 != STATUS_BUFFER_ALL_ZEROS )
          {
            goto LABEL_12;
          }
          v6 = FeatureConfiguration.Flags & 0x80;
        }
        else
        {
          v6 = FeatureConfiguration.Flags & 0xB0 | (4 * (FeatureConfiguration.Flags & 0x40));
        }
        v5 = (8 * v6) | 0x206;
      }
      _InterlockedXor(*v2, ((unsigned __int16)v5 ^ (unsigned __int16)**v2) & 0xF80);
      continue;
    }
  }
  return result;
}
