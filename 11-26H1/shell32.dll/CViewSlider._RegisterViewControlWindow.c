/*
 * XREFs of ?_RegisterViewControlWindow@CViewSlider@@AEAAXXZ
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CViewSlider::_RegisterViewControlWindow(CViewSlider *this)
{
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"ViewControlClass", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)CViewSlider::s_WndProc;
    wcx.hInstance = g_hinst;
    wcx.style = 131104;
    wcx.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"ViewControlClass";
    RegisterClassExW(&wcx);
  }
}
