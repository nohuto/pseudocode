/*
 * XREFs of EngMovePointer
 * Callers:
 *     <none>
 * Callees:
 *     EngpMovePointer
 */

void __stdcall EngMovePointer(SURFOBJ *pso, LONG x, LONG y, RECTL *prcl)
{
  EngpMovePointer(pso, x, y, (__int64)prcl, 0);
}
