/*
 * XREFs of ExpWnfValidatePubSubPreconditions
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     NtQueryWnfStateData
 * Callees:
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ExpWnfValidatePubSubPreconditions(
        ACCESS_MASK DesiredAccess,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        NTSTATUS AccessStatus)
{
  _QWORD *v9; // rax
  __int64 result; // rax
  void *v11; // rdi
  __int64 v12; // rcx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-50h] BYREF

  if ( AccessStatus )
  {
    goto LABEL_2;
  }
  GrantedAccess = 0;
  AccessStatus = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !DesiredAccess
    || (v11 = *(void **)(a2 + 16),
        SeCaptureSubjectContext(&SubjectContext),
        SeAccessCheck(
          v11,
          &SubjectContext,
          0,
          DesiredAccess,
          0,
          0LL,
          (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
          1,
          &GrantedAccess,
          &AccessStatus),
        SeReleaseSubjectContext(&SubjectContext),
        result = (unsigned int)AccessStatus,
        AccessStatus >= 0) )
  {
LABEL_2:
    v9 = *(_QWORD **)(a2 + 8);
    if ( v9 )
    {
      if ( !a4 )
      {
        return 3221225485LL;
      }
      v12 = *v9 - *a4;
      if ( *v9 == *a4 )
      {
        v12 = v9[1] - a4[1];
      }
      if ( v12 )
      {
        return 3221225485LL;
      }
    }
    if ( a3 > *(_DWORD *)a2 )
    {
      return 3221225485LL;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
