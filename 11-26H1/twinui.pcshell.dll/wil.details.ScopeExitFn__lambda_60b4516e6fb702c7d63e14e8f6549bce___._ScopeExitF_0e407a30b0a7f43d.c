/*
 * XREFs of wil::details::ScopeExitFn__lambda_60b4516e6fb702c7d63e14e8f6549bce___::_ScopeExitFn__lambda_60b4516e6fb702c7d63e14e8f6549bce___
 * Callers:
 *     _XamlGamingTaskViewHost::DisplayGamingTaskView_::_1_::dtor$0
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?Stop@ShowGamingTaskView@XamlSwitcherTelemetry@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_60b4516e6fb702c7d63e14e8f6549bce___::_ScopeExitFn__lambda_60b4516e6fb702c7d63e14e8f6549bce___(
        _BYTE *a1)
{
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[8] )
  {
    a1[8] = 0;
    XamlSwitcherTelemetry::ShowGamingTaskView::Stop(
      (XamlSwitcherTelemetry::ShowGamingTaskView *)(*(_QWORD *)a1 + 544LL),
      0);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::operator->(
                  (volatile signed __int32 **)(*(_QWORD *)a1 + 1912LL),
                  &v2)
    + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>(&v2);
    CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(*(_QWORD *)a1);
  }
}
