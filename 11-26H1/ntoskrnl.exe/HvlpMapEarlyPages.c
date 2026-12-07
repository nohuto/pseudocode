/*
 * XREFs of HvlpMapEarlyPages
 * Callers:
 *     HvlpInitializeBootProcessor
 *     HvlpPhase0Enlightenments
 *     HvlpTryConfigureInterface
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvlpMapEarlyPages(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1, 1LL);
}
