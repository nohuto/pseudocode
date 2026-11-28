/*
 * XREFs of ?CreateHWND@CDUIView@@UEAAPEAUHWND__@@PEAU2@@Z @ 0x1800961C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDUIView::CreateHWND(CDUIView *this, HWND a2)
{
  HWND Parent; // rax
  __int64 v5; // rcx
  unsigned int WindowLongW; // eax
  LONG v7; // eax

  *((_QWORD *)this + 39) = a2;
  Parent = GetParent(*((HWND *)this + 41));
  v5 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 40) = Parent;
  SHSetParentHwnd(v5, a2);
  WindowLongW = GetWindowLongW(*((HWND *)this + 41), -20);
  *((_DWORD *)this + 84) = (WindowLongW >> 9) & 1;
  if ( ((WindowLongW >> 9) & 1) != 0 )
    SetWindowLongW(*((HWND *)this + 41), -20, WindowLongW & 0xFFFFFDFF);
  ShowWindow(*((HWND *)this + 41), 5);
  v7 = GetWindowLongW(a2, -20);
  SetWindowLongW(a2, -20, v7 | 0x10000);
  return (HWND)*((_QWORD *)this + 41);
}
