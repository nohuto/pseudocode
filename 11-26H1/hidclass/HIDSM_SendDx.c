/*
 * XREFs of HIDSM_SendDx @ 0x18001D360
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrp @ 0x180016054 (HidpFdoSendDxIrp.c)
 */

__int64 __fastcall HIDSM_SendDx(__int64 a1)
{
  HidpFdoSendDxIrp(*(POWER_STATE **)(a1 + 960));
  return 1000LL;
}
