/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804CC0F0
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804CBCE4 (-DetectFocusedPane@KeyboardPaneResizer@@SA-AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z.c)
 *     ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z @ 0x1804CBE00 (-FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@Direc.c)
 *     ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CBF04 (-HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CC024 (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180206CA4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023E59C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_58305402__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
