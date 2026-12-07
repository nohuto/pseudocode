/*
 * XREFs of ??0CObjectWindow@@QEAA@XZ
 * Callers:
 *     ??0CSummaryPage@@QEAA@XZ
 * Callees:
 *     <none>
 */

CObjectWindow *__fastcall CObjectWindow::CObjectWindow(CObjectWindow *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWindow::`vftable';
  return this;
}
