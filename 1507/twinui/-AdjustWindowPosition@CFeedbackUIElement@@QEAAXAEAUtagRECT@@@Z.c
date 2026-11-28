/*
 * XREFs of ?AdjustWindowPosition@CFeedbackUIElement@@QEAAXAEAUtagRECT@@@Z @ 0x18026BA48
 * Callers:
 *     ?CreateView@CFeedbackUIElement@@UEAAJXZ @ 0x18026BB40 (-CreateView@CFeedbackUIElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CFeedbackUIElement::AdjustWindowPosition(DirectUI::NativeHWNDHost **this, struct tagRECT *a2)
{
  HMONITOR v4; // rax
  int v5; // eax
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  HWND HWND; // rax
  tagMONITORINFO mi; // [rsp+40h] [rbp-48h] BYREF

  if ( this[7] && this[6] )
  {
    if ( !a2->left && !a2->right && !a2->top && !a2->bottom )
    {
      v4 = MonitorFromRect(a2, 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v4, &mi);
      *a2 = mi.rcMonitor;
    }
    ScaleRelativePixelsForDevice(0LL);
    v6 = v5;
    ScaleRelativePixelsForDevice(0LL);
    v8 = a2->top + v7;
    v9 = a2->left + v6;
    HWND = DirectUI::NativeHWNDHost::GetHWND(this[7]);
    SetWindowPos(HWND, 0LL, v9, v8, 0, 0, 0x55u);
  }
}
