/*
 * XREFs of ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z @ 0x1804253D0
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z @ 0x1804253B0 (-Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180425524 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 */

__int64 __fastcall CUserNotification::Show(
        CUserNotification *this,
        struct IQueryContinue *a2,
        UINT a3,
        struct IUserNotificationCallback *a4)
{
  int Window; // edi
  HWND v9; // rcx
  bool v10; // zf
  MSG Msg; // [rsp+20h] [rbp-58h] BYREF

  Window = CUserNotification::_GetWindow((CUserNotification *)((char *)this - 8));
  if ( Window >= 0 )
  {
    if ( a2 )
    {
      v9 = (HWND)*((_QWORD *)this + 2);
      *((_QWORD *)this + 7) = a2;
      if ( a3 <= 0x64 )
        a3 = 500;
      *((_DWORD *)this + 12) = a3;
      SetTimer(v9, 3uLL, a3, 0LL);
    }
    v10 = *((_QWORD *)this + 11) == 0LL;
    *((_QWORD *)this + 8) = a4;
    if ( v10 && !*((_QWORD *)this + 12) )
      SetTimer(*((HWND *)this + 2), 4uLL, *((_DWORD *)this + 8), 0LL);
    *((_DWORD *)this + 19) = 1;
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    Window = *((_DWORD *)this + 11);
    *((_DWORD *)this + 19) = 0;
    if ( a2 )
    {
      KillTimer(*((HWND *)this + 2), 3uLL);
      *((_QWORD *)this + 7) = 0LL;
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  return (unsigned int)Window;
}
