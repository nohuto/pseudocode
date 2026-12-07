/*
 * XREFs of PsUnEstablishWin32Callouts
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __noreturn PsUnEstablishWin32Callouts()
{
  KeBugCheckEx(0x1FCu, 0LL, 0LL, 0LL, 0LL);
}
