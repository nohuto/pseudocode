/*
 * XREFs of ?_SyncInfo@CUserNotification@@AEAAHXZ
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

BOOL __fastcall CUserNotification::_SyncInfo(CUserNotification *this)
{
  BOOL result; // eax
  HWND v3; // rcx
  unsigned __int16 *v4; // r8
  unsigned __int16 *v5; // r8
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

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
    {
      StringCchCopyW(Data.szInfoTitle, 0x40uLL, v4);
    }
    v5 = (unsigned __int16 *)*((_QWORD *)this + 13);
    if ( v5 )
    {
      StringCchCopyW(Data.szInfo, 0x100uLL, v5);
    }
    Data.dwInfoFlags = *((_DWORD *)this + 22);
    Data.uTimeout = *((_DWORD *)this + 10);
    return Shell_NotifyIconW(1u, &Data);
  }
  return result;
}
