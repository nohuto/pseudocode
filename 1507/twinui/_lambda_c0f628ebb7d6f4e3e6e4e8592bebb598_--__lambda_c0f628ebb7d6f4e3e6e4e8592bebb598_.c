/*
 * XREFs of _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_ @ 0x180020C2C
 * Callers:
 *     ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800209E0 (--_G-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@I.c)
 *     ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C (-_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOpt.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x180166756 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_180166756.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_::_1_::dtor$6 @ 0x180166BB0 (_CBrokeredLauncher--_LaunchUriAsync_--_1_--dtor$6.c)
 *     ??1?$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@QEAA@XZ @ 0x1801BD620 (--1-$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@QEAA@.c)
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_(LPVOID *a1)
{
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 3));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 1);
  CoTaskMemFree(*a1);
}
