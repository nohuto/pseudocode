/*
 * XREFs of PopCoalescingCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopCoalescingCallback(__int64 a1, __int64 a2, __int64 a3)
{
  return guard_dispatch_icall_no_overrides(*(unsigned int *)(a2 + 4), a3, *(_QWORD *)(a1 + 40));
}
