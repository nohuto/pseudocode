/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     _FolderOptionsDlgProc_::_1_::dtor$6
 * Callees:
 *     ?Release@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@AEAAKXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 56);
  if ( v2 )
  {
    tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::Release(v2);
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
