/*
 * XREFs of NtAccessCheckAndAuditAlarm
 * Callers:
 *     DifNtAccessCheckAndAuditAlarmWrapper
 * Callees:
 *     SepAccessCheckAndAuditAlarm
 */

NTSTATUS __stdcall NtAccessCheckAndAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PUNICODE_STRING ObjectTypeName,
        PUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ACCESS_MASK DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        BOOLEAN ObjectCreation,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus,
        PBOOLEAN GenerateOnClose)
{
  return SepAccessCheckAndAuditAlarm(
           (unsigned int *)&SubsystemName->Length,
           (__int64)HandleId,
           0LL,
           (int *)ObjectTypeName,
           (int *)ObjectName,
           (unsigned __int16 *)SecurityDescriptor,
           0LL,
           DesiredAccess,
           0,
           0,
           0LL,
           0,
           (__int128 *)GenericMapping,
           GrantedAccess,
           AccessStatus,
           (char *)GenerateOnClose,
           0);
}
