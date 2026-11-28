/*
 * XREFs of PciBus_S0Stirring @ 0x140011890
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_S0Stirring(__int64 a1)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x2000uLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 6LL);
  return 20LL;
}
