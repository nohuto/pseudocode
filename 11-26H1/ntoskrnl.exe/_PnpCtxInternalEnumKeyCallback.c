/*
 * XREFs of _PnpCtxInternalEnumKeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpCtxInternalEnumKeyCallback(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  return guard_dispatch_icall_no_overrides(*a4, a2, a3, a4[2]);
}
