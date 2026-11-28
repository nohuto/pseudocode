/*
 * XREFs of ?Release@CWaitForWindow@@UEAAKXZ @ 0x1804F0650
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x1804F13D0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x1804F0438 (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 */

__int64 __fastcall CWaitForWindow::Release(CWaitForWindow *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWaitForWindow::`vftable';
    CWaitForWindow::CleanUp(this);
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
      CloseHandle(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
