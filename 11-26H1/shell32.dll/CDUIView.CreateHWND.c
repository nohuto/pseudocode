/*
 * XREFs of ?CreateHWND@CDUIView@@UEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDUIView::CreateHWND(CDUIView *this, HWND a2)
{
  HWND Parent; // rax
  __int64 v5; // rcx
  LONG WindowLongW; // eax
  LONG v7; // eax

  *((_QWORD *)this + 40) = a2;
  Parent = GetParent(*((HWND *)this + 42));
  v5 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 41) = Parent;
  SHSetParentHwnd(v5, (__int64)a2);
  WindowLongW = GetWindowLongW(*((HWND *)this + 42), -20);
  *((_DWORD *)this + 86) = (WindowLongW & 0x200) != 0;
  if ( (WindowLongW & 0x200) != 0 )
  {
    SetWindowLongW(*((HWND *)this + 42), -20, WindowLongW & 0xFFFFFDFF);
  }
  ShowWindow(*((HWND *)this + 42), 5);
  v7 = GetWindowLongW(a2, -20);
  SetWindowLongW(a2, -20, v7 | 0x10000);
  return (HWND)*((_QWORD *)this + 42);
}
