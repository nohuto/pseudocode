/*
 * XREFs of PciBus_S0Disarmed @ 0x1400112D0
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_S0Disarmed(__int64 a1)
{
  PciRootPmeEventDispatcherRegisterEvent(a1, 4LL);
  return 20LL;
}
