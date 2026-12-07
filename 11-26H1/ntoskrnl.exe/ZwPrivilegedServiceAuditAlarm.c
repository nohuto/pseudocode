/*
 * XREFs of ZwPrivilegedServiceAuditAlarm
 * Callers:
 *     DifZwPrivilegedServiceAuditAlarmWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPrivilegedServiceAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PCUNICODE_STRING ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
