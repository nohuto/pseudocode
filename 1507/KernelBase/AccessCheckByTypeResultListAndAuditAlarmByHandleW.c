/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmByHandleW @ 0x1800B9BA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultListAndAuditAlarmByHandleW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        HANDLE ClientToken,
        LPCWSTR ObjectTypeName,
        LPCWSTR ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID PrincipalSelfSid,
        DWORD DesiredAccess,
        AUDIT_EVENT_TYPE AuditType,
        DWORD Flags,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        BOOL ObjectCreation,
        LPDWORD GrantedAccessList,
        LPDWORD AccessStatusList,
        LPBOOL pfGenerateOnClose)
{
  NTSTATUS *v20; // rbx
  int v21; // eax
  __int64 v23; // rdi
  BOOLEAN GenerateOnClose[8]; // [rsp+90h] [rbp-48h] BYREF
  _UNICODE_STRING v25; // [rsp+98h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-30h] BYREF
  _UNICODE_STRING SubsystemNamea; // [rsp+B8h] [rbp-20h] BYREF

  GenerateOnClose[0] = 0;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  RtlInitUnicodeString(&DestinationString, ObjectTypeName);
  RtlInitUnicodeString(&v25, ObjectName);
  v20 = (NTSTATUS *)AccessStatusList;
  v21 = NtAccessCheckByTypeResultListAndAuditAlarmByHandle(
          &SubsystemNamea,
          HandleId,
          ClientToken,
          &DestinationString,
          &v25,
          SecurityDescriptor,
          PrincipalSelfSid,
          DesiredAccess,
          AuditType,
          Flags,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          ObjectCreation,
          GrantedAccessList,
          (PNTSTATUS)AccessStatusList,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v21 >= 0 )
  {
    if ( ObjectTypeListLength )
    {
      v23 = ObjectTypeListLength;
      do
      {
        if ( *v20 )
          *v20 = RtlNtStatusToDosError(*v20);
        else
          *v20 = 0;
        ++v20;
        --v23;
      }
      while ( v23 );
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v21);
    return 0;
  }
}
