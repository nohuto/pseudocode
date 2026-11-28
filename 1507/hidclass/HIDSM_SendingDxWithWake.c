/*
 * XREFs of HIDSM_SendingDxWithWake @ 0x1C0005280
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrp @ 0x1C000529C (HidpFdoSendDxIrp.c)
 */

__int64 __fastcall HIDSM_SendingDxWithWake(__int64 a1)
{
  HidpFdoSendDxIrp(*(PVOID *)(a1 + 960));
  return 2013LL;
}
