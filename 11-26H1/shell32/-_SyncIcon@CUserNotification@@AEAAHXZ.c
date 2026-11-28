/*
 * XREFs of ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x1804256B4
 * Callers:
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x1804252F0 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180425524 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL __fastcall CUserNotification::_SyncIcon(CUserNotification *this)
{
  BOOL result; // eax
  HWND v3; // rcx
  HICON IconW; // rax
  unsigned __int16 *v5; // r8
  int v6; // r10d
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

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
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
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
