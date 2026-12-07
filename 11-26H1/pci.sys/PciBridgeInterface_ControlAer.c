/*
 * XREFs of PciBridgeInterface_ControlAer
 * Callers:
 *     <none>
 * Callees:
 *     PciControlAer
 */

__int64 __fastcall PciBridgeInterface_ControlAer(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  return PciControlAer(a1, a2, a3, a4, a5, a6, a7, a8);
}
