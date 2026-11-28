/*
 * XREFs of ?HasForeground@BadgeWindow@@UEAA_NXZ @ 0x1801D6C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::HasForeground(BadgeWindow *this)
{
  return *((_QWORD *)this + 3) == (_QWORD)GetForegroundWindow();
}
