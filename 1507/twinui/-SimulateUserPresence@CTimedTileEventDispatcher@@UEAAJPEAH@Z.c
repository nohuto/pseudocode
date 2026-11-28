/*
 * XREFs of ?SimulateUserPresence@CTimedTileEventDispatcher@@UEAAJPEAH@Z @ 0x18059A9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimedTileEventDispatcher::SimulateUserPresence(CTimedTileEventDispatcher *this, int *a2)
{
  return CTimedTileEventDispatcher::_SimulatePowerSetting(
           (CTimedTileEventDispatcher *)((char *)this - 16),
           &GUID_SESSION_USER_PRESENCE,
           a2);
}
