/*
 * XREFs of _ShouldAddEnterprisePinToOutput_::_1_::catch$26
 * Callers:
 *     <none>
 * Callees:
 *     ??$set_flag_value@J@?$shared_data@$0A@$0A@$00@details@tip2@@QEAAXGPEBDJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall ShouldAddEnterprisePinToOutput_::_1_::catch_26(wil *a1, __int64 a2)
{
  int v3; // ebx
  const char *v4; // rdx
  tip2::details *v5; // rax
  _QWORD *v6; // r9
  const struct std::nothrow_t *v7; // rdx

  v3 = wil::ResultFromCaughtException(a1);
  tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
    *(volatile signed __int32 ***)(a2 + 48),
    (volatile signed __int32 **)(a2 + 32));
  v5 = tip2::details::reason_string(
         (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_generation_eval_failure",
         v4);
  tip2::details::shared_data<0,0,1>::set_flag_value<long>(*v6 + 8LL, 7, (__int64)v5, v3);
  tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
    (volatile signed __int32 **)(a2 + 32),
    v7);
  return 0LL;
}
