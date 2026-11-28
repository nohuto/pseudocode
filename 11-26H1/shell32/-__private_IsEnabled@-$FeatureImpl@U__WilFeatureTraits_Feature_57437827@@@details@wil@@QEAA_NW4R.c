/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803170BC
 * Callers:
 *     ??0CRunDlg@@QEAA@XZ @ 0x18030E974 (--0CRunDlg@@QEAA@XZ.c)
 *     ?CreateWarningText@details@MaliciousTextScanning@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG0@Z @ 0x180310228 (-CreateWarningText@details@MaliciousTextScanning@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x180313324 (-InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ.c)
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031541C (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1803160FC (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x180316278 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1803164C4 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 *     ?evaluate@_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@QEAAXXZ @ 0x1803177D4 (-evaluate@_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@QEAAXXZ.c)
 *     ?evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ @ 0x180317904 (-evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ.c)
 *     ?s_RunDlgAMSIScanProc@@YA_JPEAUHWND__@@I_K_J11@Z @ 0x180318500 (-s_RunDlgAMSIScanProc@@YA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180310F18 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180314C84 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_57437827__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
