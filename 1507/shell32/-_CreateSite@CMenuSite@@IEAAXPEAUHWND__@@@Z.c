/*
 * XREFs of ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x1805330C0
 * Callers:
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x180532E30 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18002D010 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CMenuSite::_CreateSite(CMenuSite *this, HWND a2)
{
  HCURSOR CursorW; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 8) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.hInstance = g_hinst;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    WndClass.hbrBackground = (HBRUSH)5;
    WndClass.hCursor = CursorW;
    WndClass.lpszClassName = L"MenuSite";
    RegisterClassW(&WndClass);
    *((_QWORD *)this + 8) = SHFusionCreateWindow(
                              L"MenuSite",
                              0LL,
                              0x50000000u,
                              0,
                              0,
                              0,
                              0,
                              a2,
                              0LL,
                              g_hinst,
                              (char *)this + 56);
  }
}
