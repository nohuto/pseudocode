/*
 * XREFs of ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ @ 0x180206FF4
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180206FD4 (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180221860 (-ensure_data@-$tip_test@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngi.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180277764 (-start@-$tip_test@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18040ECD0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleB.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804F1D8C (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18050C268 (-start@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@t.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ @ 0x180206F48 (--1-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip2::test_data_basic>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 84);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>::~merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
