/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     _PersistEnterprisePinDataToRegistry_::_1_::catch$4
 *     _ShouldAddEnterprisePinToOutput_::_1_::catch$26
 *     GetEnterprisePinDataFromRegistry
 *     GetPidlsFromTaskbarLayout
 *     PersistEnterprisePinDataToRegistry
 *     ShouldAddEnterprisePinToOutput
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
        volatile signed __int32 **a1,
        const struct std::nothrow_t *a2)
{
  volatile signed __int32 *v3; // rcx
  const struct std::nothrow_t *v4; // rdx

  v3 = *a1;
  if ( v3 )
  {
    tip2::details::shared_data<0,0,1>::end_update((__int64)(v3 + 2));
    wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::reset(
      a1,
      v4);
  }
  return wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
           a1,
           a2);
}
