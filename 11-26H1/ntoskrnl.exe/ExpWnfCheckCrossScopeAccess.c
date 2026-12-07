/*
 * XREFs of ExpWnfCheckCrossScopeAccess
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ExFreePoolWithTag
 *     ExpWnfLookupPermanentName
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExpWnfCheckCrossScopeAccess(unsigned __int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  PSECURITY_DESCRIPTOR *v3; // rdi
  PSECURITY_DESCRIPTOR v4; // rbx
  int v5; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR *AccessStatus; // [rsp+80h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+88h] [rbp+18h] BYREF

  AccessStatus = 0LL;
  v1 = (a1 >> 6) & 0xF;
  if ( (_DWORD)v1 == 3 )
  {
    return 0LL;
  }
  if ( (_DWORD)v1 != 1 || ((a1 >> 4) & 3) != 0 )
  {
LABEL_9:
    if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, KeGetCurrentThread()->PreviousMode) )
    {
      return 3221225569LL;
    }
    return 0LL;
  }
  result = ExpWnfLookupPermanentName(a1, &AccessStatus);
  if ( (int)result < 0 )
  {
    return result;
  }
  v3 = AccessStatus;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(AccessStatus) = 0;
  v4 = v3[2];
  SeCaptureSubjectContext(&SubjectContext);
  SeAccessCheck(
    v4,
    &SubjectContext,
    0,
    0x10u,
    0,
    0LL,
    (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
    1,
    &GrantedAccess,
    (PNTSTATUS)&AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  v5 = (int)AccessStatus;
  ExFreePoolWithTag(v3, ' fnW');
  if ( v5 < 0 )
  {
    if ( v5 != -1073741790 )
    {
      return (unsigned int)v5;
    }
    goto LABEL_9;
  }
  return 0LL;
}
