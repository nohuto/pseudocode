/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1006627130__private_IsEnabledFallback
 *     Feature_1167302971__private_IsEnabledFallback
 *     Feature_121342267__private_IsEnabledFallback
 *     Feature_1221577017__private_IsEnabledFallback
 *     Feature_123181368__private_IsEnabledFallback
 *     Feature_1254064441__private_IsEnabledFallback
 *     Feature_1285528889__private_IsEnabledFallback
 *     Feature_1319609658__private_IsEnabledFallback
 *     Feature_1455399226__private_IsEnabledFallback
 *     Feature_1486078266__private_IsEnabledFallback
 *     Feature_155435323__private_IsEnabledFallback
 *     Feature_1568901433__private_IsEnabledFallback
 *     Feature_1714651451__private_IsEnabledFallback
 *     Feature_1878229306__private_IsEnabledFallback
 *     Feature_1951382843__private_IsEnabledFallback
 *     Feature_2119150904__private_IsEnabledFallback
 *     Feature_2237645112__private_IsEnabledFallback
 *     Feature_2309718328__private_IsEnabledFallback
 *     Feature_2327035193__private_IsEnabledFallback
 *     Feature_2374731064__private_IsEnabledFallback
 *     Feature_2388634938__private_IsEnabledFallback
 *     Feature_2798889272__private_IsEnabledFallback
 *     Feature_2922873145__private_IsEnabledFallback
 *     Feature_3082264889__private_IsEnabledFallback
 *     Feature_3205483835__private_IsEnabledFallback
 *     Feature_3228981562__private_IsEnabledFallback
 *     Feature_3298008377__private_IsEnabledFallback
 *     Feature_3389489465__private_IsEnabledFallback
 *     Feature_339197242__private_IsEnabledFallback
 *     Feature_3430404410__private_IsEnabledFallback
 *     Feature_3445071161__private_IsEnabledFallback
 *     Feature_3479162170__private_IsEnabledFallback
 *     Feature_3484918075__private_IsEnabledFallback
 *     Feature_3634348345__private_IsEnabledFallback
 *     Feature_3670523193__private_IsEnabledFallback
 *     Feature_3780885819__private_IsEnabledFallback
 *     Feature_3813129528__private_IsEnabledFallback
 *     Feature_3833581881__private_IsEnabledFallback
 *     Feature_389777721__private_IsEnabledFallback
 *     Feature_389781816__private_IsEnabledFallback
 *     Feature_3987721529__private_IsEnabledFallback
 *     Feature_3997139258__private_IsEnabledFallback
 *     Feature_403419451__private_IsEnabledFallback
 *     Feature_4273454394__private_IsEnabledFallback
 *     Feature_455573816__private_IsEnabledFallback
 *     Feature_508266809__private_IsEnabledFallback
 *     Feature_538935608__private_IsEnabledFallback
 *     Feature_545247546__private_IsEnabledFallback
 *     Feature_581156152__private_IsEnabledFallback
 *     Feature_697460027__private_IsEnabledFallback
 *     Feature_712232248__private_IsEnabledFallback
 *     Feature_737902904__private_IsEnabledFallback
 *     Feature_761773371__private_IsEnabledFallback
 *     Feature_810532155__private_IsEnabledFallback
 *     Feature_850902330__private_IsEnabledFallback
 *     Feature_878418235__private_IsEnabledFallback
 *     Feature_902275386__private_IsEnabledFallback
 *     Feature_99063097__private_IsEnabledFallback
 *     Feature_CLFS_Signing__private_IsEnabledFallback
 *     Feature_NTFS_BR_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback
 *     Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledFallback
 *     Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback
 *     Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledFallback
 *     Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback
 *     Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledFallback
 *     Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledFallback
 *     Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2511__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledFallback
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledFallback
 *     Feature_TelemetryForNTFSLogReplay__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, (_RTL_FEATURE_USAGE_REPORT)v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
