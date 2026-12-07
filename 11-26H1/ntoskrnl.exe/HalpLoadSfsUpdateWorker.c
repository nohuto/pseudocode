/*
 * XREFs of HalpLoadSfsUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 */

LONG __fastcall HalpLoadSfsUpdateWorker(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  return KeSetEvent((PRKEVENT)(a1 + 16), 0, 0);
}
