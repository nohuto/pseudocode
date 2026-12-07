/*
 * XREFs of ?_SyncIcon@CUserNotification@@AEAAHXZ
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

BOOL __fastcall CUserNotification::_SyncIcon(CUserNotification *this)
{
  BOOL result; // eax
  HWND v3; // rcx
  HICON IconW; // rax
  unsigned __int16 *v5; // r8
  int v6; // r10d
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  result = 0;
  v3 = (HWND)*((_QWORD *)this + 3);
  if ( v3 )
  {
    Data.hWnd = v3;
    *(_QWORD *)&Data.cbSize = 976LL;
    Data.uID = 0;
    Data.uFlags = 6;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    IconW = (HICON)*((_QWORD *)this + 4);
    if ( !IconW )
    {
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    }
    v5 = (unsigned __int16 *)*((_QWORD *)this + 14);
    Data.hIcon = IconW;
    if ( v5 )
    {
      StringCchCopyW(Data.szTip, 0x80uLL, v5);
      Data.uFlags |= v6;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return result;
}
