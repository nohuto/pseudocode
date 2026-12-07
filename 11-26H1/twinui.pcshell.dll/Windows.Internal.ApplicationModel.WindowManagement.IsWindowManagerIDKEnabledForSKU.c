/*
 * XREFs of ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     ?GetWindow@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAUIGameBarWindowControl@GamingOverlay@Internal@Windows@@@Z
 *     ?IsUwpWindowEventDispatcherDisabled@@YA_NXZ
 *     ?IsUwpWindowEventDispatcherEnabled@@YA_NXZ
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationActivationWatcher@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RequestFromAppModelWatcher@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?IsIDKOnHoloEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsIDKOnXboxEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsMinShellPresent@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

char __fastcall Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(
        Windows::Internal::ApplicationModel::WindowManagement *this)
{
  Windows::Internal::ApplicationModel::WindowManagement *v1; // rcx
  char IsIDKOnXboxEnabled; // al
  char v3; // dl
  Windows::Internal::ApplicationModel::WindowManagement *v4; // rcx
  char v5; // bl
  char v6; // di
  unsigned int v7; // r8d
  wil::details *v8; // rcx
  unsigned int v9; // r8d
  DWORD pulDeviceFamily; // [rsp+60h] [rbp+20h] BYREF
  int v12; // [rsp+68h] [rbp+28h] BYREF
  __int16 v13; // [rsp+6Ch] [rbp+2Ch]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF

  pulDeviceFamily = 17;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  IsIDKOnXboxEnabled = Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnXboxEnabled(v1);
  v4 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  v5 = 0;
  v6 = IsIDKOnXboxEnabled;
  if ( pulDeviceFamily == 16 )
  {
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsMinShellPresent((Windows::Internal::ApplicationModel::WindowManagement *)0x10) )
    {
      goto LABEL_8;
    }
    v4 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  }
  if ( (_DWORD)v4 == 5 && v6 || (_DWORD)v4 == 11 && v6 || (_DWORD)v4 == 12 && v6 )
  {
    goto LABEL_8;
  }
  if ( (_DWORD)v4 == 10 )
  {
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnHoloEnabled(v4) )
    {
      goto LABEL_8;
    }
    LODWORD(v4) = pulDeviceFamily;
  }
  if ( (_DWORD)v4 != 3 && (_DWORD)v4 != 9 )
  {
    return v5;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
    v3);
LABEL_8:
  v7 = *(_DWORD *)Feature_ApplicationActivationWatcher__descriptor;
  if ( (*(_DWORD *)Feature_ApplicationActivationWatcher__descriptor & 4) == 0 )
  {
    v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationActivationWatcher>::GetCachedFeatureEnabledState(
             v4,
             &v14);
    v7 = v14;
  }
  v12 = 0;
  v13 = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)&unk_18092EDA8,
    0x14B83D3u,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&v12,
    1u,
    3);
  v9 = *(_DWORD *)Feature_RequestFromAppModelWatcher__descriptor;
  if ( (*(_DWORD *)Feature_RequestFromAppModelWatcher__descriptor & 4) == 0 )
  {
    v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_RequestFromAppModelWatcher>::GetCachedFeatureEnabledState(
             v8,
             &v14);
    v9 = v14;
  }
  v12 = 0;
  v13 = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)&unk_18092EDC8,
    0x13DADF1u,
    (v9 >> 10) & 1,
    (v9 >> 11) & 1,
    (__int64)&v12,
    1u,
    3);
  return 1;
}
