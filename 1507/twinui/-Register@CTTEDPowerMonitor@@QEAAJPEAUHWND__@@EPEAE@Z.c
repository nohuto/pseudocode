/*
 * XREFs of ?Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z @ 0x1801324A0
 * Callers:
 *     ?_RegisterRequiredPowerMonitors@CTimedTileEventDispatcher@@AEAAJXZ @ 0x1801147F8 (-_RegisterRequiredPowerMonitors@CTimedTileEventDispatcher@@AEAAJXZ.c)
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     ?_SimulatePowerSetting@CTimedTileEventDispatcher@@AEAAJAEBU_GUID@@PEAH@Z @ 0x18059AC04 (-_SimulatePowerSetting@CTimedTileEventDispatcher@@AEAAJAEBU_GUID@@PEAH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Unregister@CTTEDPowerMonitor@@QEAAXXZ @ 0x180132508 (-Unregister@CTTEDPowerMonitor@@QEAAXXZ.c)
 */

__int64 __fastcall CTTEDPowerMonitor::Register(
        CTTEDPowerMonitor *this,
        HWND a2,
        unsigned __int8 a3,
        unsigned __int8 *a4)
{
  unsigned int v4; // ebx
  HPOWERNOTIFY v7; // rax
  char v9; // cl

  v4 = 0;
  *a4 = a3;
  if ( *((_DWORD *)this + 4) )
  {
    CTTEDPowerMonitor::Unregister(this);
    v9 = *(_BYTE *)(*(_QWORD *)this + 32LL);
    if ( *((_DWORD *)this + 4) == 1 )
      *a4 |= v9;
    else
      *a4 &= ~v9;
  }
  else if ( !*((_QWORD *)this + 1) )
  {
    v7 = RegisterPowerSettingNotification(a2, *(LPCGUID *)this, 0);
    *((_QWORD *)this + 1) = v7;
    if ( !v7 )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
