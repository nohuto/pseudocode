/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // edi
  unsigned int v7; // esi
  unsigned int v8; // r8d
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  int v10; // [rsp+48h] [rbp-40h] BYREF
  __int16 v11; // [rsp+4Ch] [rbp-3Ch]

  v5 = a3;
  v7 = a2;
  v8 = *(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor;
  if ( (*(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor & 4) == 0 )
  {
    v9 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v9);
    v8 = v9;
  }
  v10 = 9;
  v11 = 3;
  wil::details::ReportUsageToService(a1 + 2, 0x31C5E6u, (v8 >> 10) & 1, (v8 >> 11) & 1, (__int64)&v10, v7, v5, a4);
}
