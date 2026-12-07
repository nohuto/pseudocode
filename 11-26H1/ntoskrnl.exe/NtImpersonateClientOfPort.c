/*
 * XREFs of NtImpersonateClientOfPort
 * Callers:
 *     DifNtImpersonateClientOfPortWrapper
 * Callees:
 *     KeLeaveCriticalRegion
 *     NtAlpcImpersonateClientOfPort
 */

NTSTATUS NtImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS result; // eax

  if ( AlpcDisableLpcEmulation )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeLeaveCriticalRegion();
    return STATUS_NOT_SUPPORTED;
  }
  else
  {
    result = NtAlpcImpersonateClientOfPort(PortHandle, Message, 0LL);
    if ( result == STATUS_INVALID_MESSAGE )
    {
      return STATUS_REPLY_MESSAGE_MISMATCH;
    }
  }
  return result;
}
