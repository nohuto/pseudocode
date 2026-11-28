/*
 * XREFs of ??1CUserNotification@@AEAA@XZ @ 0x18038AA94
 * Callers:
 *     ?Release@CUserNotification@@UEAAKXZ @ 0x1801270F0 (-Release@CUserNotification@@UEAAKXZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CUserNotification::~CUserNotification(CUserNotification *this)
{
  HWND v2; // rax
  HICON v3; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  *(_QWORD *)this = &CUserNotification::`vftable'{for `IUserNotification'};
  *((_QWORD *)this + 1) = &CUserNotification::`vftable'{for `IUserNotification2'};
  v2 = (HWND)*((_QWORD *)this + 3);
  if ( v2 )
  {
    Data.uID = 0;
    Data.cbSize = 976;
    Data.hWnd = v2;
    memset_0(&Data.uFlags, 0, 0x3BCuLL);
    Shell_NotifyIconW(2u, &Data);
    DestroyWindow(*((HWND *)this + 3));
  }
  g_pfn_Str_SetPtrW((LPWSTR *)this + 14, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 13, 0LL);
  v3 = (HICON)*((_QWORD *)this + 4);
  if ( v3 )
    DestroyIcon(v3);
}
