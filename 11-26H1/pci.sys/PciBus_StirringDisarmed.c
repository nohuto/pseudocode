/*
 * XREFs of PciBus_StirringDisarmed
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_StirringDisarmed(__int64 a1)
{
  PciRootPmeEventDispatcherRegisterEvent(a1, 4, 0LL);
  return 20LL;
}
