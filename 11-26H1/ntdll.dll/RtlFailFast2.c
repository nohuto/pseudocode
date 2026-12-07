/*
 * XREFs of RtlFailFast2
 * Callers:
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     <none>
 */

void __fastcall __noreturn RtlFailFast2(unsigned int a1)
{
  __fastfail(a1);
}
