/*
 * XREFs of RtlpControlFlowGuardEnforced
 * Callers:
 *     RtlGuardCheckLongJumpTarget
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

_BOOL8 RtlpControlFlowGuardEnforced()
{
  return (VslGetNestedPageProtectionFlags(0LL) & 0x80u) != 0LL;
}
