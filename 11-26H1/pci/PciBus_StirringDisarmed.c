/*
 * XREFs of PciBus_StirringDisarmed @ 0x1400112A0
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_StirringDisarmed(__int64 a1)
{
  PciRootPmeEventDispatcherRegisterEvent(a1, 4LL);
  return 20LL;
}
