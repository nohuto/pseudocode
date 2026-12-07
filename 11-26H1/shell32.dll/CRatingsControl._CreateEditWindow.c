/*
 * XREFs of ?_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     SHFusionCreateWindowEx
 */

signed int __fastcall CRatingsControl::_CreateEditWindow(CRatingsControl *this, HWND a2, const struct tagRECT *a3)
{
  HCURSOR CursorW; // rax
  HWND Window; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-78h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CRatingsControl::s_EditWindowProc;
  WndClass.hInstance = g_hinst;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = CursorW;
  WndClass.lpszClassName = L"RatingsControl";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"RatingsControl",
             0LL,
             0x50000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_QWORD *)this + 20) = Window;
  if ( Window )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
