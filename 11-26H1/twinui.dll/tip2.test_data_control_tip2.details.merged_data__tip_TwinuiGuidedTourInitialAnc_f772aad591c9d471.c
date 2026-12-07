/*
 * XREFs of ?close@?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

volatile signed __int32 *__fastcall tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::close(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v2 + 2));
    return wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::reset(a1);
  }
  return result;
}
