/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180571100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  HWND result; // rax
  __int64 v3; // rax

  result = (HWND)*((_QWORD *)this + 45);
  if ( !result )
  {
    v3 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, v3, 128LL);
    *((_QWORD *)this + 45) = result;
  }
  return result;
}
