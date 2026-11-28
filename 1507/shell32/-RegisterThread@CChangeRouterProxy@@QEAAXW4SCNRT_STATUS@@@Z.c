/*
 * XREFs of ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800C52D0
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x1800BBC80 (SHChangeNotifyRegisterThread.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B109C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x1800C53C4 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800C5590 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CChangeRouterProxy::RegisterThread(CChangeRouterProxy *this, enum SCNRT_STATUS a2)
{
  _DWORD *v4; // rax
  void **v5; // rdi
  void *v6; // rcx
  HWND v7; // rcx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (*((_DWORD *)this + 1))-- == 1 )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 1);
      if ( v4 )
        LODWORD(v4) = *v4;
      if ( (int)v4 > 0 )
      {
        v5 = (void **)((char *)this + 48);
        v6 = (void *)*((_QWORD *)this + 6);
        if ( v6 )
          ResetEvent(v6);
        SendMessageTimeoutW(*((HWND *)this + 3), 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult);
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v7, v5, *v5 != 0LL, 0x1388u, 0x40u, 0) == 258 )
          CChangeRouterProxy::_CloseDeregisteredEvent(this);
      }
    }
    CChangeRouterProxy::Release(this);
  }
  else
  {
    ++*((_DWORD *)this + 1);
    if ( !*((_QWORD *)this + 6) )
      *((_QWORD *)this + 6) = CreateEventW(0LL, 1, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)this);
  }
}
