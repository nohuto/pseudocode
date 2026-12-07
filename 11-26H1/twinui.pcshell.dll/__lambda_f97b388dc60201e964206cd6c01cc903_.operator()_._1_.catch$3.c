/*
 * XREFs of __lambda_f97b388dc60201e964206cd6c01cc903_::operator()_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall _lambda_f97b388dc60201e964206cd6c01cc903_::operator()_::_1_::catch_3(wil *a1, __int64 a2)
{
  __int64 v3; // rdi
  _DWORD *v4; // rbx
  const char *v5; // r9

  v3 = *(_QWORD *)(a2 + 64);
  v4 = *(_DWORD **)(v3 + 24);
  *v4 = wil::ResultFromCaughtException(a1);
  LODWORD(v4) = **(_DWORD **)(v3 + 24);
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
    (__int64 *)(a2 + 72),
    (__int64 *)(*(_QWORD *)(v3 + 32) + 56LL));
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 1328LL) = (_DWORD)v4;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)(a2 + 72));
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x3C7,
    (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
    v5);
  return 0LL;
}
