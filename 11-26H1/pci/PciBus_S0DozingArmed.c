/*
 * XREFs of PciBus_S0DozingArmed @ 0x140012390
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1400123C4 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(_QWORD *a1)
{
  PciBus_SendDx(a1);
  PoFxCompleteDevicePowerNotRequired(a1[154]);
  return 20LL;
}
