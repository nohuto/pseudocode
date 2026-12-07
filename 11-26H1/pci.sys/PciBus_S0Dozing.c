/*
 * XREFs of PciBus_S0Dozing
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_S0Dozing(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFDFFFuLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 7, 0LL);
  return 20LL;
}
