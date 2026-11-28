/*
 * XREFs of ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18055EA68
 * Callers:
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18055E810 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18017AB8C (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CMenuSite::_CreateSite(CMenuSite *this, HWND a2)
{
  HWND *v2; // rdi
  HCURSOR CursorW; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-78h] BYREF

  v2 = (HWND *)((char *)this + 64);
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
    *v2 = SHFusionCreateWindow(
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
            (LPVOID)(((unsigned __int64)this + 56) & -(__int64)(this != 0LL)));
  }
}
