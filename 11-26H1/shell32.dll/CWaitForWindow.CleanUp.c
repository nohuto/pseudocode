/*
 * XREFs of ?CleanUp@CWaitForWindow@@QEAAXXZ
 * Callers:
 *     ??1CWaitForWindow@@AEAA@XZ
 *     SHOpenOrGetWebBrowserApp
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
