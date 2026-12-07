/*
 * XREFs of ZwPrivilegeObjectAuditAlarm
 * Callers:
 *     DifZwPrivilegeObjectAuditAlarmWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPrivilegeObjectAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PVOID HandleId,
        HANDLE ClientToken,
        ACCESS_MASK DesiredAccess,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
