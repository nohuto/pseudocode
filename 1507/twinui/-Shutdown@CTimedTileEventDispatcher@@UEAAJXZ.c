/*
 * XREFs of ?Shutdown@CTimedTileEventDispatcher@@UEAAJXZ @ 0x180114C20
 * Callers:
 *     ?Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z @ 0x180114B10 (-Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z.c)
 *     ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860 (-Shutdown@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?Unregister@CTTEDPowerMonitor@@QEAAXXZ @ 0x180132508 (-Unregister@CTTEDPowerMonitor@@QEAAXXZ.c)
 *     ?s_SafeCloseThreadpoolTimer@?A0xbcb52730@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x180136A70 (-s_SafeCloseThreadpoolTimer@-A0xbcb52730@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::Shutdown(CTimedTileEventDispatcher *this)
{
  CTTEDPowerMonitor *v2; // rbx
  __int64 v3; // rdi
  struct _TP_TIMER **v4; // rdx
  struct _TP_TIMER **v5; // rdx
  struct _TP_TIMER **v6; // rdx
  unsigned int v7; // ebp
  HWND v8; // rcx

  if ( !*((_BYTE *)this + 80) )
  {
    *((_BYTE *)this + 80) = 1;
    v2 = (CTimedTileEventDispatcher *)((char *)this + 88);
    v3 = 3LL;
    do
    {
      CTTEDPowerMonitor::Unregister(v2);
      v2 = (CTTEDPowerMonitor *)((char *)v2 + 24);
      --v3;
    }
    while ( v3 );
    `anonymous namespace'::s_SafeCloseThreadpoolTimer((CTimedTileEventDispatcher *)((char *)this + 168), v4);
    `anonymous namespace'::s_SafeCloseThreadpoolTimer((CTimedTileEventDispatcher *)((char *)this + 192), v5);
    `anonymous namespace'::s_SafeCloseThreadpoolTimer((CTimedTileEventDispatcher *)((char *)this + 216), v6);
    WTSUnRegisterSessionNotification(*((HWND *)this + 9));
    v7 = *((_DWORD *)this + 16);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), v7);
      *((_DWORD *)this + 16) = 0;
    }
    v8 = (HWND)*((_QWORD *)this + 9);
    if ( v8 )
    {
      DestroyWindow(v8);
      *((_QWORD *)this + 9) = 0LL;
    }
  }
  return 0LL;
}
