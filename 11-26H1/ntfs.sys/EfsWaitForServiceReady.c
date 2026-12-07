/*
 * XREFs of EfsWaitForServiceReady
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup
 *     EdppNotifyEnterpriseFileWrite
 *     EfsDecryptFek
 *     EfsGenerateKey
 *     GenerateDirEfs
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Timeout.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result == STATUS_TIMEOUT )
  {
    return STATUS_ACCESS_DENIED;
  }
  return result;
}
