/*
 * XREFs of ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SHFusionCreateWindow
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
