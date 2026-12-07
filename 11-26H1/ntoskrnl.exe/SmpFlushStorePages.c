/*
 * XREFs of SmpFlushStorePages
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     MiFlushAllStoreSwapPages
 */

LONG __fastcall SmpFlushStorePages(__int64 a1)
{
  MiFlushAllStoreSwapPages(**(_QWORD **)(*(_QWORD *)a1 + 2208LL));
  return KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
}
