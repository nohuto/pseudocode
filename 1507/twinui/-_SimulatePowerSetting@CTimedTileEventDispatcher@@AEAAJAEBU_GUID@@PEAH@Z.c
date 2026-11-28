/*
 * XREFs of ?_SimulatePowerSetting@CTimedTileEventDispatcher@@AEAAJAEBU_GUID@@PEAH@Z @ 0x18059AC04
 * Callers:
 *     ?SimulateBatteryPowerState@CTimedTileEventDispatcher@@UEAAJPEAH@Z @ 0x18059A980 (-SimulateBatteryPowerState@CTimedTileEventDispatcher@@UEAAJPEAH@Z.c)
 *     ?SimulateMonitorState@CTimedTileEventDispatcher@@UEAAJPEAH@Z @ 0x18059A9A0 (-SimulateMonitorState@CTimedTileEventDispatcher@@UEAAJPEAH@Z.c)
 *     ?SimulateUserPresence@CTimedTileEventDispatcher@@UEAAJPEAH@Z @ 0x18059A9C0 (-SimulateUserPresence@CTimedTileEventDispatcher@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_GetMatchingPowerMonitor@CTimedTileEventDispatcher@@AEAAPEAVCTTEDPowerMonitor@@AEBU_GUID@@@Z @ 0x180114860 (-_GetMatchingPowerMonitor@CTimedTileEventDispatcher@@AEAAPEAVCTTEDPowerMonitor@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::_SimulatePowerSetting(
        CTimedTileEventDispatcher *this,
        const struct _GUID *a2,
        int *a3)
{
  struct CTTEDPowerMonitor *MatchingPowerMonitor; // rax
  _DWORD *v5; // r11
  int v6; // edx

  MatchingPowerMonitor = CTimedTileEventDispatcher::_GetMatchingPowerMonitor(this, a2);
  v6 = 0;
  if ( v5 )
    v6 = 2 - (*v5 != 0);
  *((_DWORD *)MatchingPowerMonitor + 4) = v6;
  return CTTEDPowerMonitor::Register(
           MatchingPowerMonitor,
           *((HWND *)this + 9),
           *((_BYTE *)this + 164),
           (unsigned __int8 *)this + 164);
}
