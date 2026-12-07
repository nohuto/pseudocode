/*
 * XREFs of ZwCloseObjectAuditAlarm
 * Callers:
 *     DifZwCloseObjectAuditAlarmWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCloseObjectAuditAlarm(PCUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
