/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180387800
 * Callers:
 *     ?GetDialogType@CTransferConfirmation@@UEBAPEBU_GUID@@XZ @ 0x180383370 (-GetDialogType@CTransferConfirmation@@UEBAPEBU_GUID@@XZ.c)
 *     _lambda_cc87f15ad2d06e41b2bb6d58889b2587_::_lambda_invoker_cdecl_ @ 0x1804259F0 (_lambda_cc87f15ad2d06e41b2bb6d58889b2587_--_lambda_invoker_cdecl_.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x180425D40 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180426960 (-SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180426B0C (-UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021556C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023C5A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperation.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::ReportUsage(
    (__int64)a1,
    v7 & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_DarkModeForFileOperationsEngine__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
