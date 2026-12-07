/*
 * XREFs of _CWindowSnapshot::Create_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     wil::details::lambda_call__CWindowSnapshot::Create_::_2_::_lambda_1___::_lambda_call__CWindowSnapshot::Create_::_2_::_lambda_1___
 * Callees:
 *     ?OnSnapshotCompleted@CTopLevelWindow@@QEAAXXZ
 */

void __fastcall CWindowSnapshot::Create_::_2_::_lambda_1_::operator()(CTopLevelWindow ***a1)
{
  CTopLevelWindow::OnSnapshotCompleted(**a1);
}
