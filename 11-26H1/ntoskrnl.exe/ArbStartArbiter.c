/*
 * XREFs of ArbStartArbiter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlFreeRangeList
 */

__int64 __fastcall ArbStartArbiter(__int64 a1, __int64 a2)
{
  RtlFreeRangeList(*(_QWORD **)(a1 + 40));
  return guard_dispatch_icall_no_overrides(a1, *(unsigned int *)(a2 + 16), a2 + 20, *(_QWORD *)(a1 + 40));
}
