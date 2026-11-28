/*
 * XREFs of ?SimulateBatteryPowerState@CTimedTileEventDispatcher@@UEAAJPEAH@Z @ 0x18059A980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimedTileEventDispatcher::SimulateBatteryPowerState(CTimedTileEventDispatcher *this, int *a2)
{
  return CTimedTileEventDispatcher::_SimulatePowerSetting(
           (CTimedTileEventDispatcher *)((char *)this - 16),
           &GUID_ACDC_POWER_SOURCE,
           a2);
}
