/*
 * XREFs of ?SimulateMonitorState@CTimedTileEventDispatcher@@UEAAJPEAH@Z @ 0x18059A9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimedTileEventDispatcher::SimulateMonitorState(CTimedTileEventDispatcher *this, int *a2)
{
  return CTimedTileEventDispatcher::_SimulatePowerSetting(
           (CTimedTileEventDispatcher *)((char *)this - 16),
           &GUID_SESSION_DISPLAY_STATUS,
           a2);
}
