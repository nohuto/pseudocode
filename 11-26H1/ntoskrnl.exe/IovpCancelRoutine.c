/*
 * XREFs of IovpCancelRoutine
 * Callers:
 *     IoCancelIrp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IovpCancelRoutine(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1);
}
