/*
 * XREFs of PciBus_S0Dozing @ 0x140011810
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_S0Dozing(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFDFFFuLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 7LL);
  return 20LL;
}
