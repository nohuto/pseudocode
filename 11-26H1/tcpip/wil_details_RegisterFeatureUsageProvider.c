/*
 * XREFs of wil_details_RegisterFeatureUsageProvider @ 0x14025ACD4
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x14028D6F0 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x140155F40 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v2; // [rsp+30h] [rbp-30h]
  int v3; // [rsp+40h] [rbp-20h]
  __int64 v4; // [rsp+44h] [rbp-1Ch]
  int v5; // [rsp+4Ch] [rbp-14h]

  v2 = 0LL;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  *(_QWORD *)&v2 = 0LL;
  v1[1] = wil_details_featureDescriptors_z;
  DWORD2(v2) = 1;
  v3 = 56;
  v4 = 8LL;
  v5 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result )
    g_wil_details_featureUsageProvider = 0LL;
  return result;
}
