/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180238320
 * Callers:
 *     ?data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@2@XZ @ 0x180498E0C (-data@-$tip_test@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180238380 (--4-$com_ptr_t@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_re.c)
 *     ??0?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@QEAA@XZ @ 0x1802383B4 (--0-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180238458 (--1-$com_ptr_t@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_re.c)
 */

_QWORD *__fastcall tip2::tip_test<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::ensure_data(
        _QWORD *a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x128uLL);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    v5 = tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>(v2);
    wil::com_ptr_t<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>,wil::err_returncode_policy>::operator=(
      a1,
      &v5);
    wil::com_ptr_t<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>,wil::err_returncode_policy>(&v5);
  }
  return a1;
}
