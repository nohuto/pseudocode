/*
 * XREFs of SepAdtRegNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtNotifyChangeMultipleKeys
 *     SepAdtInitializeBounds
 *     SepAdtInitializeCrashOnFail
 *     SepAdtInitializePrivilegeAuditing
 */

NTSTATUS SepAdtRegNotificationCallback()
{
  SepAdtInitializeCrashOnFail();
  SepAdtInitializePrivilegeAuditing();
  SepAdtInitializeBounds();
  return NtNotifyChangeMultipleKeys(
           SepAdtRegNotifyHandle,
           0,
           0LL,
           0LL,
           (PIO_APC_ROUTINE)SepAdtLsaRegWatchWorkItem,
           (PVOID)1,
           &SepAdtIoStatusBlock,
           5u,
           0,
           0LL,
           0,
           1u);
}
