/*
 * XREFs of ZwDeleteObjectAuditAlarm
 * Callers:
 *     DifZwDeleteObjectAuditAlarmWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteObjectAuditAlarm(PCUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
