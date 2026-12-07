/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance
 * Callees:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return tip2::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip2::test_data_basic>::Release(v1);
  }
  return result;
}
