/*
 * XREFs of KiInvokeDeferredDpcWatchdogViolation
 * Callers:
 *     KxDeferredDpcWatchdogViolation
 * Callees:
 *     <none>
 */

void __noreturn KiInvokeDeferredDpcWatchdogViolation()
{
  KeBugCheckEx(
    0x133u,
    0LL,
    (unsigned int)KiSavedDpcTimeCount,
    (unsigned int)KiSavedDpcTimeLimitTicks,
    (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock);
}
