/*
 * XREFs of ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18042B94C
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18042B7E4 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CCloseSession::_UpdateNotifyIcon(CCloseSession *this, HWND a2)
{
  unsigned int v3; // ebx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  *((_DWORD *)this + 1) = 1;
  memset_0(&Data.hWnd, 0, 0x3C8uLL);
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 16;
  LoadStringW(g_hinst, 0xC3CBu, Data.szInfo, 256);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CCu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  v3 = Shell_NotifyIconW(1u, &Data);
  SetTimer(a2, 0x312uLL, 0x4E20u, 0LL);
  return v3;
}
