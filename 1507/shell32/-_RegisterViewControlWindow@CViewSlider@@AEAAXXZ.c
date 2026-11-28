/*
 * XREFs of ?_RegisterViewControlWindow@CViewSlider@@AEAAXXZ @ 0x1803A20FC
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x18039FDFC (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CViewSlider::_RegisterViewControlWindow(CViewSlider *this)
{
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-60h] BYREF

  wcx.cbSize = 0;
  memset_0(&wcx.style, 0, 0x4CuLL);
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
