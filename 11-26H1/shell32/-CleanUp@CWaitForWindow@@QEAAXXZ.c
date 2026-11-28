/*
 * XREFs of ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x180365264
 * Callers:
 *     ??1CWaitForWindow@@AEAA@XZ @ 0x180365228 (--1CWaitForWindow@@AEAA@XZ.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1803654C0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWaitForWindow::CleanUp(CWaitForWindow *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 3) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
    *((_DWORD *)this + 3) = 0;
  }
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
