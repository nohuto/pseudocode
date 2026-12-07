/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_CursorDirtyRegions@@@details@wil@@QEAA_NXZ
 * Callers:
 *     _CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1_::operator()
 *     _CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2_::operator()
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_CursorDirtyRegions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_CursorDirtyRegions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::ReportUsage(
    (volatile signed __int32 *)a1,
    v5 & 1,
    v3);
  Feature_Capture_CursorDirtyRegions__private_lastUsedTickCount = GetTickCount();
  return v2;
}
