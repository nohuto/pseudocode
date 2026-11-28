/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback @ 0x1400294A0
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_PoFxDripsWatchdogCallback(__int64 a1)
{
  return PciRootPmeEventDispatcherRegisterEvent(a1, 10, 0LL);
}
