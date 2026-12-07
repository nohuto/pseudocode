/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  HWND result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  result = (HWND)*((_QWORD *)this + 45);
  if ( !result )
  {
    v3 = *((_QWORD *)this + 30);
    v4 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    result = (HWND)SHCreateWorkerWindowW((__int64)HiddenWndProc, v4, 128LL, 0x80000000LL, 0LL, v3);
    *((_QWORD *)this + 45) = result;
  }
  return result;
}
