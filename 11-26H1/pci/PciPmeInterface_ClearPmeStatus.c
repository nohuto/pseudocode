/*
 * XREFs of PciPmeInterface_ClearPmeStatus @ 0x14002C390
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable @ 0x140017494 (PciAdjustPmeEnable.c)
 */

void __fastcall PciPmeInterface_ClearPmeStatus(__int64 a1)
{
  PciAdjustPmeEnable(*(_QWORD *)(a1 + 64), 0, 1);
}
