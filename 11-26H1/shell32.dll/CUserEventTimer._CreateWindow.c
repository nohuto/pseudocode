/*
 * XREFs of ?_CreateWindow@CUserEventTimer@@AEAAHXZ
 * Callers:
 *     CUserEventTimer_CreateInstance
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SHFusionCreateWindowEx
 */

_BOOL8 __fastcall CUserEventTimer::_CreateWindow(CUserEventTimer *this)
{
  HWND Window; // rdx
  HCURSOR CursorW; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  Window = (HWND)*((_QWORD *)this + 4);
  if ( !Window )
  {
    memset_0(&v5, 0, sizeof(v5));
    v5.cbSize = 80;
    v5.lpfnWndProc = (WNDPROC)CUserEventTimer::s_WndProc;
    v5.hInstance = g_hinst;
    v5.lpszClassName = L"UserEventWindow";
    v5.style = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v5.hbrBackground = (HBRUSH)16;
    v5.hCursor = CursorW;
    v5.cbWndExtra = 8;
    RegisterClassExW(&v5);
    Window = SHFusionCreateWindowEx(
               0x20000u,
               L"UserEventWindow",
               0LL,
               0x80000000,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 4) = Window;
  }
  return Window != 0LL;
}
