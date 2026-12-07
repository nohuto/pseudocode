/*
 * XREFs of PciBus_S0DozingArmed
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx
 */

__int64 __fastcall PciBus_S0DozingArmed(__int64 a1, __int64 a2)
{
  PciBus_SendDx((int *)a1, a2);
  PoFxCompleteDevicePowerNotRequired(*(POHANDLE *)(a1 + 1232));
  return 20LL;
}
