/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0005190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWakeOnSx(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForSx(*(_QWORD *)(a1 + 960));
}
