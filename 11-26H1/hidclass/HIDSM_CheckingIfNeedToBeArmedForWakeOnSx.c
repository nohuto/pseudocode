/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x180015050
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001506C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWakeOnSx(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForSx(*(_QWORD *)(a1 + 960));
}
