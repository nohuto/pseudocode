/*
 * XREFs of ZwAccessCheckByTypeResultListAndAuditAlarmByHandle
 * Callers:
 *     DifZwAccessCheckByTypeResultListAndAuditAlarmByHandleWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAccessCheckByTypeResultListAndAuditAlarmByHandle(
        PCUNICODE_STRING SubsystemName,
        PVOID HandleId,
        HANDLE ClientToken,
        PCUNICODE_STRING ObjectTypeName,
        PCUNICODE_STRING ObjectName,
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
  _disable();
  __readeflags();
  return KiServiceInternal();
}
