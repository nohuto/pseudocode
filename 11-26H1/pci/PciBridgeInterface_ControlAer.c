/*
 * XREFs of PciBridgeInterface_ControlAer @ 0x1400276D0
 * Callers:
 *     <none>
 * Callees:
 *     PciControlAer @ 0x14002A5C4 (PciControlAer.c)
 */

__int64 __fastcall PciBridgeInterface_ControlAer(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return PciControlAer(a1, a2, a3, a4, a5, a6, a7, a8);
}
