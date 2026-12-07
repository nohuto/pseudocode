/*
 * XREFs of NtAccessCheckByTypeResultListAndAuditAlarm
 * Callers:
 *     DifNtAccessCheckByTypeResultListAndAuditAlarmWrapper
 * Callees:
 *     SepAccessCheckAndAuditAlarm
 */

NTSTATUS __stdcall NtAccessCheckByTypeResultListAndAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PUNICODE_STRING ObjectTypeName,
        PUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID PrincipalSelfSid,
        ACCESS_MASK DesiredAccess,
        AUDIT_EVENT_TYPE AuditType,
        ULONG Flags,
        POBJECT_TYPE_LIST ObjectTypeList,
        ULONG ObjectTypeListLength,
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
           PrincipalSelfSid,
           DesiredAccess,
           AuditType,
           Flags,
           (char *)ObjectTypeList,
           ObjectTypeListLength,
           (__int128 *)GenericMapping,
           GrantedAccess,
           AccessStatus,
           (char *)GenerateOnClose,
           1);
}
