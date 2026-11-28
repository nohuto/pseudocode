/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x180015810
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x18001582C (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForS0Idle(*(_QWORD *)(a1 + 960));
}
