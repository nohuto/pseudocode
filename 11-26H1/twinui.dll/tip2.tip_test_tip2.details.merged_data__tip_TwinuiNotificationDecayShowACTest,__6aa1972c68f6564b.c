/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@1@XZ
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::operator->(
        volatile signed __int32 **a1,
        __int64 *a2)
{
  __int64 *v3; // rax

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::ensure_data(a1);
  tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>(
    a2,
    v3);
  return a2;
}
