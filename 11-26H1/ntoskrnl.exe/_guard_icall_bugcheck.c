/*
 * XREFs of _guard_icall_bugcheck
 * Callers:
 *     _guard_check_icall_no_overrides
 *     KeCheckStackAndTargetAddress
 * Callees:
 *     <none>
 */

void __noreturn guard_icall_bugcheck()
{
  __fastfail(0xAu);
}
