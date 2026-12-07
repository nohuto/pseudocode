/*
 * XREFs of HvlpAllocateEarlyPages
 * Callers:
 *     HvlpInitializeBootProcessor
 *     HvlpPhase0Enlightenments
 *     HvlpSetupBootProcessorEarlyHypercallPages
 *     HvlpTryConfigureInterface
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvlpAllocateEarlyPages(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1);
}
