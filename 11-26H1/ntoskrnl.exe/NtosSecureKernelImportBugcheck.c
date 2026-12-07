/*
 * XREFs of NtosSecureKernelImportBugcheck
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __noreturn NtosSecureKernelImportBugcheck()
{
  KeBugCheckEx(0x123u, 0LL, 0LL, 0LL, 0LL);
}
