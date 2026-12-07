/*
 * XREFs of KseDsCallbackHookDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventDriverUnload
 */

void __fastcall KseDsCallbackHookDriverUnload(__int64 a1)
{
  guard_dispatch_icall_no_overrides(a1);
  guard_dispatch_icall_no_overrides(a1);
  KsepDsEventDriverUnload(a1, *(_QWORD *)(a1 + 24));
}
