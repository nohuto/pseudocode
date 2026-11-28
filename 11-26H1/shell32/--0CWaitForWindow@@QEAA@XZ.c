/*
 * XREFs of ??0CWaitForWindow@@QEAA@XZ @ 0x1803651FC
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x1803654C0 (SHOpenOrGetWebBrowserApp.c)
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
