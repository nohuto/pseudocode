/*
 * XREFs of _SysCtxInternalEnumSubkeyCallback
 * Callers:
 *     _RegRtlEnumKeyWithCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SysCtxInternalEnumSubkeyCallback(__int64 a1, __int64 a2, __int64 *a3)
{
  return guard_dispatch_icall_no_overrides(*a3, a1, a2, a3[2]);
}
