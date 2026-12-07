/*
 * XREFs of InitRotationManager
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 InitRotationManager()
{
  __int64 v0; // rax
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  unsigned __int8 v9; // [rsp+30h] [rbp+8h]

  if ( (Feature_BrokeredDisplays_RotMgr__private_featureState & 0x10) == 0 )
  {
    v9 = Feature_BrokeredDisplays_RotMgr__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor,
      Feature_BrokeredDisplays_RotMgr__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v9,
      3,
      (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor);
  }
  v0 = Win32AllocPoolZInit(40LL, 1836347989LL);
  v4 = v0;
  if ( v0 )
  {
    *(_QWORD *)(v0 + 8) = 0LL;
    *(_QWORD *)(v0 + 16) = 0LL;
    *(_DWORD *)(v0 + 24) = 0;
    *(_QWORD *)(v0 + 28) = 1LL;
    *(_DWORD *)(v0 + 36) = 0;
    *(_QWORD *)v0 = &CDispBrokerRotationMgr::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v2, v1, v3) + 67200) = v4;
  return *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 67200) == 0LL ? 0xC0000017 : 0;
}
