/*
 * XREFs of RtlpFtInitialize
 * Callers:
 *     RtlpFtInitOnceCallback
 * Callees:
 *     __security_check_cookie
 *     RtlpFcAllocateChangeRegistration
 *     RtlpFcEnsureSubscriptionManagerStarted
 *     RtlpFcInsertChangeRegistration
 *     RtlQueryFeatureConfiguration
 */

__int64 RtlpFtInitialize()
{
  BOOL v0; // eax
  int v1; // ecx
  PTP_WORK *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 result; // rax
  ULONGLONG v6; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v7; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v7.FeatureId = 0LL;
  v6 = 0LL;
  v0 = RtlQueryFeatureConfiguration(0x303579Au, RtlFeatureConfigurationBoot, &v6, &v7) >= 0
    && ((v7.Flags >> 4) & 3) == 2;
  _ft_g_isTestReadyMedia = v0;
  if ( byte_1801C8928 )
  {
    v1 = -1073741058;
  }
  else
  {
    v1 = RtlpFcEnsureSubscriptionManagerStarted();
    if ( v1 >= 0 )
    {
      v2 = RtlpFcAllocateChangeRegistration((_TP_WORK *)RtlpFtFeatureConfigChangeCallback, 0LL);
      v4 = (__int64)v2;
      if ( v2 )
      {
        RtlpFcInsertChangeRegistration(v3, v2);
        v1 = 0;
        _ft_g_feature_store_change_registration_handle = v4;
      }
      else
      {
        v1 = -1073741670;
      }
    }
  }
  result = 0LL;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return result;
}
