/*
 * XREFs of ?Release@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x18001B1CC
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001B174 (--1-$test_watcher@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B1AC (--1-$com_ptr_t@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_re.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180217AE8 (-start@-$tip_test@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18022F650 (-reset@-$com_ptr_t@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uer.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18022D10C (--1-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::~merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>();
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
