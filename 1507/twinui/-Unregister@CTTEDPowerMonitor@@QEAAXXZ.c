/*
 * XREFs of ?Unregister@CTTEDPowerMonitor@@QEAAXXZ @ 0x180132508
 * Callers:
 *     ?Shutdown@CTimedTileEventDispatcher@@UEAAJXZ @ 0x180114C20 (-Shutdown@CTimedTileEventDispatcher@@UEAAJXZ.c)
 *     ??1CTTEDPowerMonitor@@QEAA@XZ @ 0x1801323A0 (--1CTTEDPowerMonitor@@QEAA@XZ.c)
 *     ?Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z @ 0x1801324A0 (-Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTTEDPowerMonitor::Unregister(CTTEDPowerMonitor *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    UnregisterPowerSettingNotification(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
