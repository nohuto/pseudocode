/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_PoFxDripsWatchdogCallback(__int64 a1)
{
  return PciRootPmeEventDispatcherRegisterEvent(a1, 10, 0LL);
}
