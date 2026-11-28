/*
 * XREFs of ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ @ 0x1805769A0
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180576510 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBaseBar::_RegisterDeskBarClass(CBaseBar *this)
{
  HCURSOR CursorW; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.style = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 120LL))(this);
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  WndClass.hInstance = g_hinst;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.hCursor = CursorW;
  WndClass.lpszClassName = L"BaseBar";
  RegisterClassW(&WndClass);
}
