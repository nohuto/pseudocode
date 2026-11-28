/*
 * XREFs of ??0CObjectWindow@@QEAA@XZ @ 0x180430F74
 * Callers:
 *     ??0CSummaryPage@@QEAA@XZ @ 0x180430F94 (--0CSummaryPage@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CObjectWindow *__fastcall CObjectWindow::CObjectWindow(CObjectWindow *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWindow::`vftable';
  return this;
}
