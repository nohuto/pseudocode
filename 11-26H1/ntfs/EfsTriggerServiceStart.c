/*
 * XREFs of EfsTriggerServiceStart @ 0x1401F02A4
 * Callers:
 *     EfspCheckEfsPolicy @ 0x140118670 (EfspCheckEfsPolicy.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x140119F70 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x140119FB0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 *     EfspCheckVolumeForRecoveryLog @ 0x140264260 (EfspCheckVolumeForRecoveryLog.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_140097F24 != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
