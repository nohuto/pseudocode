/*
 * XREFs of ?GetSnapAssistZOrder@XamlSnapAssistViewHost@@AEAAPEAUHWND__@@AEBURect@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??0_lambda_af149c4d4fe8359e9efd356eff0389fc_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@H@ZAEAW42@AEAHAEAJ@Z
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SnapAssistZOrder_@XamlSwitcherTelemetry@@QEAAXAEBUtagRECT@@PEAUHWND__@@1@Z
 *     __security_check_cookie
 */

HWND __fastcall XamlSnapAssistViewHost::GetSnapAssistZOrder(
        XamlSnapAssistViewHost *this,
        const struct winrt::Windows::Foundation::Rect *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  LONG v4; // eax
  float v6; // xmm0_4
  LONG v7; // eax
  float v8; // xmm1_4
  _QWORD *v9; // rax
  char v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  XamlSwitcherTelemetry *v13; // rcx
  HWND v15; // [rsp+30h] [rbp-50h] BYREF
  HWND v16; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v18; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(float *)a2;
  v3 = *((float *)a2 + 1);
  v4 = (int)*(float *)a2;
  v15 = 0LL;
  v16 = 0LL;
  v6 = v2 + *((float *)a2 + 2);
  v18.left = v4;
  v7 = (int)v3;
  v8 = v3 + *((float *)a2 + 3);
  v18.top = v7;
  v18.right = (int)v6;
  v18.bottom = (int)v8;
  v9 = _lambda_af149c4d4fe8359e9efd356eff0389fc_::_lambda_af149c4d4fe8359e9efd356eff0389fc_(
         v17,
         (__int64)this,
         (__int64)&v18,
         (__int64)&v16,
         (__int64)&v15);
  EnumWindows(
    (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_b90ba3034bff2a6798db754b0e1f537a___,
    (LPARAM)v9);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    v10);
  if ( !v15 )
  {
    v15 = (HWND)*((_QWORD *)this + 89);
  }
  if ( XamlSwitcherTelemetry::IsEnabled(v11) )
  {
    wil::details::static_lazy<XamlSwitcherTelemetry>::get(
      v12,
      (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
    XamlSwitcherTelemetry::SnapAssistZOrder_(v13, &v18, v15, v16);
  }
  return v15;
}
