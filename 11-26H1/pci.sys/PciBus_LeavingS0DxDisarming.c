/*
 * XREFs of PciBus_LeavingS0DxDisarming
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_LeavingS0DxDisarming(__int64 a1)
{
  PciRootPmeEventDispatcherRegisterEvent(a1, 4, 0LL);
  return 2LL;
}
