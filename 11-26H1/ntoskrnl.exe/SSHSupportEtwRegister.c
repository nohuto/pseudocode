/*
 * XREFs of SSHSupportEtwRegister
 * Callers:
 *     SshInitialize
 * Callees:
 *     EtwRegister
 */

NTSTATUS SSHSupportEtwRegister()
{
  return EtwRegister(&SLEEPSTUDY_ETW_PROVIDER, SshpEtwEnableCallback, 0LL, &SshpTraceHandle);
}
