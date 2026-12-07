/*
 * XREFs of ??0CWaitForWindow@@QEAA@XZ
 * Callers:
 *     SHOpenOrGetWebBrowserApp
 * Callees:
 *     <none>
 */

CWaitForWindow *__fastcall CWaitForWindow::CWaitForWindow(CWaitForWindow *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CWaitForWindow::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  return this;
}
