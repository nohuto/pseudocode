/*
 * XREFs of NtAccessCheckByTypeResultListAndAuditAlarmByHandle
 * Callers:
 *     DifNtAccessCheckByTypeResultListAndAuditAlarmByHandleWrapper
 * Callees:
 *     SepAccessCheckAndAuditAlarm
 */

NTSTATUS __stdcall NtAccessCheckByTypeResultListAndAuditAlarmByHandle(
        PUNICODE_STRING SubsystemName,
        PVOID HandleId,
        HANDLE ClientToken,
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
  HANDLE v18; // [rsp+B0h] [rbp+18h] BYREF

  v18 = ClientToken;
  return SepAccessCheckAndAuditAlarm(
           (unsigned int *)&SubsystemName->Length,
           (__int64)HandleId,
           &v18,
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
