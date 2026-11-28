/*
 * XREFs of ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18042578C
 * Callers:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801B4E60 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x180425240 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180425524 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL __fastcall CUserNotification::_SyncInfo(CUserNotification *this)
{
  BOOL result; // eax
  HWND v3; // rcx
  unsigned __int16 *v4; // r8
  unsigned __int16 *v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  result = 0;
  v3 = (HWND)*((_QWORD *)this + 3);
  if ( v3 )
  {
    Data.hWnd = v3;
    *(_QWORD *)&Data.cbSize = 976LL;
    Data.uID = 0;
    Data.uFlags = 144;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    v4 = (unsigned __int16 *)*((_QWORD *)this + 12);
    if ( v4 )
      StringCchCopyW(Data.szInfoTitle, 0x40uLL, v4);
    v5 = (unsigned __int16 *)*((_QWORD *)this + 13);
    if ( v5 )
      StringCchCopyW(Data.szInfo, 0x100uLL, v5);
    Data.dwInfoFlags = *((_DWORD *)this + 22);
    Data.uTimeout = *((_DWORD *)this + 10);
    return Shell_NotifyIconW(1u, &Data);
  }
  return result;
}
