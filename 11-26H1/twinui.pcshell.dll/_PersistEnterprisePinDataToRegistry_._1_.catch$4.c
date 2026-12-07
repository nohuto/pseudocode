/*
 * XREFs of _PersistEnterprisePinDataToRegistry_::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ??$set_flag_value@J@?$shared_data@$0A@$0A@$00@details@tip2@@QEAAXGPEBDJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall PersistEnterprisePinDataToRegistry_::_1_::catch_4(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  wil *v4; // rcx
  const char *v5; // rdx
  tip2::details *v6; // rax
  int v7; // r9d
  const struct std::nothrow_t *v8; // rdx

  v3 = *tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          *(volatile signed __int32 ***)(a2 + 72),
          (volatile signed __int32 **)(a2 + 80));
  wil::ResultFromCaughtException(v4);
  v6 = tip2::details::reason_string(
         (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::persist_enterprise_pin_data_failed",
         v5);
  tip2::details::shared_data<0,0,1>::set_flag_value<long>((__int64)(v3 + 2), 10, (__int64)v6, v7);
  tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
    (volatile signed __int32 **)(a2 + 80),
    v8);
  return 0LL;
}
