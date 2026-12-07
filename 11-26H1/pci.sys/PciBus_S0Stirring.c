/*
 * XREFs of PciBus_S0Stirring
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_S0Stirring(__int64 a1)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x2000uLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 6, 0LL);
  return 20LL;
}
