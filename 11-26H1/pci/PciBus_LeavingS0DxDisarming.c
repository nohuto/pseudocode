/*
 * XREFs of PciBus_LeavingS0DxDisarming @ 0x140029470
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_LeavingS0DxDisarming(__int64 a1)
{
  PciRootPmeEventDispatcherRegisterEvent(a1, 4, 0LL);
  return 2LL;
}
