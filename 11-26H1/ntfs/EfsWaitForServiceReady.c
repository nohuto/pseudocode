/*
 * XREFs of EfsWaitForServiceReady @ 0x14028451C
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x140119F70 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x140119FB0 (EdppNotifyEnterpriseFileWrite.c)
 *     GenerateDirEfs @ 0x14011C448 (GenerateDirEfs.c)
 *     EfsGenerateKey @ 0x1401F01E8 (EfsGenerateKey.c)
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  Timeout.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result == 258 )
    return -1073741790;
  return result;
}
