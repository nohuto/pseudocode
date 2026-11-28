/*
 * XREFs of ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804CA098
 * Callers:
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804C9820 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

signed int __fastcall CPropertyControlBase::_CreateBaseWindow(
        CPropertyControlBase *this,
        HWND a2,
        const struct tagRECT *a3)
{
  HWND Window; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-29h] BYREF

  *(_QWORD *)&WndClass.style = 3LL;
  WndClass.lpfnWndProc = (WNDPROC)CPropertyControlBase::s_BaseWindowProc;
  WndClass.hInstance = g_hinst;
  WndClass.cbClsExtra = 0;
  memset(&WndClass.hIcon, 0, 32);
  WndClass.cbWndExtra = 8;
  WndClass.lpszClassName = L"PropertyControlBase";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"PropertyControlBase",
             0LL,
             0x52000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_QWORD *)this + 14) = Window;
  if ( Window )
    return 0;
  else
    return ResultFromKnownLastError();
}
