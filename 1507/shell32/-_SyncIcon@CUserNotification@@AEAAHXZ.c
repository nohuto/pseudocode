/*
 * XREFs of ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180126B84
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180126C48 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x180126FC0 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUserNotification::_SyncIcon(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  HICON IconW; // rax
  char *v5; // r8
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 6;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    IconW = (HICON)*((_QWORD *)this + 4);
    if ( !IconW )
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    v5 = (char *)*((_QWORD *)this + 14);
    Data.hIcon = IconW;
    if ( v5 )
    {
      StringCchCopyW((char *)Data.szTip, 128LL, v5);
      Data.uFlags |= 0x80u;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
