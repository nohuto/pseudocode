/*
 * XREFs of KseDsCallbackHookDriverStartIo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventDriverStartIo
 */

void __fastcall KseDsCallbackHookDriverStartIo(__int64 a1, __int64 a2)
{
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  guard_dispatch_icall_no_overrides(a1, a2);
  KsepDsEventDriverStartIo(*(_QWORD *)(a1 + 8), a1, a2);
}
