/*
 * XREFs of ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180126E20
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180126C48 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180126D94 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x180127090 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUserNotification::_SyncInfo(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  char *v4; // r8
  char *v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 144;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    v4 = (char *)*((_QWORD *)this + 12);
    if ( v4 )
      StringCchCopyW((char *)Data.szInfoTitle, 64LL, v4);
    v5 = (char *)*((_QWORD *)this + 13);
    if ( v5 )
      StringCchCopyW((char *)Data.szInfo, 256LL, v5);
    Data.dwInfoFlags = *((_DWORD *)this + 22);
    Data.uTimeout = *((_DWORD *)this + 10);
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
