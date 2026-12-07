/*
 * XREFs of KeUnsecureThread
 * Callers:
 *     PspDeleteSecureThread
 * Callees:
 *     VslTerminateSecureThread
 */

__int64 __fastcall KeUnsecureThread(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int SecureThreadCookie; // ecx

  CurrentThread = KeGetCurrentThread();
  SecureThreadCookie = CurrentThread->SecureThreadCookie;
  CurrentThread->SecureThreadCookie = 0;
  return VslTerminateSecureThread(SecureThreadCookie, a1);
}
