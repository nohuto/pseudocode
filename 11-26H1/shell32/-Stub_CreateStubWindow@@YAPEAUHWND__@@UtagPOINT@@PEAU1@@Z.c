/*
 * XREFs of ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1802D20F0
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1802D2298 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x180365810 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HWND __fastcall Stub_CreateStubWindow(struct tagPOINT a1, HWND a2)
{
  LONG x; // ebx
  LONG y; // ebp
  unsigned __int16 *v4; // rcx
  int v5; // esi
  HWND Window; // rdi
  WNDCLASSW WndClass; // [rsp+60h] [rbp-78h] BYREF

  x = a1.x;
  y = a1.y;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v5 = IsBiDiLocalizedSystemEx(v4) ? 0x400000 : 0;
  Window = SHFusionCreateWindowEx(
             v5 + 0x40000,
             L"StubWindow32",
             &pszStart,
             0,
             x,
             y,
             0,
             0,
             0LL,
             0LL,
             WndClass.hInstance,
             0LL);
  if ( !Window && GetLastError() == 1400 )
    return SHFusionCreateWindowEx(
             v5 + 0x40000,
             L"StubWindow32",
             &pszStart,
             0,
             x,
             y,
             0,
             0,
             0LL,
             0LL,
             WndClass.hInstance,
             0LL);
  return Window;
}
