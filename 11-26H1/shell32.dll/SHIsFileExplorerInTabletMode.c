/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     SHRegGetUSDWORDW
 */

bool SHIsFileExplorerInTabletMode(void)
{
  TabletModeHelpers *v0; // rcx
  __int64 v1; // r9
  bool result; // al
  char v3; // [rsp+30h] [rbp+10h] BYREF
  char v4; // [rsp+38h] [rbp+18h] BYREF

  result = !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
        && TabletModeHelpers::IsTabletMode(v0)
        || (v4 = 0, v3 = 0, wil::wnf_query_nothrow<bool>((__int64)v0, &v3, &v4, v1), v3) && v4
        || (unsigned int)SHRegGetUSDWORDW(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"UseCompactMode",
                           0) == 0;
  return result;
}
