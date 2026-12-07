/*
 * XREFs of wil_details_RegisterFeatureUsageProvider
 * Callers:
 *     CmFcInitSystem1
 * Callees:
 *     __security_check_cookie
 *     CmFcManagerRegisterFeatureUsageProvider
 *     wil_details_FeatureDescriptors_SkipPadding
 */

__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 v0; // rcx
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+30h] [rbp-30h]
  int v4; // [rsp+40h] [rbp-20h]
  __int64 v5; // [rsp+44h] [rbp-1Ch]
  int v6; // [rsp+4Ch] [rbp-14h]

  v3 = 0LL;
  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReporting;
  v2[0] = wil_details_FeatureDescriptors_SkipPadding((__int64 *)&wil_details_featureDescriptors_a);
  *(_QWORD *)&v3 = 0LL;
  v2[1] = &wil_details_featureDescriptors_z;
  DWORD2(v3) = 1;
  v4 = 56;
  v5 = 8LL;
  v6 = 24;
  result = CmFcManagerRegisterFeatureUsageProvider(
             v0,
             (__int64)wil_details_OnFeatureUsageProviderFlushNotification,
             (__int64)v2,
             (char **)&g_wil_details_featureUsageProvider);
  if ( (_DWORD)result )
  {
    g_wil_details_featureUsageProvider = 0LL;
  }
  return result;
}
