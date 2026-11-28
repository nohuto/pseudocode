/*
 * XREFs of ?_RegisterRequiredPowerMonitors@CTimedTileEventDispatcher@@AEAAJXZ @ 0x1801147F8
 * Callers:
 *     ?Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z @ 0x180114B10 (-Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z.c)
 * Callees:
 *     ?Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z @ 0x1801324A0 (-Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::_RegisterRequiredPowerMonitors(CTimedTileEventDispatcher *this)
{
  int v1; // edx
  CTTEDPowerMonitor *v2; // rbx
  unsigned __int64 v3; // rdi

  v1 = 0;
  v2 = (CTimedTileEventDispatcher *)((char *)this + 88);
  v3 = 0LL;
  do
  {
    if ( v3 >= 3 )
      break;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 16LL) )
      v1 = CTTEDPowerMonitor::Register(v2, *((HWND *)this + 9), *((_BYTE *)this + 164), (unsigned __int8 *)this + 164);
    ++v3;
    v2 = (CTTEDPowerMonitor *)((char *)v2 + 24);
  }
  while ( v1 >= 0 );
  return (unsigned int)v1;
}
