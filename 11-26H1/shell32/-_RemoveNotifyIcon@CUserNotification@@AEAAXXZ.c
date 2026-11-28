/*
 * XREFs of ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x180425660
 * Callers:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801B4E60 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180425100 (--1CUserNotification@@AEAA@XZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CUserNotification::_RemoveNotifyIcon(CUserNotification *this)
{
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3D8h] BYREF

  Data.hWnd = (HWND)*((_QWORD *)this + 3);
  *(_QWORD *)&Data.cbSize = 976LL;
  Data.uID = 0;
  memset_0(&Data.uFlags, 0, 0x3BCuLL);
  Shell_NotifyIconW(2u, &Data);
}
