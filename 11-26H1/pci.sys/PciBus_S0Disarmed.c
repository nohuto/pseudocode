/*
 * XREFs of PciBus_S0Disarmed
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_S0Disarmed(__int64 a1)
{
  PciRootPmeEventDispatcherRegisterEvent(a1, 4, 0LL);
  return 20LL;
}
