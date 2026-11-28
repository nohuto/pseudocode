/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001B174
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _FolderOptionsDlgProc_::_1_::dtor$6 @ 0x1805D0DF4 (_FolderOptionsDlgProc_--_1_--dtor$6.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001A1E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x18001B1CC (-Release@-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 56);
  if ( v2 )
    tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::Release(v2);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
