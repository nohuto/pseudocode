/*
 * XREFs of NtTestAlert
 * Callers:
 *     <none>
 * Callees:
 *     KeTestAlertThread
 */

NTSTATUS NtTestAlert(void)
{
  return KeTestAlertThread(KeGetCurrentThread()->PreviousMode) != 0 ? 0x101 : 0;
}
