/*
 * XREFs of PciBus_SxOn
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_SxOn(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFDFFFuLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 7, 0LL);
  return 20LL;
}
