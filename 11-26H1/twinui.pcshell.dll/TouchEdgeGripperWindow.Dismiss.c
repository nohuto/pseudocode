/*
 * XREFs of ?Dismiss@TouchEdgeGripperWindow@@QEAAX_N@Z
 * Callers:
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ?DestroyXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?StartDismissAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 */

void __fastcall TouchEdgeGripperWindow::Dismiss(TouchEdgeGripperWindow *this, char a2)
{
  if ( a2 && *((_QWORD *)this + 15) )
  {
    TouchEdgeGripperWindow::StartDismissAnimation(this);
  }
  else
  {
    TouchEdgeGripperWindow::DestroyXamlWindow(this);
  }
}
