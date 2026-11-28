/*
 * XREFs of EfsTriggerServiceStart @ 0x1C01E552C
 * Callers:
 *     EfspCheckVolumeForRecoveryLog @ 0x1C012B120 (EfspCheckVolumeForRecoveryLog.c)
 *     EfspCheckEfsPolicy @ 0x1C012E590 (EfspCheckEfsPolicy.c)
 *     EfsOpenFile @ 0x1C01E61E0 (EfsOpenFile.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C01E7C60 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C01E7C90 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_1C0075710 != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
