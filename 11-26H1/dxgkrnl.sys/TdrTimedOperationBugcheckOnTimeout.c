/*
 * XREFs of TdrTimedOperationBugcheckOnTimeout
 * Callers:
 *     TdrTimedOperationDelay
 *     TdrTimedOperationWaitForSingleObject
 * Callees:
 *     <none>
 */

void __noreturn TdrTimedOperationBugcheckOnTimeout()
{
  KeBugCheckEx(0xEAu, (ULONG_PTR)KeGetCurrentThread(), 0LL, 0LL, 0LL);
}
