/*
 * XREFs of ?NotifyHostMonitorPowerState@DXGDODPRESENT@@QEAAXIE@Z
 * Callers:
 *     ?VmBusHostMonitorPower@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?NotifyHostMonitorPowerState@BLTQUEUE@@QEAAXE@Z
 */

void __fastcall DXGDODPRESENT::NotifyHostMonitorPowerState(DXGDODPRESENT *this, unsigned int a2, char a3)
{
  if ( a2 < *(_DWORD *)this )
  {
    BLTQUEUE::NotifyHostMonitorPowerState((BLTQUEUE *)(*((_QWORD *)this + 1) + 3040LL * a2), a3);
  }
}
