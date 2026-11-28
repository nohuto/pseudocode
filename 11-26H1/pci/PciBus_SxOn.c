/*
 * XREFs of PciBus_SxOn @ 0x140011850
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_SxOn(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFDFFFuLL);
  PciRootPmeEventDispatcherRegisterEvent(a1, 7LL);
  return 20LL;
}
