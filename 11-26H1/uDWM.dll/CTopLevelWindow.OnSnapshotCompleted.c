/*
 * XREFs of ?OnSnapshotCompleted@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     _CWindowSnapshot::Create_::_2_::_lambda_1_::operator()
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::OnSnapshotCompleted(CTopLevelWindow *this)
{
  *((_BYTE *)this + 185) &= ~0x40u;
}
